#include <vector>
#include <iostream>

class Solution
{
public:
  int minOperations(std::vector<int>& nums, int k)
  {
    int operations = 0;

    for (int num : nums)
    {
      if (num < k)
      {
        operations++;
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
  int k;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {{2,11,10,1,3}, 10},
    {{1,1,2,4,9}, 1},
    {{1,1,2,4,9}, 9},
  };

  for (auto& [n, k] : tests)
  {
    std::cout << "---\nnums: ";
    printV(n);
    std::cout << ", k: " << k << "\nminOperations: ";
    std::cout << Solution().minOperations(n, k) << std::endl;
  }
  return 0;
}
