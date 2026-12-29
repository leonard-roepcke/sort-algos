#include "HeapSort.h"
#include <cstddef>
#include <string>
#include <utility>
std::string HeapSort::sink(std::string data, std::size_t elementI,
                           std::size_t heapLen) const {
  std::size_t leftI = elementI * 2 + 1;
  std::size_t rightI = elementI * 2 + 2;
  if (leftI >= heapLen) {
    return data;
  }
  if (rightI >= heapLen) {
    if (data[leftI] > data[elementI]) {
      std::swap(data[leftI], data[elementI]);
    }
    return data;
  }
  if (data[elementI] >= data[leftI] && data[elementI] >= data[rightI]) {
    return data;
  }
  if (data[leftI] > data[rightI]) {
    std::swap(data[leftI], data[elementI]);
    return sink(std::move(data), leftI, heapLen);
  }
  std::swap(data[rightI], data[elementI]);
  return sink(std::move(data), rightI, heapLen);
};
std::string HeapSort::heapify(std::string data) const {
  for (std::size_t nToGo = (data.length() + 1) / 2; nToGo > 0; nToGo--) {
    data = sink(std::move(data), nToGo - 1, data.length());
  }
  return data;
};
std::string HeapSort::sort(std::string data) const {
  data = heapify(std::move(data));
  for (std::size_t nToGo = data.length(); nToGo > 1; nToGo--) {
    std::swap(data[0], data[nToGo - 1]);
    data = sink(std::move(data), 0, nToGo - 1);
  }
  return data;
};
