#pragma once

#include <string>

class Messager {
public:
    virtual void Login(const std::string& username, const std::string& password) = 0;
    virtual void SendMessage(const std::string& message) = 0;
    virtual void SendPicture() = 0;

    virtual void PlaySound() = 0;
    virtual void DrawShape() = 0;
    virtual void WriteText() = 0;
    virtual void Connect() = 0;

    virtual ~Messager() = default;
};
