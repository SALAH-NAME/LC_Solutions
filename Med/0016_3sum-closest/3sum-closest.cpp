#include <algorithm>
#include <cstdlib>
#include <vector>
#include <iostream>

class Solution
{
public:
  int threeSumClosest(std::vector<int>& nums, int target)
  {
    std::sort(nums.begin(), nums.end());
    int n = nums.size();
    int closest_sum = nums[0] + nums[1] + nums[2];

    for (int i = 0; i < n - 2; i++)
    {
      if (i > 0 && nums[i] == nums[i - 1]) continue;

      int left = i + 1;
      int right = n - 1;

      while (left < right)
      {
        int current_sum = nums[i] + nums[left] + nums[right];

        if (current_sum == target)
        {
          return current_sum;
        }
        if (std::abs(target - current_sum) < std::abs(target - closest_sum))
        {
          closest_sum = current_sum;
        }
        if (current_sum < target)
        {
          ++left;
        }
        else
        {
          --right;
        }
      }
    }
    return closest_sum;
  }
};

void printV(const std::vector<int>& v)
{
  std::cout << "{";
  for (int i = 0; i <v.size(); i++)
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
  int t;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {{-1,2,1,-4}, 1},
    {{0,0,0}, 1},
  };

  for (auto& [n, t] : tests)
  {
    std::cout << "---\nnums: ";
    printV(n);
    std::cout << ", target: " << t << "\nthreeSumClosest: ";
    std::cout << Solution().threeSumClosest(n, t) << std::endl;
  }
  return 0;
}
