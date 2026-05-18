cmake_minimum_required(VERSION 3.10)

project(redis-mini)

add_executable(main
    main.cpp
    parser/parser.cpp
    executor/executor.cpp
    database/database.cpp
)