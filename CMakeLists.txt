set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
cmake_minimum_required(VERSION 3.15)
project(LessonCPLUSPLUS)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra -Wpedantic")
#大型项目推荐 精细化控制，避免引入错误文件
#add_executable(${PROJECT_NAME} 
#  src/main.cpp
#  src/lesson1.cpp
#  src/lesson2.cpp
#  src/lesson3.cpp
#)

# 收集所有源文件（自动检测新增）
file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS "src/*.cpp")

# 添加可执行文件
add_executable(${PROJECT_NAME} ${SOURCES})

# ============================================
# 7. 指定头文件搜索路径
# ============================================
target_include_directories(${PROJECT_NAME}
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
    # 如果有第三方库的头文件路径，加在这里
    # /path/to/third_party/include
)
