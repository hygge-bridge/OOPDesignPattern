//
// Created by hygge on 7/3/26.
//

#include "Document/Document.h"
#include "Caretaker/Caretaker.h"
#include <iostream>

int main() {
    Document doc;
    Caretaker caretaker;

    doc.setContent("Hello");
    caretaker.save(doc.createMemento());

    doc.setContent("Hello, World");
    caretaker.save(doc.createMemento());

    doc.setContent("Hello, World!");

    std::cout << "--- Current: " << doc.getContent() << std::endl;

    auto current = doc.createMemento();
    doc.restoreFromMemento(caretaker.undo(current));
    std::cout << "--- Current: " << doc.getContent() << std::endl;

    current = doc.createMemento();
    doc.restoreFromMemento(caretaker.undo(current));
    std::cout << "--- Current: " << doc.getContent() << std::endl;

    current = doc.createMemento();
    doc.restoreFromMemento(caretaker.redo(current));
    std::cout << "--- Current: " << doc.getContent() << std::endl;

    current = doc.createMemento();
    doc.restoreFromMemento(caretaker.redo(current));
    std::cout << "--- Current: " << doc.getContent() << std::endl;

    return 0;
}
