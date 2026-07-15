//
// Created by hygge on 6/23/26.
//

#include "SqlDao.h"
#include "MysqlCmd.h"
#include "MysqlConn.h"
#include "SqlserverCmd.h"
#include "SqlserverConn.h"

int main()
{
    SqlDao dao1(std::make_unique<MysqlCmdFactory>(), std::make_unique<MysqlConnFactory>());
    dao1.getEmployees();
    SqlDao dao2(std::make_unique<SqlserverCmdFactory>(), std::make_unique<SqlserverConnFactory>());
    dao2.getEmployees();
    return 0;
}
