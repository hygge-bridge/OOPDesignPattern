//
// Created by hygge on 6/23/26.
//

#ifndef ABSTRACTFACTORY_SQLFACTORY_H
#define ABSTRACTFACTORY_SQLFACTORY_H

#include <memory>

class SqlCmd;
class SqlConn;

class SqlFactory
{
public:
    virtual ~SqlFactory() = default;
    virtual std::unique_ptr<SqlCmd> createCmd() = 0;
    virtual std::unique_ptr<SqlConn> createConn() = 0;
};


#endif //ABSTRACTFACTORY_SQLFACTORY_H
