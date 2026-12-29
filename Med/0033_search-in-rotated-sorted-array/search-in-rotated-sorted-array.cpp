#include <cinttypes>
#include <vector>
#include <iostream>

class Solution
{
public:
  int search(std::vector<int>& nums, int target)
  {
    int left = 0;
    int right = static_cast<int>(nums.size()) - 1;

    while (left <= right)
    {
      int mid = left + (right - left) / 2;

      if (nums[mid] == target)
      {
        return mid;
      }

      if (nums[left] <= nums[mid])
      {
        if (nums[left] <= target && target < nums[mid])
        {
          right = mid - 1;
        }
        else
        {
          left = mid + 1;
        }
      }
      else
      {
        if (nums[mid] < target && target <= nums[right])
        {
          left = mid + 1;
        }
        else
        {
          right = mid - 1;
        }
      }
    }
    return -1;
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
  int t;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {{4,5,6,7,0,1,2}, 0},
    {{4,5,6,7,0,1,2}, 3},
    {{1}, 0},
  };

  for (auto& [n, t] : tests)
  {
    std::cout << "---\nnums: ";
    printV(n);
    std::cout << ", target: " << t << "\nsearch: ";
    std::cout << Solution().search(n, t) << std::endl;
  }
  return 0;
}
