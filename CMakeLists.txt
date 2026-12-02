cmake_minimum_required(VERSION 3.21)
set(CMAKE_OSX_DEPLOYMENT_TARGET "14.4" CACHE STRING "Homebrew Qt 6 needs macOS 14.4")
project(Helmholtz VERSION 1.0.0 LANGUAGES CXX OBJCXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
find_package(Qt6 REQUIRED COMPONENTS Widgets Test)

file(GLOB_RECURSE APP_SOURCES CONFIGURE_DEPENDS src/*.cpp src/*.mm src/*.h)
list(FILTER APP_SOURCES EXCLUDE REGEX "/test_[^/]*\\.cpp$")
set_source_files_properties(src/ocr/imageocr.mm PROPERTIES COMPILE_FLAGS "-fobjc-arc")
qt_add_executable(Helmholtz MACOSX_BUNDLE ${APP_SOURCES} assets/assets.qrc)
target_compile_definitions(Helmholtz PRIVATE HELMHOLTZ_VERSION="${PROJECT_VERSION}")
target_link_libraries(Helmholtz PRIVATE Qt6::Widgets Qt6::Test
    "-framework AudioToolbox" "-framework Vision" "-framework AppKit"
    "-framework CoreGraphics" "-framework Foundation")
set_target_properties(Helmholtz PROPERTIES
    MACOSX_BUNDLE_BUNDLE_NAME "Helmholtz"
    MACOSX_BUNDLE_GUI_IDENTIFIER "io.github.prabhjot-s.helmholtz"
    MACOSX_BUNDLE_BUNDLE_VERSION "1.0.0"
    MACOSX_BUNDLE_SHORT_VERSION_STRING "1.0.0"
    MACOSX_BUNDLE_ICON_FILE helmholtz.icns)
set_source_files_properties(assets/helmholtz.icns PROPERTIES MACOSX_PACKAGE_LOCATION Resources)
target_sources(Helmholtz PRIVATE assets/helmholtz.icns)

# WinISD's help pages (opened from the Help menu) inside the bundle: Contents/Resources/help
file(GLOB_RECURSE HELP_FILES RELATIVE ${CMAKE_SOURCE_DIR}/assets assets/help/*)
foreach(f ${HELP_FILES})
    get_filename_component(d ${f} DIRECTORY)
    set_source_files_properties(assets/${f} PROPERTIES MACOSX_PACKAGE_LOCATION Resources/${d})
    target_sources(Helmholtz PRIVATE assets/${f})
endforeach()

# The recovered forms use fixed light colours (white graph, grey panels): keep the app in the light
# appearance so dark mode does not mix dark controls with them. Also registers .wpr files.
set_target_properties(Helmholtz PROPERTIES MACOSX_BUNDLE_INFO_PLIST ${CMAKE_SOURCE_DIR}/assets/Info.plist.in)
