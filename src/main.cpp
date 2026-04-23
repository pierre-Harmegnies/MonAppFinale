#include "lib1.h"
#include "lib2.h"
#include "lib3.h"
#include <iostream>

int main() {
    std::cout << "--- DEMO SUPERBUILD ---" << std::endl;
    std::cout << "Lib1 dit: " << Lib1::getName() << std::endl;
    std::cout << "Lib2 dit: " << Lib2::getMagicNumber() << std::endl;
    Lib3::callAll();
    std::cout << "-----------------------" << std::endl;
    return 0;
}
