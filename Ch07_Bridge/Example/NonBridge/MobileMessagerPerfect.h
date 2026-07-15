#pragma once

#include "MobileMessagerBase.h"

class MobileMessagerPerfect : public MobileMessagerBase {
public:
    void Login(const std::string& username, const std::string& password) override;
    void SendMessage(const std::string& message) override;
    void SendPicture() override;
};
