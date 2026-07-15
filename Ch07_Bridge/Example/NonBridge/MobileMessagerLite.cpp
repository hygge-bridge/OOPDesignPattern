#include "MobileMessagerLite.h"
#include <iostream>

void MobileMessagerLite::Login(const std::string& username, const std::string& password) {
    MobileMessagerBase::Connect();
    std::cout << "[MobileMessagerLite] Login: " << username << std::endl;
}

void MobileMessagerLite::SendMessage(const std::string& message) {
    MobileMessagerBase::WriteText();
    std::cout << "[MobileMessagerLite] SendMessage: " << message << std::endl;
}

void MobileMessagerLite::SendPicture() {
    MobileMessagerBase::DrawShape();
    std::cout << "[MobileMessagerLite] SendPicture" << std::endl;
}
