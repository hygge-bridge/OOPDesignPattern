//
// Created by hygge on 7/13/26.
//

#ifndef COMMAND_COMMAND_H
#define COMMAND_COMMAND_H

class Document;

class Command {
public:
    explicit Command(Document &doc);

    virtual ~Command() = default;
    virtual void execute() = 0;
    virtual void undo() = 0;

protected:
    Document& doc_;
};


#endif //COMMAND_COMMAND_H
