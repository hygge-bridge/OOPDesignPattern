#pragma once

#include "Request.h"

class ChainHandler {
public:
    ChainHandler() = default;
    virtual ~ChainHandler() = default;

    void setNextChain(ChainHandler* next);

    void handle(const Request& req);

protected:
    virtual bool canHandleRequest(const Request& req) = 0;
    virtual void processRequest(const Request& req) = 0;

private:
    void sendReqestToNextHandler(const Request& req);
    ChainHandler* nextChain_ = nullptr;
};
