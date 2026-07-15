#ifndef COMMAND_COMMAND_H
#define COMMAND_COMMAND_H

class Command {
public:
    virtual ~Command() = default;
    virtual void execute() = 0;
    virtual void undo() = 0;
};

#endif // COMMAND_COMMAND_H
