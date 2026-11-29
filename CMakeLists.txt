cmake_minimum_required(VERSION 3.28)

project(ABII-c-logging-plugin LANGUAGES CXX VERSION 0.5.0)

set(CMAKE_CXX_STANDARD 20)

option(BIT32 "build 32-bit plugin")

if (BIT32)
	list(PREPEND CMAKE_PREFIX_PATH
	     "/usr/lib32/cmake/abii"
	     "/usr/local/lib32/cmake/abii"
	     "/usr/lib/i386-linux-gnu/cmake/abii"
	     "/usr/local/lib/i386-linux-gnu/cmake/abii"
	     )
endif ()
find_package(abii REQUIRED)

include(cmake/glibcSource.cmake)

list(APPEND CMAKE_MODULE_PATH ${CMAKE_SOURCE_DIR}/cmake)

if (NOT CMAKE_BUILD_TYPE STREQUAL "Debug" AND NOT CMAKE_BUILD_TYPE STREQUAL "DEBUG")
	message(STATUS "Enabling LTO for non-debug builds")
	set(CMAKE_OPTIMIZE_DEPENDENCIES TRUE)
	add_compile_options("-flto" "-ffat-lto-objects" "-O3")
endif ()
add_compile_options("-fPIC")

file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS
     "${CMAKE_CURRENT_SOURCE_DIR}/hooks/*.cpp" "${CMAKE_CURRENT_SOURCE_DIR}/hooks/*.h"
     "${CMAKE_CURRENT_SOURCE_DIR}/utils/*.cpp" "${CMAKE_CURRENT_SOURCE_DIR}/utils/*.h"
     )

add_library(c-logger SHARED ${SOURCES})

target_link_libraries(c-logger PUBLIC abii::libabii)

if (BIT32)
	set_target_properties(c-logger PROPERTIES COMPILE_FLAGS "-m32" LINK_FLAGS "-m32")
	add_compile_definitions("BIT32")
endif ()

target_include_directories(c-logger PUBLIC ${CMAKE_CURRENT_LIST_DIR})

# CPack setup
if (BIT32)
	set(CPACK_PACKAGE_NAME "abii-c-logging-plugin-32")
else ()
	set(CPACK_PACKAGE_NAME "abii-c-logging-plugin")
endif ()
set(CPACK_PACKAGE_VENDOR "Trent Tanchin")
set(CPACK_PACKAGE_DESCRIPTION_SUMMARY "ABII-c-logging-plugin - Glibc logging plugin for ABII")
set(CPACK_PACKAGE_VERSION_MAJOR "${PROJECT_VERSION_MAJOR}")
set(CPACK_PACKAGE_VERSION_MINOR "${PROJECT_VERSION_MINOR}")
set(CPACK_PACKAGE_VERSION_PATCH "${PROJECT_VERSION_PATCH}")
set(CPACK_GENERATOR "TGZ;DEB")
set(CPACK_DEBIAN_PACKAGE_MAINTAINER "Trent Tanchin <trent@tanchin.org>")
set(CPACK_PACKAGE_FILE_NAME "${CPACK_PACKAGE_NAME}-${PROJECT_VERSION}")

set(CPACK_SOURCE_IGNORE_FILES
    /build/
    /cmake-build-.*/
    /.git/
    /.idea/
    ~$)

include(CPack)

if (BIT32)
	set(CMAKE_INSTALL_PLUGINDIR "share/abii/plugins/32")
else ()
	set(CMAKE_INSTALL_PLUGINDIR "share/abii/plugins/64")
endif ()
install(TARGETS c-logger LIBRARY DESTINATION "${CMAKE_INSTALL_PLUGINDIR}")

if (NOT BIT32)
	install(FILES syms DESTINATION "share/abii/syms" RENAME "c-logger")
endif ()
