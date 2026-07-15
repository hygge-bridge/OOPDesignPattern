#include "MessagerPerfect.h"
#include <iostream>

MessagerPerfect::MessagerPerfect(std::shared_ptr<MessagerImp> imp)
    : Messager(std::move(imp)) {}

void MessagerPerfect::Login(const std::string& username, const std::string& password) {
    messagerImp->PlaySound();
    messagerImp->Connect();
    std::cout << "[MessagerPerfect] Login: " << username << std::endl;
}

void MessagerPerfect::SendMessage(const std::string& message) {
    messagerImp->PlaySound();
    messagerImp->WriteText();
    std::cout << "[MessagerPerfect] SendMessage: " << message << std::endl;
}

void MessagerPerfect::SendPicture() {
    messagerImp->PlaySound();
    messagerImp->DrawShape();
    std::cout << "[MessagerPerfect] SendPicture" << std::endl;
}
