//
// Created by hygge on 7/13/26.
//

#ifndef PRACTICE_DOCUMENT_H
#define PRACTICE_DOCUMENT_H

#include <string>
#include <string_view>

class Document {
public:
    explicit Document();

    void insert(std::string_view text, size_t pos);
    void erase(size_t pos, size_t length);
    [[nodiscard]] std::string getContent() const;
    [[nodiscard]] size_t getLength() const;

private:
    std::string content_;
};


#endif //PRACTICE_DOCUMENT_H
