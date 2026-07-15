#pragma once

#include <memory>

class IDBCommand;

class IDBCommandFactory
{
public:
    virtual ~IDBCommandFactory() = default;
    virtual std::unique_ptr<IDBCommand> CreateDBCommand() = 0;
};
