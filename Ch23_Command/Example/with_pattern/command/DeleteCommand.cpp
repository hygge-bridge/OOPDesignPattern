#include "DeleteCommand.h"

DeleteCommand::DeleteCommand(Document* doc, size_t pos, size_t len)
    : doc_(doc)
    , pos_(pos)
    , len_(len)
{}

void DeleteCommand::execute() {
    deletedText_ = doc_->getContent().substr(pos_, len_);
    doc_->erase(pos_, len_);
}

void DeleteCommand::undo() {
    doc_->insert(pos_, deletedText_);
}
