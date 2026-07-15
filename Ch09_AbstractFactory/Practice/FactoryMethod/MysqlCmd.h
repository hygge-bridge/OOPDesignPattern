//
// Created by hygge on 6/23/26.
//

#ifndef ABSTRACTFACTORY_MYSQLCMD_H
#define ABSTRACTFACTORY_MYSQLCMD_H

#include "SqlCmd.h"

class MysqlCmd : public SqlCmd
{
public:
    void executeCmd() override
    {
        std::cout << "MysqlCmd executeCMd" << std::endl;
    }
};

class MysqlCmdFactory : public SqlCmdFactory
{
public:
    std::unique_ptr<SqlCmd> create() override
    {
        return std::make_unique<MysqlCmd>();
    }
};

#endif //ABSTRACTFACTORY_MYSQLCMD_H
