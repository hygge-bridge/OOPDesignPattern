#include "MobileMessagerPerfect.h"
#include <iostream>

void MobileMessagerPerfect::Login(const std::string& username, const std::string& password) {
    MobileMessagerBase::PlaySound();
    MobileMessagerBase::Connect();
    std::cout << "[MobileMessagerPerfect] Login: " << username << std::endl;
}

void MobileMessagerPerfect::SendMessage(const std::string& message) {
    MobileMessagerBase::PlaySound();
    MobileMessagerBase::WriteText();
    std::cout << "[MobileMessagerPerfect] SendMessage: " << message << std::endl;
}

void MobileMessagerPerfect::SendPicture() {
    MobileMessagerBase::PlaySound();
    MobileMessagerBase::DrawShape();
    std::cout << "[MobileMessagerPerfect] SendPicture" << std::endl;
}
