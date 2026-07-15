#include "NetworkProcessor.hpp"

int main() {
    std::cout << "===== 未使用状态模式 (enum + if/else) =====\n\n";

    NetworkProcessor processor(NetworkState::Open);

    std::cout << "\n--- 第一轮操作 ---\n";
    processor.operation1();
    processor.operation2();
    processor.operation3();

    std::cout << "\n--- 第二轮操作 ---\n";
    processor.operation1();
    processor.operation2();
    processor.operation3();

    std::cout << "\n--- 第三轮操作 ---\n";
    processor.operation1();
    processor.operation2();
    processor.operation3();

    return 0;
}
