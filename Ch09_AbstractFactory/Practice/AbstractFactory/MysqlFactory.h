//
// Created by hygge on 6/23/26.
//

#ifndef ABSTRACTFACTORY_MYSQLFACTORY_H
#define ABSTRACTFACTORY_MYSQLFACTORY_H

#include "SqlFactory.h"
#include "MysqlCmd.h"
#include "MysqlConn.h"

class MysqlFactory : public SqlFactory
{
public:
    std::unique_ptr<SqlCmd> createCmd() override
    {
        return std::make_unique<MysqlCmd>();
    }

    std::unique_ptr<SqlConn> createConn() override
    {
        return std::make_unique<MysqlConn>();
    }
};


#endif //ABSTRACTFACTORY_MYSQLFACTORY_H
