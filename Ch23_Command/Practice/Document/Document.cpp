//
// Created by hygge on 7/13/26.
//

#include "Document.h"

Document::Document() : content_() {}

void Document::insert(std::string_view text, size_t pos) {
    content_.insert(pos, text);
}

void Document::erase(size_t pos, size_t length) {
    content_.erase(pos, length);
}

std::string Document::getContent() const {
    return content_;
}

size_t Document::getLength() const {
    return content_.size();
}



