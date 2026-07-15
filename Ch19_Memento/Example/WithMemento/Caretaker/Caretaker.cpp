//
// Created by hygge on 7/3/26.
//

#include "Caretaker/Caretaker.h"
#include <iostream>

void Caretaker::save(Memento memento) {
    redos_.clear();
    history_.push_back(std::move(memento));
    std::cout << "[Caretaker] Saved snapshot #" << history_.size() << std::endl;
}

Memento Caretaker::undo(const Memento& current) {
    if (history_.empty()) {
        std::cout << "[Caretaker] No snapshots to undo" << std::endl;
        return {};
    }
    redos_.push_back(current);
    auto memento = std::move(history_.back());
    history_.pop_back();
    std::cout << "[Caretaker] Undo to snapshot #" << history_.size() << std::endl;
    return memento;
}

Memento Caretaker::redo(const Memento& current) {
    if (redos_.empty()) {
        std::cout << "[Caretaker] No snapshots to redo" << std::endl;
        return {};
    }
    history_.push_back(current);
    auto memento = std::move(redos_.back());
    redos_.pop_back();
    std::cout << "[Caretaker] Redo to snapshot #" << history_.size() << std::endl;
    return memento;
}
