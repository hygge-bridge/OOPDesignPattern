//
// Created by hygge on 6/23/26.
//

#include "SqlDao.h"
#include "MysqlFactory.h"
#include "SqlserverFactory.h"

int main()
{
    SqlDao dao1(std::make_unique<MysqlFactory>());
    dao1.getEmployees();
    SqlDao dao2(std::make_unique<SqlserverFactory>());
    dao2.getEmployees();
    return 0;
}
