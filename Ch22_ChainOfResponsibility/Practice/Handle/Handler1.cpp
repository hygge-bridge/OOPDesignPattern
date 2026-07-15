//
// Created by hygge on 7/10/26.
//

#include "Handler1.h"
#include "Request.h"
#include <iostream>

bool Handler1::canHandle(const Request &req) const {
    return req.getReqType() == RequestType::HANDLE1;
}

void Handler1::handle(const Request &req) {
    std::cout << "Handler1: request type - " << static_cast<int>(req.getReqType()) << std::endl;
}
