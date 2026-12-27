#include <algorithm>
#include <utility>
#include <vector>
#include <iostream>

class Solution
{
public:
  void nextPermutation(std::vector<int>& nums)
  {
    int n = static_cast<int>(nums.size());
    int pivot = -1;

    for (int i = n - 2; i >= 0; i--)
    {
      if (nums[i] < nums[i + 1])
      {
        pivot = i;
        break;
      }
    }
    if (pivot != -1)
    {
      for (int j = n - 1; j > pivot; --j)
      {
        if (nums[j] > nums[pivot])
        {
          std::swap(nums[pivot], nums[j]);
          break;
        }
      }
    }
    std::reverse(nums.begin() + pivot + 1, nums.end());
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
    {{1,2,3}},
    {{3,2,1}},
    {{1,1,5}},
  };

  for (auto& [n] : tests)
  {
    std::cout << "---\nnums: ";
    printV(n);
    std::cout << "\nnextPermutation: ";
    printV(n);
    std::cout << std::endl;
  }
  return 0;
}
