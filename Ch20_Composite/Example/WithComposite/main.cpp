//
// Created by hygge on 7/6/26.
//

#include "Component/Component.h"
#include "Leaf/Leaf.h"
#include "Composite/Composite.h"
#include <iostream>

void invoke(const Component& c) {
    c.process();
}

int main() {
    Composite root("root");
    Composite treeNode1("treeNode1");
    Composite treeNode2("treeNode2");
    Composite treeNode3("treeNode3");
    Composite treeNode4("treeNode4");
    Leaf leaf1("leaf1");
    Leaf leaf2("leaf2");

    root.add(&treeNode1);
    treeNode1.add(&treeNode2);
    treeNode2.add(&leaf1);

    root.add(&treeNode3);
    treeNode3.add(&treeNode4);
    treeNode4.add(&leaf2);

    std::cout << "=== root ===" << std::endl;
    invoke(root);
    std::cout << "=== leaf2 ===" << std::endl;
    invoke(leaf2);
    std::cout << "=== treeNode3 ===" << std::endl;
    invoke(treeNode3);

    return 0;
}
