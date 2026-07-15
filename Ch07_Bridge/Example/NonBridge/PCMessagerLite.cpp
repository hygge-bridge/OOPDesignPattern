#include "PCMessagerLite.h"
#include <iostream>

void PCMessagerLite::Login(const std::string& username, const std::string& password) {
    PCMessagerBase::Connect();
    std::cout << "[PCMessagerLite] Login: " << username << std::endl;
}

void PCMessagerLite::SendMessage(const std::string& message) {
    PCMessagerBase::WriteText();
    std::cout << "[PCMessagerLite] SendMessage: " << message << std::endl;
}

void PCMessagerLite::SendPicture() {
    PCMessagerBase::DrawShape();
    std::cout << "[PCMessagerLite] SendPicture" << std::endl;
}
