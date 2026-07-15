#include "CommandHistory.h"

void CommandHistory::execute(std::unique_ptr<Command> cmd) {
    cmd->execute();
    history_.resize(currentIndex_);
    history_.push_back(std::move(cmd));
    ++currentIndex_;
}

void CommandHistory::undo() {
    if (canUndo()) {
        --currentIndex_;
        history_[currentIndex_]->undo();
    }
}

void CommandHistory::redo() {
    if (canRedo()) {
        history_[currentIndex_]->execute();
        ++currentIndex_;
    }
}

bool CommandHistory::canUndo() const {
    return currentIndex_ > 0;
}

bool CommandHistory::canRedo() const {
    return currentIndex_ < history_.size();
}
