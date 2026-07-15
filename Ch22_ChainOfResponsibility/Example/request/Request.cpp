#include "Request.h"

Request::Request(std::string desc, RequestType type)
    : description_(std::move(desc)), reqType_(type) {}

RequestType Request::getReqType() const {
    return reqType_;
}

const std::string& Request::getDescription() const {
    return description_;
}
