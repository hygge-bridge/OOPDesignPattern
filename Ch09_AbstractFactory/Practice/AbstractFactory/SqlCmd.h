//
// Created by hygge on 6/23/26.
//

#ifndef ABSTRACTFACTORY_SQLCMD_H
#define ABSTRACTFACTORY_SQLCMD_H

#include <iostream>
#include <memory>

class SqlCmd
{
public:
    virtual ~SqlCmd() = default;
    virtual void executeCmd() = 0;
};

class SqlCmdFactory
{
public:
    virtual ~SqlCmdFactory() = default;
    virtual std::unique_ptr<SqlCmd> create() = 0;
};

#endif //ABSTRACTFACTORY_SQLCMD_H
