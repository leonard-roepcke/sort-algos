#include "MerchSort.h"
#include <cstddef>
#include <string>
std::string MerchSort::merch(std::string leftSplit, std::string rightSplit) {
  std::string sorted;
  std::size_t leftI = 0;
  std::size_t rightI = 0;
  while (leftI < leftSplit.length() && rightI < rightSplit.length()) {
    if (leftSplit[leftI] <= rightSplit[rightI]) {
      sorted += leftSplit[leftI];
      leftI++;
    } else {
      sorted += rightSplit[rightI];
      rightI++;
    }
  }
  return sorted + ((leftI == leftSplit.length()) ? rightSplit.substr(rightI)
                                                 : leftSplit.substr(leftI));
};
std::string MerchSort::sort(std::string data) const {
  if (data.length() <= 1) {
    return data;
  }
  std::size_t splitI = data.length() / 2;
  std::string leftSplit = sort(data.substr(0, splitI));
  std::string rightSplit = sort(data.substr(splitI));
  return MerchSort::merch(leftSplit, rightSplit);
}
