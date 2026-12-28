#include "BubbleSort.h"
#include <string>

std::string BubbleSort::sort(std::string data) const {
  for (std::size_t firstUnsortedI = 1; firstUnsortedI < data.length();
       firstUnsortedI++) {
    for (std::size_t curentCompareI = data.length() - 1;
         curentCompareI >= firstUnsortedI; curentCompareI--) {
      if (data[curentCompareI] < data[curentCompareI - 1]) {
        std::swap(data[curentCompareI], data[curentCompareI - 1]);
      }
    }
  }
  return data;
};
