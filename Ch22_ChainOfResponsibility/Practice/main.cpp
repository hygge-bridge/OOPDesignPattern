//
// Created by hygge on 7/10/26.
//

#include "Handler1.h"
#include "Handler2.h"
#include "Request.h"

int main() {
    Request req1(RequestType::HANDLE1);
    Request req2(RequestType::HANDLE2);

    Handler1 h1;
    Handler2 h2;
    h1.setNext(&h2);
    h1.setNext(&h2);

    h1.process(req1);
    h1.process(req2);

    h1.process(Request(RequestType::HANDLE3));
    return 0;
}