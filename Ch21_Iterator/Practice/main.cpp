//
// Created by hygge on 7/9/26.
//

#include "Iterator.h"
#include "CollectionIterator.h"
#include <iostream>

int main() {
    Collection<int> coll;
    coll.append(1);
    coll.append(2);
    coll.append(3);
    auto it = coll.getIterator();
    for (it->first(); !it->isDone(); it->next()) {
        std::cout << it->current() << " ";
    }
    std::cout << std::endl;
    return 0;
}