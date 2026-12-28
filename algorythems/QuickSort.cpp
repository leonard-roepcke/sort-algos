#include "QuickSort.h"
#include <string>

std::string QuickSort::sort(std::string data) const {
  if (data.length() <= 1) {
    return data;
  }
  std::size_t leftSearchI = 1;
  std::size_t rightSearchI = data.length() - 1;
  while (leftSearchI <= rightSearchI) {
    while (data[leftSearchI] <= data[0]) {
      leftSearchI++;
      if (leftSearchI == data.length()) {
        std::swap(data[leftSearchI - 1], data[0]);
        return sort(data.substr(0, data.length() - 1)) + data[leftSearchI - 1];
      }
    }
    while (rightSearchI > leftSearchI && data[rightSearchI] > data[0]) {
      rightSearchI--;
    }
    if (leftSearchI >= rightSearchI) {
      if (leftSearchI == rightSearchI) {
        rightSearchI--;
      }
      break;
    }
    std::swap(data[leftSearchI], data[rightSearchI]);
    leftSearchI++;
    rightSearchI--;
  }
  std::swap(data[0], data[rightSearchI]);
  return sort(data.substr(0, rightSearchI)) + data[rightSearchI] +
         sort(data.substr(rightSearchI + 1));
};
