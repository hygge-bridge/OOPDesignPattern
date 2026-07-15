//
// Created by hygge on 7/13/26.
//

#include "EraseCommand.h"
#include "Document.h"

EraseCommand::EraseCommand(Document &doc, size_t pos, size_t length)
    : Command(doc)
    , pos_(pos)
    , length_(length)
    , erasedText_() {}

void EraseCommand::execute() {
    erasedText_ = doc_.getContent().substr(pos_, length_);
    doc_.erase(pos_, length_);
}

void EraseCommand::undo() {
    doc_.insert(erasedText_, pos_);
}
