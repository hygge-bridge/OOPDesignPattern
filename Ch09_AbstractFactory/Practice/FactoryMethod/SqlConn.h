//
// Created by hygge on 6/23/26.
//

#ifndef ABSTRACTFACTORY_SQLCONN_H
#define ABSTRACTFACTORY_SQLCONN_H

#include <iostream>
#include <memory>

class SqlConn
{
public:
    virtual ~SqlConn() = default;
    virtual void setConnection() = 0;
};

class SqlConnFactory
{
public:
    virtual ~SqlConnFactory() = default;
    virtual std::unique_ptr<SqlConn> create() = 0;
};

#endif //ABSTRACTFACTORY_SQLCONN_H
