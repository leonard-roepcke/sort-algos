#include "InsersionSort.h"
#include <iostream>
int main() {
  std::cout << "A Test sorting Programm" << std::endl;
  InsersionSort algo;
  algo.sort();
  std::cout << algo.getData() << std::endl;
}
