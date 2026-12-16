#include <algorithm>
#include <vector>
#include <iostream>

class Solution
{
public:
  std::vector<std::vector<int>> threeSum(std::vector<int>& nums)
  {
    std::sort(nums.begin(), nums.end());
    std::vector<std::vector<int>> res;
    int n = static_cast<int>(nums.size());

    for (int i = 0; i < n - 2; ++i)
    {
      if (nums[i] > 0)
      {
        break ;
      }

      if (i > 0 && nums[i] == nums[i - 1])
      {
        continue;
      }

      int left = i + 1;
      int right = n - 1;

      while (left < right)
      {
        long long sum = static_cast<long long>(nums[i]) + nums[left] + nums[right];

        if (sum < 0)
        {
          ++left;
        }
        else if (sum > 0)
        {
          --right;
        }
        else
        {
          res.push_back({nums[i], nums[left], nums[right]});
          ++left;
          --right;

          while (left < right && nums[left] == nums[left - 1])
          {
            ++left;
          }
          while (left < right && nums[right] == nums[right + 1])
          {
            --right;
          }
        }
      }
    }
    return res;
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

void printM(const std::vector<std::vector<int>>& v)
{
  std::cout << "{";
  for (int i = 0; i < v.size(); i++)
  {
    printV(v[i]);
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
    {{-1,0,1,2,-1,-4}},
    {{0,1,1}},
    {{0,0,0}},
  };

  for (auto& [n] : tests)
  {
    std::cout << "---\nnums: ";
    printV(n);
    std::cout << "\nthreeSum: ";
    printM(Solution().threeSum(n));
    std::cout << std::endl;
  }
  return 0;
}
