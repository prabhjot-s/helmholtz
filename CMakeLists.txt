cmake_minimum_required(VERSION 3.21)
if(APPLE)
    set(CMAKE_OSX_DEPLOYMENT_TARGET "14.4" CACHE STRING "Homebrew Qt 6 needs macOS 14.4")
    project(Helmholtz VERSION 1.2.0 LANGUAGES CXX OBJCXX)
else()
    project(Helmholtz VERSION 1.3.0 LANGUAGES CXX)
endif()

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
find_package(Qt6 REQUIRED COMPONENTS Widgets Test)

file(GLOB_RECURSE APP_SOURCES CONFIGURE_DEPENDS src/*.cpp src/*.mm src/*.h)
list(FILTER APP_SOURCES EXCLUDE REGEX "/test_[^/]*\\.cpp$")

if(APPLE)
    list(FILTER APP_SOURCES EXCLUDE REGEX "_win\\.cpp$")
    set_source_files_properties(src/ocr/imageocr.mm PROPERTIES COMPILE_FLAGS "-fobjc-arc")
    qt_add_executable(Helmholtz MACOSX_BUNDLE ${APP_SOURCES} assets/assets.qrc)
    target_link_libraries(Helmholtz PRIVATE Qt6::Widgets Qt6::Test
        "-framework AudioToolbox" "-framework Vision" "-framework AppKit"
        "-framework CoreGraphics" "-framework Foundation")
    set_target_properties(Helmholtz PROPERTIES
        MACOSX_BUNDLE_BUNDLE_NAME "Helmholtz"
        MACOSX_BUNDLE_GUI_IDENTIFIER "io.github.prabhjot-s.helmholtz"
        MACOSX_BUNDLE_BUNDLE_VERSION "${PROJECT_VERSION}"
        MACOSX_BUNDLE_SHORT_VERSION_STRING "${PROJECT_VERSION}"
        MACOSX_BUNDLE_ICON_FILE helmholtz.icns
        MACOSX_BUNDLE_INFO_PLIST "${CMAKE_SOURCE_DIR}/assets/Info.plist.in")
    set_source_files_properties(assets/helmholtz.icns PROPERTIES MACOSX_PACKAGE_LOCATION Resources)
    target_sources(Helmholtz PRIVATE assets/helmholtz.icns)

    # WinISD's help pages (opened from the Help menu) inside the bundle: Contents/Resources/help
    file(GLOB_RECURSE HELP_FILES RELATIVE ${CMAKE_SOURCE_DIR}/assets assets/help/*)
    foreach(f ${HELP_FILES})
        get_filename_component(d ${f} DIRECTORY)
        set_source_files_properties(assets/${f} PROPERTIES MACOSX_PACKAGE_LOCATION Resources/${d})
        target_sources(Helmholtz PRIVATE assets/${f})
    endforeach()
elseif(WIN32)
    list(FILTER APP_SOURCES EXCLUDE REGEX "\\.mm$")
    qt_add_executable(Helmholtz WIN32 ${APP_SOURCES} assets/assets.qrc)
    target_compile_definitions(Helmholtz PRIVATE _USE_MATH_DEFINES NOMINMAX WIN32_LEAN_AND_MEAN)
    if(MSVC)
        target_compile_options(Helmholtz PRIVATE /utf-8 /EHsc)
    endif()
    target_link_libraries(Helmholtz PRIVATE Qt6::Widgets Qt6::Test winmm windowsapp)
    add_custom_command(TARGET Helmholtz POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_directory
        "${CMAKE_SOURCE_DIR}/assets/help" "$<TARGET_FILE_DIR:Helmholtz>/help")
else()
    list(FILTER APP_SOURCES EXCLUDE REGEX "\\.mm$|_win\\.cpp$")
    qt_add_executable(Helmholtz ${APP_SOURCES} assets/assets.qrc)
    target_link_libraries(Helmholtz PRIVATE Qt6::Widgets Qt6::Test)
endif()

target_compile_definitions(Helmholtz PRIVATE HELMHOLTZ_VERSION="${PROJECT_VERSION}")
