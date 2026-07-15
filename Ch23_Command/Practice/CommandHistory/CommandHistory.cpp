//
// Created by hygge on 7/13/26.
//

#include "CommandHistory.h"

void CommandHistory::execute(std::unique_ptr<Command> cmd) {
    cmd->execute();
    history_.resize(currentIndex_ + 1);
    ++currentIndex_;
    history_.push_back(std::move(cmd));
}

bool CommandHistory::canUndo() const {
    return currentIndex_ >= 0;
}

void CommandHistory::undo() {
    if (!canUndo()) {
        return;
    }
    history_[currentIndex_]->undo();
    --currentIndex_;
}

bool CommandHistory::canRedo() const {
    return currentIndex_ < history_.size() - 1;
}

void CommandHistory::redo() {
    if (!canRedo()) {
        return;
    }
    ++currentIndex_;
    history_[currentIndex_]->execute();
}
