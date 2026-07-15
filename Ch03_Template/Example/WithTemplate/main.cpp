#include "Library.h"
#include "Application.h"
#include <memory>

int main() {
    // 应用程序开发者只需调用 Run()，无需了解算法细节
    std::unique_ptr<Library> pLib = std::make_unique<Application>();
    pLib->Run();
    return 0;
}
