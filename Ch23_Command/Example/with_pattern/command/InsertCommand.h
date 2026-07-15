#ifndef COMMAND_INSERTCOMMAND_H
#define COMMAND_INSERTCOMMAND_H

#include "Command.h"
#include "Document.h"
#include <string>

class InsertCommand : public Command {
public:
    InsertCommand(Document* doc, size_t pos, std::string text);
    void execute() override;
    void undo() override;

private:
    Document* doc_;
    size_t pos_;
    std::string text_;
};

#endif // COMMAND_INSERTCOMMAND_H
