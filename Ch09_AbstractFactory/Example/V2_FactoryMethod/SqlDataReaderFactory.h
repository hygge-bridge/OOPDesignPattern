#pragma once

#include "IDataReaderFactory.h"
#include "SqlDataReader.h"
#include <memory>

class SqlDataReaderFactory : public IDataReaderFactory
{
public:
    std::unique_ptr<IDataReader> CreateDataReader() override
    {
        return std::make_unique<SqlDataReader>();
    }
};
