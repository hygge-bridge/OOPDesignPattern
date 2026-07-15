//
// Created by hygge on 7/3/26.
//

#include "Document/Document.h"
#include <iostream>

int main() {
    Document doc;

    doc.setContent("Hello");
    doc.setContent("Hello, World");
    doc.setContent("Hello, World!");

    std::cout << "--- Current: " << doc.getContent() << std::endl;

    doc.undo();
    std::cout << "--- Current: " << doc.getContent() << std::endl;

    doc.undo();
    std::cout << "--- Current: " << doc.getContent() << std::endl;

    doc.redo();
    std::cout << "--- Current: " << doc.getContent() << std::endl;

    doc.redo();
    std::cout << "--- Current: " << doc.getContent() << std::endl;

    return 0;
}
