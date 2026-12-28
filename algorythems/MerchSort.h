#include "Algorythem.h"
#include <string>

class MerchSort : public Algorythem {
public:
  std::string sort(std::string) const override;
  static std::string merch(std::string, std::string);
};
