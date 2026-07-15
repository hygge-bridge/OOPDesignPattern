#include "Font.hpp"
#include "FontFactory.hpp"
#include "Character.hpp"
#include "Document.hpp"

#include <iostream>

int main() {
    std::cout << "=== Flyweight 享元模式测试 ===" << std::endl;

    FontFactory factory;
    Document doc(factory);

    doc.addChar("H",   0,  0, "Arial", 12);
    doc.addChar("e",  10,  0, "Arial", 12);
    doc.addChar("l",  20,  0, "Arial", 12, true);
    doc.addChar("l",  30,  0, "Arial", 12, true);
    doc.addChar("o",  40,  0, "Arial", 12);
    doc.addChar(" ",  50,  0);
    doc.addChar("W",   0, 20, "Times New Roman", 14, false, true);
    doc.addChar("o",  14, 20, "Times New Roman", 14, false, true);
    doc.addChar("r",  28, 20, "Times New Roman", 14, false, true);
    doc.addChar("l",  42, 20, "Times New Roman", 14, false, true);
    doc.addChar("d",  56, 20, "Times New Roman", 14, false, true);
    doc.addChar("!",  70, 20, "Arial", 12, true);

    doc.render();

    std::cout << "\n对象池中字体数量: " << factory.poolSize()
              << "    实际字符数量: 12" << std::endl;
    std::cout << "内存节省: 12个字符只创建了 "
              << factory.poolSize() << " 个Font对象" << std::endl;

    return 0;
}
