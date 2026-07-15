#include "MessagerLite.h"
#include <iostream>

MessagerLite::MessagerLite(std::shared_ptr<MessagerImp> imp)
    : Messager(std::move(imp)) {}

void MessagerLite::Login(const std::string& username, const std::string& password) {
    messagerImp->Connect();
    std::cout << "[MessagerLite] Login: " << username << std::endl;
}

void MessagerLite::SendMessage(const std::string& message) {
    messagerImp->WriteText();
    std::cout << "[MessagerLite] SendMessage: " << message << std::endl;
}

void MessagerLite::SendPicture() {
    messagerImp->DrawShape();
    std::cout << "[MessagerLite] SendPicture" << std::endl;
}
