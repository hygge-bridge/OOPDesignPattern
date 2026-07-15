//
// Created by hygge on 6/23/26.
//

#ifndef ABSTRACTFACTORY_SQLDAO_H
#define ABSTRACTFACTORY_SQLDAO_H

#include "SqlFactory.h"
#include "SqlCmd.h"
#include "SqlConn.h"
#include <memory>

class SqlDao
{
public:
    SqlDao(std::unique_ptr<SqlFactory> sqlFac)
            : sqlFac_(std::move(sqlFac))
    {}

    void getEmployees()
    {
        auto sqlConn = sqlFac_->createConn();
        sqlConn->setConnection();
        auto sqlCmd = sqlFac_->createCmd();
        sqlCmd->executeCmd();
    }

private:
    std::unique_ptr<SqlFactory> sqlFac_;
};


#endif //ABSTRACTFACTORY_SQLDAO_H
