#include "InsertCommand.h"

InsertCommand::InsertCommand(Document* doc, size_t pos, std::string text)
    : doc_(doc)
    , pos_(pos)
    , text_(std::move(text))
{}

void InsertCommand::execute() {
    doc_->insert(pos_, text_);
}

void InsertCommand::undo() {
    doc_->erase(pos_, text_.length());
}
