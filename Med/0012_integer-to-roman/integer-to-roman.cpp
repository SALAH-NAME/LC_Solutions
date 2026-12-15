#include <utility>
#include <vector>
#include <iostream>
#include <string>

class Solution
{
public:
  std::string intToRoman(int num)
  {
    const std::vector<std::pair<int, const char*>> values ={
      {1000, "M"}, {900, "CM"}, {500, "D"}, {400, "CD"},
      {100, "C"},  {90, "XC"},  {50, "L"},  {40, "XL"},
      {10, "X"},   {9, "IX"},   {5, "V"},   {4, "IV"},
      {1, "I"}
    };

    std::string result;
    for (const auto& [val, sym] : values)
    {
      while (num >= val)
      {
        result += sym;
        num -= val;
      }
    }
    return result;
  }
};

typedef struct testCase
{
  int n;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {3749},
    {58},
    {1994},
  };

  for (auto& [n] : tests)
  {
    std::cout << "---\nnum: " << n << "\nintToRoman: ";
    std::cout << Solution().intToRoman(n) << std::endl;
  }
  return 0;
}
