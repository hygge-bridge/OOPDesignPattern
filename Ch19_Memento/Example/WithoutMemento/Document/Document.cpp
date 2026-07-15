//
// Created by hygge on 7/3/26.
//

#include "Document/Document.h"
#include <iostream>

void Document::setContent(const std::string& content) {
    history_.push_back(content_);
    redos_.clear();
    content_ = content;
    std::cout << "Set content: \"" << content_ << "\"" << std::endl;
}

std::string Document::getContent() const {
    return content_;
}

void Document::undo() {
    if (history_.empty()) {
        std::cout << "[Undo] Nothing to undo" << std::endl;
        return;
    }
    redos_.push_back(content_);
    content_ = history_.back();
    history_.pop_back();
    std::cout << "[Undo] Restored to: \"" << content_ << "\"" << std::endl;
}

void Document::redo() {
    if (redos_.empty()) {
        std::cout << "[Redo] Nothing to redo" << std::endl;
        return;
    }
    history_.push_back(content_);
    content_ = redos_.back();
    redos_.pop_back();
    std::cout << "[Redo] Restored to: \"" << content_ << "\"" << std::endl;
}
