//
// Created by hygge on 7/3/26.
//

#include "Originator.h"
#include "CareTaker.h"
#include "Memento.h"
#include <iostream>

int main() {
    Originator ori;
    CareTaker care;

    care.save(ori.createMemento());
    ori.setState("1");
    std::cout << ori.state() << std::endl;

    care.save(ori.createMemento());
    ori.setState("2");
    std::cout << ori.state() << std::endl;

    care.save(ori.createMemento());
    ori.setState("3");
    std::cout << ori.state() << std::endl;

    ori.restoreFromMemento(care.undo(ori.createMemento()));
    std::cout << ori.state() << std::endl;

    ori.restoreFromMemento(care.undo(ori.createMemento()));
    std::cout << ori.state() << std::endl;

    ori.restoreFromMemento(care.redo(ori.createMemento()));
    std::cout << ori.state() << std::endl;

    ori.restoreFromMemento(care.undo(ori.createMemento()));
    std::cout << ori.state() << std::endl;
    return 0;
}