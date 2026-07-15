cmake_minimum_required(VERSION 3.20)
project(AbstractFactory VERSION 1.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_executable(AbstractFactory
        main.cpp
        SqlCmd.h
        MysqlCmd.h
        SqlserverCmd.h
        SqlConn.h
        MysqlConn.h
        SqlserverConn.h
        SqlDao.h
        SqlFactory.h
        MysqlFactory.h
        SqlserverFactory.h
)
