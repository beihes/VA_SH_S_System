set(CMAKE_PROJECT_NAME app)

file(GLOB_RECURSE APP_INCLUDE
    "*.h"
    "*.hpp"
)

file(GLOB_RECURSE APP_SOURCES
    "*.cpp"
    "*.c"
)

# 将源代码添加到此项目的可执行文件。
add_library(${CMAKE_PROJECT_NAME} STATIC ${APP_INCLUDE} ${APP_SOURCES})

target_include_directories(${CMAKE_PROJECT_NAME} PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
)

# Add linked libraries
target_link_libraries(${CMAKE_PROJECT_NAME}
    stm32cubemx

    # Add user defined libraries
    peripheral 
    utils
)