#include <vector>
#include <iostream>

class Solution
{
public:
  int returnToBoundaryCount(std::vector<int>& nums)
  {
    int position = 0;
    int count = 0;

    for (int move : nums)
    {
      position += move;
      if (position == 0)
      {
        count++;
      }
    }
    return count;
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
    {{2,3,-5}},
    {{3,2,-3,-4}},
  };

  for (auto& [n] : tests)
  {
    std::cout << "---\nnums: ";
    printV(n);
    std::cout << "\nreturnToBoundaryCount: ";
    std::cout << Solution().returnToBoundaryCount(n) << std::endl;
  }
  return 0;
}
