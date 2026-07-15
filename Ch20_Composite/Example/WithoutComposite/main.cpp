//
// Created by hygge on 7/6/26.
//

#include "Leaf/Leaf.h"
#include "Composite/Composite.h"

int main() {
    Composite root("root");
    Composite treeNode1("treeNode1");
    Composite treeNode2("treeNode2");
    Composite treeNode3("treeNode3");
    Composite treeNode4("treeNode4");
    Leaf leaf1("leaf1");
    Leaf leaf2("leaf2");

    treeNode2.addLeaf(leaf1);
    treeNode1.addComposite(treeNode2);
    treeNode4.addLeaf(leaf2);
    treeNode3.addComposite(treeNode4);

    root.addComposite(treeNode1);
    root.addComposite(treeNode3);

    std::cout << "=== root ===" << std::endl;
    root.process();
    std::cout << "=== leaf2 ===" << std::endl;
    leaf2.process();
    std::cout << "=== treeNode3 ===" << std::endl;
    treeNode3.process();

    return 0;
}
