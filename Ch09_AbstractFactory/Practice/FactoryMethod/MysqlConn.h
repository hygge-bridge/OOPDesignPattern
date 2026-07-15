//
// Created by hygge on 6/23/26.
//

#ifndef ABSTRACTFACTORY_MYSQLCONN_H
#define ABSTRACTFACTORY_MYSQLCONN_H

#include "SqlConn.h"

class MysqlConn : public SqlConn
{
public:
    void setConnection() override
    {
        std::cout << "MysqlConn setConnection" << std::endl;
    }
};

class MysqlConnFactory : public SqlConnFactory
{
public:
    std::unique_ptr<SqlConn> create() override
    {
        return std::make_unique<MysqlConn>();
    }
};

#endif //ABSTRACTFACTORY_MYSQLCONN_H
