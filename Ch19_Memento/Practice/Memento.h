//
// Created by hygge on 7/3/26.
//

#ifndef MEMENTO_MEMENTO_H
#define MEMENTO_MEMENTO_H

#include <string>

class Originator;

class Memento {
    friend class Originator;

public:
    explicit Memento() = default;

private:
    explicit Memento(std::string state) : state_(std::move(state)) {}

    [[nodiscard]] std::string state() const {
        return state_;
    }

private:
    std::string state_;
};


#endif //MEMENTO_MEMENTO_H
