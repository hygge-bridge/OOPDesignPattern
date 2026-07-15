#include "Handler1.h"
#include "Handler2.h"
#include "Handler3.h"
#include <iostream>

int main() {
    Handler1 h1;
    Handler2 h2;
    Handler3 h3;

    h1.setNextChain(&h2);
    h2.setNextChain(&h3);

    std::cout << "=== 使用职责链模式 ===\n\n";

    std::cout << "--- 默认职责链: h1 -> h2 -> h3 ---\n";
    Request req1("process task #1", RequestType::REQ_HANDLER1);
    h1.handle(req1);
    Request req2("process task #2", RequestType::REQ_HANDLER2);
    h1.handle(req2);
    Request req3("process task #3", RequestType::REQ_HANDLER3);
    h1.handle(req3);

    std::cout << "\n--- 动态调整职责链: h1 -> h3 (跳过 h2) ---\n";
    h1.setNextChain(&h3);
    h3.setNextChain(nullptr);

    Request req4("process task #4", RequestType::REQ_HANDLER3);
    h1.handle(req4);

    Request req5("process task #5", RequestType::REQ_HANDLER2);
    h1.handle(req5);

    std::cout << "\n--- 组合新链: h2 -> h1 ---\n";
    h2.setNextChain(&h1);
    h1.setNextChain(nullptr);

    Request req6("process task #6", RequestType::REQ_HANDLER1);
    h2.handle(req6);

    Request req7("process task #7", RequestType::REQ_HANDLER2);
    h2.handle(req7);

    return 0;
}
