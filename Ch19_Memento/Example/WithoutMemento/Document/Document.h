//
// Created by hygge on 7/3/26.
//

#ifndef WITHOUTMEMENTO_DOCUMENT_H
#define WITHOUTMEMENTO_DOCUMENT_H

#include <string>
#include <vector>

class Document {
public:
    void setContent(const std::string& content);
    std::string getContent() const;
    void undo();
    void redo();

private:
    std::string content_;
    std::vector<std::string> history_;
    std::vector<std::string> redos_;
};

#endif //WITHOUTMEMENTO_DOCUMENT_H
