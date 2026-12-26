#include "SelectionSort.h"
#include <cstddef>
#include <string>
std::string SelectionSort::sort(std::string data) const {
  if (!data.length())
    return data;
  for (std::size_t insert = 0; insert < data.length() - 1; insert++) {
    std::size_t minIndex = insert;
    for (std::size_t lookAt = insert + 1; lookAt < data.length(); lookAt++) {
      if (data[lookAt] < data[minIndex]) {
        minIndex = lookAt;
      }
    }
    std::swap(data[insert], data[minIndex]);
  }
  return data;
}
