#include <vector>
#include <iostream>

class Solution
{
public:
  int maxOperations(std::vector<int>& nums)
  {
    int target = nums[0] + nums[1];
    int operations = 1;

    for (int i = 2; i + 1 < static_cast<int>(nums.size()); i += 2)
    {
      if (nums[i] + nums[i + 1] == target)
      {
        operations++;
      }
      else
      {
        break;
      }
    }
    return operations;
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
    {{3,2,1,4,5}},
    {{1,5,3,3,4,1,3,2,2,3}},
    {{5,3}},
  };

  for (auto& [n] : tests)
  {
    std::cout << "---\nnums: ";
    printV(n);
    std::cout << "\nmaxOperations: " << Solution().maxOperations(n) << std::endl;
  }
  return 0;
}
