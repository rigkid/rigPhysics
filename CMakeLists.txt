file(READ "${CMAKE_CURRENT_LIST_DIR}/pack.json" PACK_JSON)
string(JSON PACK_NAME GET "${PACK_JSON}" name)

if(NOT TARGET rigSimComponent)
	if(DEFINED RIGKIT_ROOT AND NOT RIGKIT_ROOT STREQUAL "")
		set(_dep_dir "${RIGKIT_ROOT}/packs/rigSimComponent")
	else()
		set(_dep_dir "${CMAKE_SOURCE_DIR}/packs/rigSimComponent")
	endif()
	if(EXISTS "${_dep_dir}/CMakeLists.txt")
		add_subdirectory("${_dep_dir}" "${CMAKE_BINARY_DIR}/packs/rigSimComponent")
	else()
		message(FATAL_ERROR "rigPhysics requires rigSimComponent under packs/rigSimComponent")
	endif()
endif()

add_library(${PACK_NAME} STATIC
	src/rigPhysics.cpp
	src/rigPhysics.h
	src/ISimBackend.h
	src/PhysicsBackend.cpp
	src/PhysicsBackend.h
	src/SPhysics.cpp
	src/SPhysics.h
)
target_link_libraries(${PACK_NAME} PUBLIC rigkit rigSimComponent)
target_include_directories(${PACK_NAME} PUBLIC
	$<BUILD_INTERFACE:${CMAKE_CURRENT_LIST_DIR}/src>
)
message(STATUS "Configured pack: ${PACK_NAME} (sim step seam)")
