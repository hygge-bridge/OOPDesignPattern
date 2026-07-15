#pragma once

#include "MessagerImp.h"
#include <string>
#include <memory>

class Messager {
protected:
    std::shared_ptr<MessagerImp> messagerImp;

    explicit Messager(std::shared_ptr<MessagerImp> imp)
        : messagerImp(std::move(imp)) {}

public:
    virtual void Login(const std::string& username, const std::string& password) = 0;
    virtual void SendMessage(const std::string& message) = 0;
    virtual void SendPicture() = 0;

    virtual ~Messager() = default;
};
