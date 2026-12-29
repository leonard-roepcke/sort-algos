#include "algorythems/HeapSort.h"
#include <iostream>
#include <string>

int main() {
  std::cout << "A Test sorting Programm" << std::endl;
  std::string data = "231529283910";
  // std::string data = "3521";
  // std::string data = "12";
  HeapSort algo;
  std::cout << algo.sort(data) << std::endl;
}
