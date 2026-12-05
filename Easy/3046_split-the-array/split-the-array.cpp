#include <iostream>
#include <vector>

class Solution
{
public:
  bool isPossibleToSplit(std::vector<int>& nums)
  {
    int freq[101] = {0};

    for (int num : nums)
    {
      freq[num]++;
      if (freq[num] > 2)
      {
        return false;
      }
    }
    return true;
  }
};

void printV(const std::vector<int>& v)
{
  std::cout << "{";
  for (size_t i = 0; i < v.size(); i++)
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
    {{1, 1, 2, 2, 3, 4}},
    {{1, 1, 1, 1}},
    {{1, 2, 3, 4}},
    {{1, 1, 2, 2, 2, 3}},
  };

  for (auto& [n] : tests)
  {
    std::cout << "---\nnums: ";
    printV(n);
    std::cout << "\nisPossibleToSplit: " << std::boolalpha
              << Solution().isPossibleToSplit(n) << std::endl;
  }
  return 0;
}
