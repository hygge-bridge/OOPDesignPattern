//
// Created by hygge on 7/10/26.
//

#ifndef CHAINOFRESPONSIBILITY_HANDLER2_H
#define CHAINOFRESPONSIBILITY_HANDLER2_H

#include "Handler.h"

class Handler2 : public Handler {
protected:
    [[nodiscard]] bool canHandle(const Request &req) const override;

    void handle(const Request &req) override;
};

#endif //CHAINOFRESPONSIBILITY_HANDLER2_H
