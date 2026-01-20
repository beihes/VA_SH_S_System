set(CMAKE_PROJECT_NAME utils)

file(GLOB_RECURSE UTILS_INCLUDE
    "*.h"
    "*.hpp"
)

file(GLOB_RECURSE UTILS_SOURCES
    "*.cpp"
    "*.c"
)

# 将源代码添加到此项目的可执行文件。
add_library(${CMAKE_PROJECT_NAME} STATIC ${UTILS_INCLUDE} ${UTILS_SOURCES})

target_include_directories(${CMAKE_PROJECT_NAME} PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
)

# Add linked libraries
target_link_libraries(${CMAKE_PROJECT_NAME}
    stm32cubemx
)