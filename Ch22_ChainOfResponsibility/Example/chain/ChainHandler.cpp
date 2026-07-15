#include "ChainHandler.h"

void ChainHandler::setNextChain(ChainHandler* next) {
    nextChain_ = next;
}

void ChainHandler::handle(const Request& req) {
    if (canHandleRequest(req))
        processRequest(req);
    else
        sendReqestToNextHandler(req);
}

void ChainHandler::sendReqestToNextHandler(const Request& req) {
    if (nextChain_ != nullptr)
        nextChain_->handle(req);
}
