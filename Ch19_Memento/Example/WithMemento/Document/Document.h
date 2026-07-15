//
// Created by hygge on 7/3/26.
//

#ifndef WITHMEMENTO_DOCUMENT_H
#define WITHMEMENTO_DOCUMENT_H

#include "Memento/Memento.h"
#include <string>

class Document {
public:
    void setContent(const std::string& content);
    [[nodiscard]] std::string getContent() const;

    [[nodiscard]] Memento createMemento() const;
    void restoreFromMemento(const Memento& memento);

private:
    std::string content_;
};

#endif //WITHMEMENTO_DOCUMENT_H
