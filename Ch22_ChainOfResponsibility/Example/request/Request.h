#pragma once

#include "RequestType.h"
#include <string>

class Request {
public:
    Request(std::string desc, RequestType type);

    [[nodiscard]] RequestType getReqType() const;
    [[nodiscard]] const std::string& getDescription() const;

private:
    std::string description_;
    RequestType reqType_;
};
