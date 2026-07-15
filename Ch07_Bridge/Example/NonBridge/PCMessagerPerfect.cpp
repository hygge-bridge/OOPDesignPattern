#include "PCMessagerPerfect.h"
#include <iostream>

void PCMessagerPerfect::Login(const std::string& username, const std::string& password) {
    PCMessagerBase::PlaySound();
    PCMessagerBase::Connect();
    std::cout << "[PCMessagerPerfect] Login: " << username << std::endl;
}

void PCMessagerPerfect::SendMessage(const std::string& message) {
    PCMessagerBase::PlaySound();
    PCMessagerBase::WriteText();
    std::cout << "[PCMessagerPerfect] SendMessage: " << message << std::endl;
}

void PCMessagerPerfect::SendPicture() {
    PCMessagerBase::PlaySound();
    PCMessagerBase::DrawShape();
    std::cout << "[PCMessagerPerfect] SendPicture" << std::endl;
}
