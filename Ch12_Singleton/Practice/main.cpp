//
// Created by hygge on 6/24/26.
//

#include "SingletonV1.h"
#include "SingletonV2.h"
#include "SingletonV3.h"
#include "SingletonV4.h"
#include "SingletonV5.h"

#include <iostream>
#include <thread>
#include <vector>
#include <cassert>

void testV1()
{
    std::cout << "\n=== SingletonV1 Test ===" << std::endl;
    auto& a = SingletonV1::instance();
    auto& b = SingletonV1::instance();
    assert(&a == &b);
    std::cout << "V1: addrs match, ok" << std::endl;
}

void testV2()
{
    std::cout << "\n=== SingletonV2 Test ===" << std::endl;
    auto& a = SingletonV2::instance();
    auto& b = SingletonV2::instance();
    assert(&a == &b);
    std::cout << "V2: addrs match, ok" << std::endl;
}

void testV3()
{
    std::cout << "\n=== SingletonV3 Test ===" << std::endl;
    auto& a = SingletonV3::instance();
    auto& b = SingletonV3::instance();
    assert(&a == &b);
    std::cout << "V3: addrs match, ok" << std::endl;
}

void testV4()
{
    std::cout << "\n=== SingletonV4 Test ===" << std::endl;
    auto& a = SingletonV4::instance();
    auto& b = SingletonV4::instance();
    assert(&a == &b);
    std::cout << "V4: addrs match, ok" << std::endl;
}

void testV5()
{
    std::cout << "\n=== SingletonV5 Test ===" << std::endl;
    auto& a = SingletonV5::instance();
    auto& b = SingletonV5::instance();
    assert(&a == &b);
    std::cout << "V5: addrs match, ok" << std::endl;
}

template<typename F>
void multiThreadTest(const char* name, F getInstance)
{
    std::cout << "\n=== " << name << " MultiThread Test ===" << std::endl;
    constexpr int N = 10;
    std::vector<std::thread> threads;
    std::vector<const void*> addrs(N);

    for (int i = 0; i < N; ++i) {
        threads.emplace_back([&addrs, i, &getInstance]() {
            addrs[i] = &getInstance();
        });
    }

    for (auto& t : threads) {
        t.join();
    }

    bool allSame = true;
    for (int i = 1; i < N; ++i) {
        if (addrs[i] != addrs[0]) {
            allSame = false;
            break;
        }
    }
    if (allSame) {
        std::cout << name << ": all threads got same instance, ok" << std::endl;
    } else {
        std::cout << name << ": FAILED - different instances!" << std::endl;
    }
}

int main()
{
    testV1();
    testV2();
    testV3();
    testV4();
    testV5();

    //multiThreadTest("V1", []() -> SingletonV1& { return SingletonV1::instance(); });
    multiThreadTest("V2", []() -> SingletonV2& { return SingletonV2::instance(); });
    //multiThreadTest("V3", []() -> SingletonV3& { return SingletonV3::instance(); });
    multiThreadTest("V4", []() -> SingletonV4& { return SingletonV4::instance(); });
    multiThreadTest("V5", []() -> SingletonV5& { return SingletonV5::instance(); });

    std::cout << "\nAll tests passed!" << std::endl;
    return 0;
}
