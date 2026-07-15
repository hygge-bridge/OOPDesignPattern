#ifndef COMMAND_DOCUMENT_H
#define COMMAND_DOCUMENT_H

#include <string>

class Document {
public:
    void insert(size_t pos, const std::string& text);
    void erase(size_t pos, size_t len);
    const std::string& getContent() const;
    size_t getLength() const;

private:
    std::string content_;
};

#endif // COMMAND_DOCUMENT_H
