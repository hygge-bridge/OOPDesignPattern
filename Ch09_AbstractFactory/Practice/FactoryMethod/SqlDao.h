//
// Created by hygge on 6/23/26.
//

#ifndef ABSTRACTFACTORY_SQLDAO_H
#define ABSTRACTFACTORY_SQLDAO_H

#include "SqlConn.h"
#include "SqlCmd.h"
#include <memory>

class SqlDao
{
public:
    SqlDao(std::unique_ptr<SqlCmdFactory> sqlCmdFac, std::unique_ptr<SqlConnFactory> sqlConnFac)
            : sqlCmdFac_(std::move(sqlCmdFac))
            , sqlConnFac_(std::move(sqlConnFac))
    {}

    void getEmployees()
    {
        auto sqlConn = sqlConnFac_->create();
        sqlConn->setConnection();
        auto sqlCmd = sqlCmdFac_->create();
        sqlCmd->executeCmd();
    }

private:
    std::unique_ptr<SqlCmdFactory> sqlCmdFac_;
    std::unique_ptr<SqlConnFactory> sqlConnFac_;
};


#endif //ABSTRACTFACTORY_SQLDAO_H
