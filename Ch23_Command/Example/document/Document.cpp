#include "Document.h"

void Document::insert(size_t pos, const std::string& text) {
    content_.insert(pos, text);
}

void Document::erase(size_t pos, size_t len) {
    content_.erase(pos, len);
}

const std::string& Document::getContent() const {
    return content_;
}

size_t Document::getLength() const {
    return content_.length();
}
