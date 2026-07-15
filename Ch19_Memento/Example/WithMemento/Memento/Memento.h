//
// Created by hygge on 7/3/26.
//

#ifndef WITHMEMENTO_MEMENTO_H
#define WITHMEMENTO_MEMENTO_H

#include <string>

class Document;

class Memento {
    friend class Document;

public:
    Memento() = default;

private:
    explicit Memento(std::string state) : state_(std::move(state)) {}
    [[nodiscard]] std::string getState() const { return state_; }

    std::string state_;
};

#endif //WITHMEMENTO_MEMENTO_H
