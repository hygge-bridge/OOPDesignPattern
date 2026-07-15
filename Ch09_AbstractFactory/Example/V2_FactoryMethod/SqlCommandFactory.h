#pragma once

#include "IDBCommandFactory.h"
#include "SqlCommand.h"
#include <memory>

class SqlCommandFactory : public IDBCommandFactory
{
public:
    std::unique_ptr<IDBCommand> CreateDBCommand() override
    {
        return std::make_unique<SqlCommand>();
    }
};
