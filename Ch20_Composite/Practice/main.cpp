//
// Created by hygge on 7/8/26.
//

#include "Component/Composite/Composite.h"
#include "Component/Leaf/Leaf.h"

int main() {
    Composite c1("c1");
    Composite c2("c2");
    Composite c3("c3");
    Leaf l1("l1");
    Leaf l2("l2");

    c1.add(&c2);
    c2.add(&l1);
    c2.add(&c3);
    c3.add(&l2);

    c1.process();
    std::cout << "=======" << std::endl;
    c2.process();
    std::cout << "=======" << std::endl;
    c3.process();

    return 0;
}
