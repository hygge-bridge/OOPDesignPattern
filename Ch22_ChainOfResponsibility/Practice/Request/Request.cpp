//
// Created by hygge on 7/10/26.
//

#include "Request.h"

Request::Request(RequestType reqType) : reqType_(reqType) {}

RequestType Request::getReqType() const {
    return reqType_;
}
