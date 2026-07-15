//
// Created by hygge on 7/10/26.
//

#include "Handler.h"
#include <iostream>

void Handler::setNext(Handler *next) {
    next_ = next;
}

void Handler::process(const Request &req) {
    if (canHandle(req)) {
        handle(req);
    }
    else {
        sendRequestToNext(req);
    }
}


void Handler::sendRequestToNext(const Request &req) {
    if (next_) {
        next_->process(req);
    }
    else {
        std::cout << "Can't handle this request!" << std::endl;
    }
}
