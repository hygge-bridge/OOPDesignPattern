//
// Created by hygge on 7/13/26.
//

#ifndef COMMAND_INSERTCOMMAND_H
#define COMMAND_INSERTCOMMAND_H

#include "Command.h"
#include <string>
#include <string_view>

class InsertCommand : public Command {
public:
    InsertCommand(Document &doc, std::string insertedText, size_t pos);

    void execute() override;
    void undo() override;

private:
    std::string insertedText_;
    size_t pos_;
};


#endif //COMMAND_INSERTCOMMAND_H
