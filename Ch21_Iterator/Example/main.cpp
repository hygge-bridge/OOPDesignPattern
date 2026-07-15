#include "CollectionIterator.h"
#include <iostream>

template<typename T>
void traverse(Iterator<T>& iter) {
    for (iter.first(); !iter.isDone(); iter.next()) {
        std::cout << iter.current() << " ";
    }
    std::cout << '\n';
}

int main() {
    MyCollection<int> mc;
    mc.append(1);
    mc.append(2);
    mc.append(3);
    mc.append(4);
    mc.append(5);

    auto iter = mc.GetIterator();
    traverse(*iter);

    MyCollection<std::string> words;
    words.append("design");
    words.append("pattern");
    words.append("iterator");

    auto wordIter = words.GetIterator();
    traverse(*wordIter);

    MyCollection<double> empty;
    auto emptyIter = empty.GetIterator();
    std::cout << "Empty collection test: "
              << (emptyIter->isDone() ? "PASS" : "FAIL") << '\n';

    return 0;
}
