# 最小限必要なCMakeのバージョンを指定
cmake_minimum_required(VERSION 3.16)

# プロジェクト名とバージョンを設定
project(calculator
    VERSION 1.0.0
    DESCRIPTION "A sample C++ project"
    LANGUAGES CXX
)

# C++標準の設定
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# ソースファイルの設定
set(SOURCES
    src/main.cpp
)

# 実行ファイルの作成
add_executable(${PROJECT_NAME} ${SOURCES})

# インクルードディレクトリの設定
target_include_directories(${PROJECT_NAME} PRIVATE include)
