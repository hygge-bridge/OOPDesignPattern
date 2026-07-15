//
// Created by hygge on 7/3/26.
//

#include "Document/Document.h"
#include <iostream>

void Document::setContent(const std::string& content) {
    content_ = content;
    std::cout << "Set content: \"" << content_ << "\"" << std::endl;
}

std::string Document::getContent() const {
    return content_;
}

Memento Document::createMemento() const {
    return Memento(content_);
}

void Document::restoreFromMemento(const Memento& memento) {
    content_ = memento.getState();
    std::cout << "[Restore] content = \"" << content_ << "\"" << std::endl;
}
