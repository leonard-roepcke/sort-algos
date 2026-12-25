#pragma once
#include <string>
class Algorythem {
protected:
  std::string data_ = "231529283910";

public:
  virtual ~Algorythem() = default;
  const std::string &getData() const;
  virtual void sort() = 0;
};
