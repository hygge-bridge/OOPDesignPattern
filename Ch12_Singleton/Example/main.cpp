#include "SingletonV1.hpp"
#include "SingletonV2.hpp"
#include "SingletonV3.hpp"
#include "SingletonV4.hpp"
#include "SingletonV5.hpp"

#include <iostream>
#include <vector>
#include <thread>
#include <atomic>
#include <cstdint>

int main() {
    std::cout << "=== Singleton 模式测试 ===\n" << std::endl;

    auto& s1a = SingletonV1::getInstance();
    auto& s1b = SingletonV1::getInstance();
    s1a.doSomething();
    std::cout << "V1 同一实例: " << (&s1a == &s1b ? "是" : "否") << "\n" << std::endl;

    auto& s2a = SingletonV2::getInstance();
    auto& s2b = SingletonV2::getInstance();
    s2a.doSomething();
    std::cout << "V2 同一实例: " << (&s2a == &s2b ? "是" : "否") << "\n" << std::endl;

    auto& s3a = SingletonV3::getInstance();
    auto& s3b = SingletonV3::getInstance();
    s3a.doSomething();
    std::cout << "V3 同一实例: " << (&s3a == &s3b ? "是" : "否") << "\n" << std::endl;

    auto& s4a = SingletonV4::getInstance();
    auto& s4b = SingletonV4::getInstance();
    s4a.doSomething();
    std::cout << "V4 同一实例: " << (&s4a == &s4b ? "是" : "否") << "\n" << std::endl;

    auto& s5a = SingletonV5::getInstance();
    auto& s5b = SingletonV5::getInstance();
    s5a.doSomething();
    std::cout << "V5 同一实例: " << (&s5a == &s5b ? "是" : "否") << "\n" << std::endl;

    std::cout << "=== 多线程测试 (V5 Meyer's Singleton) ===" << std::endl;
    constexpr int N = 10;
    std::atomic<uintptr_t> firstAddr{0};
    std::atomic<bool> allSame{true};
    std::vector<std::thread> threads;
    threads.reserve(N);

    for (int i = 0; i < N; ++i) {
        threads.emplace_back([&firstAddr, &allSame]() {
            const auto& inst = SingletonV5::getInstance();
            uintptr_t addr = reinterpret_cast<uintptr_t>(&inst);
            uintptr_t expected = 0;
            if (firstAddr.compare_exchange_strong(expected, addr)) {
                return;
            }
            if (addr != expected) {
                allSame = false;
            }
        });
    }
    for (auto& t : threads) t.join();

    std::cout << "多线程安全 - 所有线程获得同一实例: "
              << (allSame ? "是" : "否") << std::endl;

    return 0;
}
