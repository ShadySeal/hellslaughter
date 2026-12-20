file(GLOB_RECURSE GAME_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp"
)

add_executable(${PROJECT_NAME} ${GAME_SOURCES})

target_include_directories(hellslaughter PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

target_link_libraries(hellslaughter PUBLIC brick_engine)

target_compile_definitions(hellslaughter PRIVATE
    ASSET_DIR="${CMAKE_SOURCE_DIR}/game/assets/"
)
