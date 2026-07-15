//
// Created by hygge on 7/3/26.
//

#include "CareTaker.h"

void CareTaker::save(Memento memento) {
    undos.push_back(std::move(memento));
    redos.clear();
}

Memento CareTaker::undo(Memento current) {
    if (undos.empty()) {
        return Memento();
    }
    redos.push_back(std::move(current));
    Memento memento = std::move(undos.back());
    undos.pop_back();
    return memento;
}

Memento CareTaker::redo(Memento current) {
    if (redos.empty()) {
        return Memento();
    }
    undos.push_back(std::move(current));
    Memento memento = std::move(redos.back());
    redos.pop_back();
    return memento;
}
