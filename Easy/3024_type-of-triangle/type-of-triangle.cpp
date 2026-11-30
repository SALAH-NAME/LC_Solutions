#include <algorithm>
#include <array>
#include <iostream>
#include <string>
#include <vector>

class Solution
{
public:
  std::string triangleType(std::vector<int>& nums)
  {
    std::array<int, 3> sides = {nums[0], nums[1], nums[2]};
    std::sort(sides.begin(), sides.end());

    int a = sides[0];
    int b = sides[1];
    int c = sides[2];

    if (a + b <= c)
    {
      return "none";
    }
    if (a == c)
    {
      return "equilateral";
    }
    if (a == b || b == c)
    {
      return "isosceles";
    }
    return "scalene";
  }
};

void printV(const std::vector<int>& v)
{
  std::cout << "{";
  for (int i = 0; i < v.size(); i++)
  {
    std::cout << v[i];
    if (i < v.size() - 1)
      std::cout << ", ";
  }
  std::cout << "}";
}

typedef struct testCase
{
  std::vector<int> n;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {{3,3,3}},
    {{3,4,5}},
  };

  for (auto& [n] : tests)
  {
    std::cout << "---\nnums: ";
    std::cout << "\ntriangleType: " << Solution().triangleType(n) << std::endl;
  }
  return 0;
}
