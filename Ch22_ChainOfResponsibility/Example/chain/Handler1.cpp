#include "Handler1.h"
#include <iostream>

bool Handler1::canHandleRequest(const Request& req) {
    return req.getReqType() == RequestType::REQ_HANDLER1;
}

void Handler1::processRequest(const Request& req) {
    std::cout << "Handler1 is handling request: " << req.getDescription() << '\n';
}
