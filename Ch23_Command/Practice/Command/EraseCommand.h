//
// Created by hygge on 7/13/26.
//

#ifndef COMMAND_ERASECOMMAND_H
#define COMMAND_ERASECOMMAND_H

#include "Command.h"
#include <cstdio>
#include <string>

class EraseCommand : public Command {
public:
    EraseCommand(Document &doc, size_t pos, size_t length);

    void execute() override;

    void undo() override;

private:
    size_t pos_;
    size_t length_;
    std::string erasedText_;
};


#endif //COMMAND_ERASECOMMAND_H
