//
// Created by hygge on 7/10/26.
//

#include "Handler2.h"
#include "Request.h"
#include <iostream>

bool Handler2::canHandle(const Request &req) const {
    return req.getReqType() == RequestType::HANDLE2;
}

void Handler2::handle(const Request &req) {
    std::cout << "Handler2: request type - " << static_cast<int>(req.getReqType()) << std::endl;
}
