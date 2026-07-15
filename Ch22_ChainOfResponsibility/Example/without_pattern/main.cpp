#include "Request.h"
#include <iostream>

void handleRequest(const Request& req) {
    switch (req.getReqType()) {
    case RequestType::REQ_HANDLER1:
        std::cout << "Handler1 is handling request: " << req.getDescription() << '\n';
        break;
    case RequestType::REQ_HANDLER2:
        std::cout << "Handler2 is handling request: " << req.getDescription() << '\n';
        break;
    case RequestType::REQ_HANDLER3:
        std::cout << "Handler3 is handling request: " << req.getDescription() << '\n';
        break;
    }
}

int main() {
    std::cout << "=== 不使用职责链模式（switch 硬编码） ===\n";

    Request req1("process task #1", RequestType::REQ_HANDLER1);
    handleRequest(req1);

    Request req2("process task #2", RequestType::REQ_HANDLER2);
    handleRequest(req2);

    Request req3("process task #3", RequestType::REQ_HANDLER3);
    handleRequest(req3);

    std::cout << "\n--- 尝试调整处理顺序 ---\n";
    std::cout << "无法动态调整：需要修改 handleRequest 函数的 switch 分支，违反开闭原则\n";

    return 0;
}
