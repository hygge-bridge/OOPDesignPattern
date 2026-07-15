//
// Created by hygge on 6/23/26.
//

#ifndef ABSTRACTFACTORY_SQLSERVERFACTORY_H
#define ABSTRACTFACTORY_SQLSERVERFACTORY_H

#include "SqlFactory.h"
#include "SqlserverCmd.h"
#include "SqlserverConn.h"

class SqlserverFactory: public SqlFactory
{
public:
    std::unique_ptr<SqlCmd> createCmd() override
    {
        return std::make_unique<SqlserverCmd>();
    }

    std::unique_ptr<SqlConn> createConn() override
    {
        return std::make_unique<SqlserverConn>();
    }
};

#endif //ABSTRACTFACTORY_SQLSERVERFACTORY_H
