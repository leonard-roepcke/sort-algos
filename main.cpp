#include "InsersionSort.h"
#include <iostream>
#include <string>

int main() {
  std::cout << "A Test sorting Programm" << std::endl;
  std::string data = "231529283910";
  InsersionSort algo;
  std::cout << algo.sort(data) << std::endl;
}
