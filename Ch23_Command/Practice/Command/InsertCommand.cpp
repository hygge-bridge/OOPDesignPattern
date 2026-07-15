//
// Created by hygge on 7/13/26.
//

#include "InsertCommand.h"
#include "Document.h"

InsertCommand::InsertCommand(Document &doc, std::string insertedText, size_t pos)
    : Command(doc)
    , insertedText_(std::move(insertedText))
    , pos_(pos) {}

void InsertCommand::execute() {
    doc_.insert(insertedText_, pos_);
}

void InsertCommand::undo() {
    doc_.erase(pos_, insertedText_.size());
}

