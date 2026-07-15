//
// Created by hygge on 7/10/26.
//

#ifndef CHAINOFRESPONSIBILITY_REQUEST_H
#define CHAINOFRESPONSIBILITY_REQUEST_H

#include "RequestType.h"

class Request {
public:
    explicit Request(RequestType reqType);

    [[nodiscard]] RequestType getReqType() const;

private:
    RequestType reqType_;
};


#endif //CHAINOFRESPONSIBILITY_REQUEST_H
