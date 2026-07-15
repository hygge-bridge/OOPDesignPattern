#ifndef COMMAND_COMMANDHISTORY_H
#define COMMAND_COMMANDHISTORY_H

#include "Command.h"
#include <vector>
#include <memory>

class CommandHistory {
public:
    void execute(std::unique_ptr<Command> cmd);
    void undo();
    void redo();
    bool canUndo() const;
    bool canRedo() const;

private:
    std::vector<std::unique_ptr<Command>> history_;
    size_t currentIndex_ = 0;
};

#endif // COMMAND_COMMANDHISTORY_H
