#pragma once
#include <string>
class Algorythem {
public:
  virtual ~Algorythem() = default;
  virtual std::string sort(std::string) const = 0;
};
