#include <iostream>
#include <memory>
#include <thread>
#include <chrono>

class ISubject {
public:
    virtual ~ISubject() = default;
    virtual void process() = 0;
};

class RealSubject : public ISubject {
public:
    void process() override {
        std::cout << "[RealSubject] Performing heavy initialization..." << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
        std::cout << "[RealSubject] Processing request..." << std::endl;
    }
};

class ClientApp {
    std::unique_ptr<ISubject> subject;

public:
    ClientApp() {
        std::cout << "[ClientApp] Constructing — creating RealSubject eagerly..." << std::endl;
        subject = std::make_unique<RealSubject>();
    }

    void DoTask() {
        std::cout << "[ClientApp] DoTask..." << std::endl;
        subject->process();
    }

    void DoAnotherTask() {
        std::cout << "[ClientApp] DoAnotherTask..." << std::endl;
        subject->process();
    }
};

int main() {
    std::cout << "=== Without Proxy ===" << std::endl;
    std::cout << "RealSubject is created immediately when ClientApp is constructed," << std::endl;
    std::cout << "even if process() is never called." << std::endl << std::endl;

    ClientApp app;
    app.DoTask();
    app.DoAnotherTask();

    return 0;
}
