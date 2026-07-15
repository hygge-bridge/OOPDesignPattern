#pragma once

#include "PCMessagerBase.h"

class PCMessagerPerfect : public PCMessagerBase {
public:
    void Login(const std::string& username, const std::string& password) override;
    void SendMessage(const std::string& message) override;
    void SendPicture() override;
};
