//
// Created by hygge on 6/23/26.
//

#ifndef ABSTRACTFACTORY_SQLSERVERCMD_H
#define ABSTRACTFACTORY_SQLSERVERCMD_H


#include "SqlCmd.h"

class SqlserverCmd : public SqlCmd
{
public:
     void executeCmd() override
     {
         std::cout << "SqlserverCmd executeCmd" << std::endl;
     }
};

class SqlserverCmdFactory : public SqlCmdFactory
{
public:
    std::unique_ptr<SqlCmd> create() override
    {
        return std::make_unique<SqlserverCmd>();
    }
};

#endif //ABSTRACTFACTORY_SQLSERVERCMD_H
