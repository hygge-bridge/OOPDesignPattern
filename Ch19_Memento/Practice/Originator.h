//
// Created by hygge on 7/3/26.
//

#ifndef MEMENTO_ORIGINATOR_H
#define MEMENTO_ORIGINATOR_H

#include "Memento.h"
#include <string>

class Originator {
public:
    void setState(std::string state) {
        state_ = std::move(state);
    }
    [[nodiscard]] std::string state() {
        return state_;
    }

    [[nodiscard]] Memento createMemento() const {
        return Memento(state_);
    }
    void restoreFromMemento(const Memento& memento) {
        state_ = memento.state();
    }

private:
    std::string state_;
};


#endif //MEMENTO_ORIGINATOR_H
