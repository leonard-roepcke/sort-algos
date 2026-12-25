#include "SelectionSort.h"
#include <cstddef>
void SelectionSort::sort() {
  if (!this->data_.length())
    return;
  for (std::size_t insert = 0; insert < this->data_.length() - 1; insert++) {
    std::size_t minIndex = insert;
    for (std::size_t lookAt = insert + 1; lookAt < this->data_.length();
         lookAt++) {
      if (this->data_[lookAt] < this->data_[minIndex]) {
        minIndex = lookAt;
      }
    }
    std::swap(this->data_[insert], this->data_[minIndex]);
  }
}
