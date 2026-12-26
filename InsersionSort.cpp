#include "InsersionSort.h"
#include <string>

std::string InsersionSort::sort(std::string data) const {
  for (std::size_t firstUnsortedI = 1; firstUnsortedI < data.length();
       firstUnsortedI++) {
    for (std::size_t curentCompareI = firstUnsortedI; curentCompareI >= 1;
         curentCompareI--) {
      if (data[curentCompareI] >= data[curentCompareI - 1]) {
        break;
      }
      std::swap(data[curentCompareI], data[curentCompareI - 1]);
    }
  }
  return data;
};
