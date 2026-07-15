#include "Handler2.h"
#include <iostream>

bool Handler2::canHandleRequest(const Request& req) {
    return req.getReqType() == RequestType::REQ_HANDLER2;
}

void Handler2::processRequest(const Request& req) {
    std::cout << "Handler2 is handling request: " << req.getDescription() << '\n';
}
