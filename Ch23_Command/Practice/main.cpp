//
// Created by hygge on 7/13/26.
//

#include "CommandHistory.h"
#include "Document.h"
#include "InsertCommand.h"
#include "EraseCommand.h"
#include <iostream>

int main() {
    Document doc;
    CommandHistory history;

    history.execute(std::make_unique<InsertCommand>(doc, "hello", 0));
    std::cout << doc.getContent() << std::endl;

    history.execute(std::make_unique<InsertCommand>(doc, ", command", 5));
    std::cout << doc.getContent() << std::endl;

    history.execute(std::make_unique<InsertCommand>(doc, ", pattern", 14));
    std::cout << doc.getContent() << std::endl;

    history.execute(std::make_unique<EraseCommand>(doc, 14, 1));
    std::cout << doc.getContent() << std::endl;

    history.undo();
    std::cout << doc.getContent() << std::endl;

    history.undo();
    std::cout << doc.getContent() << std::endl;

    history.redo();
    std::cout << doc.getContent() << std::endl;

    history.redo();
    std::cout << doc.getContent() << std::endl;

    history.undo();
    std::cout << doc.getContent() << std::endl;

    history.execute(std::make_unique<InsertCommand>(doc, ", pattern", 14));
    std::cout << doc.getContent() << std::endl;

    history.redo();
    std::cout << doc.getContent() << std::endl;

    history.undo();
    std::cout << doc.getContent() << std::endl;
    return 0;
}