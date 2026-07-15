#include "Document.h"
#include "InsertCommand.h"
#include "DeleteCommand.h"
#include "CommandHistory.h"
#include <iostream>

int main() {
    Document doc;
    CommandHistory history;

    std::cout << "=== With Command Pattern ===" << std::endl;

    history.execute(std::make_unique<InsertCommand>(&doc, 0, "Hello"));
    std::cout << "Insert 'Hello' at 0: \"" << doc.getContent() << "\"" << std::endl;

    history.execute(std::make_unique<InsertCommand>(&doc, 5, " World"));
    std::cout << "Insert ' World' at 5: \"" << doc.getContent() << "\"" << std::endl;

    history.execute(std::make_unique<DeleteCommand>(&doc, 0, 6));
    std::cout << "Delete 6 chars at 0: \"" << doc.getContent() << "\"" << std::endl;

    history.undo();
    std::cout << "Undo: \"" << doc.getContent() << "\"" << std::endl;

    history.undo();
    std::cout << "Undo: \"" << doc.getContent() << "\"" << std::endl;

    history.redo();
    std::cout << "Redo: \"" << doc.getContent() << "\"" << std::endl;

    return 0;
}
