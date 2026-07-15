//
// Created by hygge on 7/3/26.
//

#ifndef WITHMEMENTO_CARETAKER_H
#define WITHMEMENTO_CARETAKER_H

#include "Memento/Memento.h"
#include <vector>

class Caretaker {
public:
    void save(Memento memento);
    Memento undo(const Memento& current);
    Memento redo(const Memento& current);

private:
    std::vector<Memento> history_;
    std::vector<Memento> redos_;
};

#endif //WITHMEMENTO_CARETAKER_H
