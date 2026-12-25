#include "InsersionSort.h"
#include <string>

void InsersionSort::sort() {
  for (std::size_t firstUnsortedI = 1; firstUnsortedI < this->data_.length();
       firstUnsortedI++) {
    for (std::size_t curentCompareI = firstUnsortedI; curentCompareI >= 1;
         curentCompareI--) {
      if (this->data_[curentCompareI] >= this->data_[curentCompareI - 1]) {
        break;
      }
      std::swap(this->data_[curentCompareI], this->data_[curentCompareI - 1]);
    }
  }
};
