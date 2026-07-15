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
        std::cout << "MysqlCmd executeCmd" << std::endl;
    }
};

#endif //ABSTRACTFACTORY_MYSQLCMD_H
