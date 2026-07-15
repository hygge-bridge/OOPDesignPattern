//
// Created by hygge on 7/13/26.
//

#ifndef COMMAND_COMMANDHISTORY_H
#define COMMAND_COMMANDHISTORY_H

#include "Command.h"
#include <memory>
#include <vector>

class CommandHistory {
public:
    void execute(std::unique_ptr<Command> cmd);
    [[nodiscard]] bool canUndo() const;
    void undo();
    [[nodiscard]] bool canRedo() const;
    void redo();

private:
    std::vector<std::unique_ptr<Command>> history_{};
    int32_t currentIndex_{-1};
};


#endif //COMMAND_COMMANDHISTORY_H
