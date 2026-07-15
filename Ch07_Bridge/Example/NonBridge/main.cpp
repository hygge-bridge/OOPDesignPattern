#include "PCMessagerLite.h"
#include "PCMessagerPerfect.h"
#include "MobileMessagerLite.h"
#include "MobileMessagerPerfect.h"
#include <iostream>
#include <memory>

void Process() {
    std::cout << "=== 不使用桥模式：编译时静态装配 ===" << std::endl << std::endl;

    std::cout << "--- MobileMessagerPerfect ---" << std::endl;
    auto m1 = std::make_unique<MobileMessagerPerfect>();
    m1->Login("user1", "pass123");
    m1->SendMessage("Hello");
    m1->SendPicture();

    std::cout << "\n--- PCMessagerLite ---" << std::endl;
    auto m2 = std::make_unique<PCMessagerLite>();
    m2->Login("user2", "pass456");
    m2->SendMessage("Hi");

    std::cout << "\n--- PCMessagerPerfect ---" << std::endl;
    auto m3 = std::make_unique<PCMessagerPerfect>();
    m3->Login("user3", "pass789");
    m3->SendMessage("Hey");

    std::cout << "\n--- MobileMessagerLite ---" << std::endl;
    auto m4 = std::make_unique<MobileMessagerLite>();
    m4->Login("user4", "pass000");
    m4->SendPicture();

    std::cout << "\n问题：平台实现(PC/Mobile) 与 业务抽象(Lite/Perfect)" << std::endl;
    std::cout << "耦合在同一继承体系中，组合数 = 平台数 × 业务类型数" << std::endl;
    std::cout << "当前有 2 个平台 × 2 种业务 = 4 个具体类" << std::endl;
    std::cout << "增加1个平台(Linux) → 需新增 LinuxMessagerLite、LinuxMessagerPerfect" << std::endl;
    std::cout << "增加1种业务(Medium) → 需新增 PCMessagerMedium、MobileMessagerMedium、LinuxMessagerMedium" << std::endl;
    std::cout << "类数量呈 M × N 级增长！" << std::endl;
}

int main() {
    Process();
    return 0;
}
