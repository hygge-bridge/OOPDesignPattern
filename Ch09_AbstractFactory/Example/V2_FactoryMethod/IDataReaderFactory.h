#pragma once

#include <memory>

class IDataReader;

class IDataReaderFactory
{
public:
    virtual ~IDataReaderFactory() = default;
    virtual std::unique_ptr<IDataReader> CreateDataReader() = 0;
};
