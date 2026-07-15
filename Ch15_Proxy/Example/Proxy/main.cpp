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

class SubjectProxy : public ISubject {
    std::unique_ptr<RealSubject> realSubject;

public:
    void process() override {
        std::cout << "[SubjectProxy] Intercepting call..." << std::endl;

        if (!realSubject) {
            std::cout << "[SubjectProxy] Creating RealSubject on first use (lazy initialization)..." << std::endl;
            realSubject = std::make_unique<RealSubject>();
        }

        std::cout << "[SubjectProxy] Access control passed, delegating to RealSubject..." << std::endl;
        realSubject->process();
    }
};

class ClientApp {
    std::unique_ptr<ISubject> subject;

public:
    ClientApp() {
        std::cout << "[ClientApp] Constructing — using SubjectProxy (lightweight)..." << std::endl;
        subject = std::make_unique<SubjectProxy>();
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
    std::cout << "=== With Proxy ===" << std::endl;
    std::cout << "SubjectProxy is created immediately (cheap), but RealSubject" << std::endl;
    std::cout << "is only created on the first call to process()." << std::endl << std::endl;

    ClientApp app;
    app.DoTask();
    app.DoAnotherTask();

    return 0;
}
