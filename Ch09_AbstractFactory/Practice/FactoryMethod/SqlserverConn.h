//
// Created by hygge on 6/23/26.
//

#ifndef ABSTRACTFACTORY_SQLSERVERCONN_H
#define ABSTRACTFACTORY_SQLSERVERCONN_H

#include "SqlConn.h"

class SqlserverConn : public SqlConn
{
public:
    void setConnection() override
    {
        std::cout << "SqlserverConn setConnection" << std::endl;
    }
};

class SqlserverConnFactory : public SqlConnFactory
{
public:
    std::unique_ptr<SqlConn> create() override
    {
        return std::make_unique<SqlserverConn>();
    }
};

#endif //ABSTRACTFACTORY_SQLSERVERCONN_H
