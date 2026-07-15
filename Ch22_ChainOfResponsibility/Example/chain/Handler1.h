#pragma once

#include "ChainHandler.h"

class Handler1 : public ChainHandler {
protected:
    bool canHandleRequest(const Request& req) override;
    void processRequest(const Request& req) override;
};
