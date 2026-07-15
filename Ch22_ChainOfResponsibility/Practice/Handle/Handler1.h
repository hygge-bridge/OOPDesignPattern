//
// Created by hygge on 7/10/26.
//

#ifndef CHAINOFRESPONSIBILITY_HANDLER1_H
#define CHAINOFRESPONSIBILITY_HANDLER1_H

#include "Handler.h"

class Handler1 : public Handler {
protected:
    [[nodiscard]] bool canHandle(const Request &req) const override;

    void handle(const Request &req) override;
};


#endif //CHAINOFRESPONSIBILITY_HANDLER1_H
