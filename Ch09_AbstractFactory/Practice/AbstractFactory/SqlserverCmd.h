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

#endif //ABSTRACTFACTORY_SQLSERVERCMD_H
