//
// Created by hygge on 7/3/26.
//

#ifndef MEMENTO_CARETAKER_H
#define MEMENTO_CARETAKER_H

#include "Memento.h"
#include <vector>

class CareTaker {
public:
    void save(Memento memento);
    [[nodiscard]] Memento undo(Memento current);
    [[nodiscard]] Memento redo(Memento current);

private:
    std::vector<Memento> undos;
    std::vector<Memento> redos;
};


#endif //MEMENTO_CARETAKER_H
