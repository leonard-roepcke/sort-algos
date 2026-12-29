#pragma once
#include "Algorythem.h"
#include <cstddef>
#include <string>

class HeapSort : public Algorythem {
public:
  std::string swim(std::string, std::size_t) const;
  std::string sink(std::string, std::size_t, std::size_t) const;
  std::string heapify(std::string) const;
  std::string sort(std::string) const override;
};
