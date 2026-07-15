#include "Messager.h"
#include "MessagerLite.h"
#include "MessagerPerfect.h"
#include "PCMessagerImp.h"
#include "MobileMessagerImp.h"
#include <iostream>
#include <memory>

void Process() {
    std::cout << "=== 使用桥模式：运行时动态装配 ===" << std::endl << std::endl;

    // 平台实现
    auto pcImp = std::make_shared<PCMessagerImp>();
    auto mobileImp = std::make_shared<MobileMessagerImp>();

    // 运行时自由组合：平台 × 业务
    std::cout << "--- Mobile + Perfect ---" << std::endl;
    auto m1 = std::make_unique<MessagerPerfect>(mobileImp);
    m1->Login("user1", "pass123");
    m1->SendMessage("Hello");
    m1->SendPicture();

    std::cout << "\n--- PC + Lite ---" << std::endl;
    auto m2 = std::make_unique<MessagerLite>(pcImp);
    m2->Login("user2", "pass456");
    m2->SendMessage("Hi");

    std::cout << "\n--- PC + Perfect ---" << std::endl;
    auto m3 = std::make_unique<MessagerPerfect>(pcImp);
    m3->Login("user3", "pass789");
    m3->SendMessage("Hey");

    std::cout << "\n--- Mobile + Lite ---" << std::endl;
    auto m4 = std::make_unique<MessagerLite>(mobileImp);
    m4->Login("user4", "pass000");
    m4->SendPicture();

    std::cout << "\n桥模式优势：" << std::endl;
    std::cout << "平台实现与业务抽象完全解耦，运行时自由组合。" << std::endl;
    std::cout << "类总数 = 1(Imp接口) + 平台数 + 业务类型数" << std::endl;
    std::cout << "当前: 1 + 2(PC/Mobile) + 2(Lite/Perfect) = 5 个类" << std::endl;
    std::cout << "增加1个平台(Linux) → 只需新增 LinuxMessagerImp" << std::endl;
    std::cout << "增加1种业务(Medium) → 只需新增 MessagerMedium" << std::endl;
    std::cout << "类数量呈 M + N 级增长！" << std::endl;
}

int main() {
    Process();
    return 0;
}
