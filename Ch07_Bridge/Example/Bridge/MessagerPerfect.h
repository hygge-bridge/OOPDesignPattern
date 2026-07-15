#pragma once

#include "Messager.h"

class MessagerPerfect : public Messager {
public:
    explicit MessagerPerfect(std::shared_ptr<MessagerImp> imp);

    void Login(const std::string& username, const std::string& password) override;
    void SendMessage(const std::string& message) override;
    void SendPicture() override;
};
