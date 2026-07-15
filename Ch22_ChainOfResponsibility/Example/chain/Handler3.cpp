#include "Handler3.h"
#include <iostream>

bool Handler3::canHandleRequest(const Request& req) {
    return req.getReqType() == RequestType::REQ_HANDLER3;
}

void Handler3::processRequest(const Request& req) {
    std::cout << "Handler3 is handling request: " << req.getDescription() << '\n';
}
