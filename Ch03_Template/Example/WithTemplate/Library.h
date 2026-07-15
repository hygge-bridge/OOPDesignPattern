#pragma once

class Library {
public:
    // Template Method: 定义算法骨架
    void Run();

    virtual ~Library() = default;

protected:
    void Step1();
    void Step3();
    void Step5();

    virtual bool Step2() = 0;
    virtual void Step4() = 0;
};
