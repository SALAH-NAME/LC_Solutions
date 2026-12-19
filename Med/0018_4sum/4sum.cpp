#include <algorithm>
#include <vector>
#include <iostream>

class Solution
{
public:
  std::vector<std::vector<int>> fourSum(std::vector<int>& nums, int target)
  {
    std::sort(nums.begin(), nums.end());
    int n = static_cast<int>(nums.size());
    long long targetLL = target;
    std::vector<std::vector<int>> res;

    for (int i = 0; i < n - 3; ++i)
    {
      if (i > 0 && nums[i] == nums[i - 1])
      {
        continue;
      }
      long long minI = static_cast<long long>(nums[i]) + nums[i + 1] + nums[i + 2] + nums[i + 3];
      if (minI > targetLL)
      {
        break;
      }
      long long maxI = static_cast<long long>(nums[i]) + nums[n - 3] + nums[n - 2] + nums[n - 1];
      if (maxI < targetLL)
      {
        continue;
      }
      for (int j = i + 1; j < n - 2; ++j)
      {
        if (j > i + 1 && nums[j] == nums[j - 1])
        {
          continue;
        }
        long long minJ = static_cast<long long>(nums[i]) + nums[j] + nums[j + 1] + nums[j + 2];
        if (minJ > targetLL)
        {
          break;
        }
        long long maxJ = static_cast<long long>(nums[i]) + nums[j] + nums[n - 2] + nums[n - 1];
        if (maxJ < targetLL)
        {
          continue;
        }
        int left = j + 1;
        int right = n - 1;
        while (left < right)
        {
          long long total = static_cast<long long>(nums[i]) + nums[j] + nums[left] + nums[right];
          if (total == targetLL)
          {
            res.push_back({nums[i], nums[j], nums[left], nums[right]});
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
          else if (total < targetLL)
          {
            ++left;
          }
          else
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
  int t;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {{1,0,-1,0,-2,2}, 0},
    {{2,2,2,2,2}, 8},
  };
  for (auto& [n, t] : tests)
  {
    std::cout << "---\nnums: ";
    printV(n);
    std::cout << ", target: " << t << "\nfourSum: ";
    printM(Solution().fourSum(n, t));
    std::cout << std::endl;
  }
  return 0;
}
