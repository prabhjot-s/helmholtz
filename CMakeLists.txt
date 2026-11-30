cmake_minimum_required(VERSION 3.21)
project(WinISD VERSION 0.7.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
find_package(Qt6 REQUIRED COMPONENTS Widgets Test)

file(GLOB_RECURSE APP_SOURCES CONFIGURE_DEPENDS src/*.cpp src/*.h)
list(FILTER APP_SOURCES EXCLUDE REGEX "/test_[^/]*\\.cpp$")
qt_add_executable(WinISD MACOSX_BUNDLE ${APP_SOURCES} assets/assets.qrc)
target_link_libraries(WinISD PRIVATE Qt6::Widgets Qt6::Test "-framework AudioToolbox")
set_target_properties(WinISD PROPERTIES
    MACOSX_BUNDLE_BUNDLE_NAME "WinISD"
    MACOSX_BUNDLE_GUI_IDENTIFIER "org.linearteam.winisd.mac"
    MACOSX_BUNDLE_BUNDLE_VERSION "0.7.0.950"
    MACOSX_BUNDLE_SHORT_VERSION_STRING "0.7.0"
    MACOSX_BUNDLE_ICON_FILE winisd.icns)
set_source_files_properties(assets/winisd.icns PROPERTIES MACOSX_PACKAGE_LOCATION Resources)
target_sources(WinISD PRIVATE assets/winisd.icns)

# WinISD's help (opened from the Help menu) inside the bundle: Contents/Resources/help
file(GLOB_RECURSE HELP_FILES RELATIVE ${CMAKE_SOURCE_DIR}/assets assets/help/*)
foreach(f ${HELP_FILES})
    get_filename_component(d ${f} DIRECTORY)
    set_source_files_properties(assets/${f} PROPERTIES MACOSX_PACKAGE_LOCATION Resources/${d})
    target_sources(WinISD PRIVATE assets/${f})
endforeach()

# WinISD's forms use fixed light colours (white graph, grey panels): keep the app in the light
# appearance so dark mode does not mix dark controls with them. Also registers .wpr files.
set_target_properties(WinISD PROPERTIES MACOSX_BUNDLE_INFO_PLIST ${CMAKE_SOURCE_DIR}/assets/Info.plist.in)
