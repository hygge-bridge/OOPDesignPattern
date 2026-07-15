#include "ITarget.hpp"
#include "IAdaptee.hpp"
#include "OldClass.hpp"
#include "Adapter.hpp"
#include "ClassAdapter.hpp"

#include <iostream>
#include <memory>
#include <vector>

void clientCode(ITarget& target) {
    auto result = target.analyze();
    result.print();
}

int main() {
    std::cout << "===== 适配器模式 (Adapter Pattern) 示例 =====\n\n";

    auto sensor1 = std::make_unique<OldClass>("温度传感器-A");
    auto sensor2 = std::make_unique<OldClass>("湿度传感器-B");

    std::cout << "--- 对象适配器 (Object Adapter) ---\n";
    Adapter adapter1(sensor1.get());
    Adapter adapter2(sensor2.get());
    clientCode(adapter1);
    clientCode(adapter2);

    std::cout << "--- 类适配器 (Class Adapter) ---\n";
    ClassAdapter classAdapter("压力传感器-C");
    clientCode(classAdapter);

    std::cout << "\n--- 多态统一调用 ---\n";
    std::vector<ITarget*> targets = {&adapter1, &adapter2, &classAdapter};
    for (auto* t : targets) {
        clientCode(*t);
    }

    return 0;
}
