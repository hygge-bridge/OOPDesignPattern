#ifndef COMMAND_DELETECOMMAND_H
#define COMMAND_DELETECOMMAND_H

#include "Command.h"
#include "Document.h"
#include <string>

class DeleteCommand : public Command {
public:
    DeleteCommand(Document* doc, size_t pos, size_t len);
    void execute() override;
    void undo() override;

private:
    Document* doc_;
    size_t pos_;
    size_t len_;
    std::string deletedText_;
};

#endif // COMMAND_DELETECOMMAND_H
