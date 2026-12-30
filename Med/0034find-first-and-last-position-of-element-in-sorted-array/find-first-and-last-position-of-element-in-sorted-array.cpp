#include <vector>
#include <iostream>

class Solution
{
public:
  std::vector<int> searchRange(std::vector<int>& nums, int target)
  {
    int first = findBound(nums, target, true);
    if (first == -1)
    {
      return {-1, -1};
    }
    int last = findBound(nums, target, false);
    return {first, last};
  }
private:
  int findBound(const std::vector<int>& nums, int target, bool isFirst)
  {
    int low = 0;
    int high = static_cast<int>(nums.size()) - 1;
    int bound = -1;

    while (low <= high)
    {
      int mid = low + (high - low) / 2;

      if (nums[mid] == target)
      {
        bound = mid;
        if (isFirst)
        {
          high = mid - 1;
        }
        else
        {
          low = mid + 1;
        }
      }
      else if (nums[mid] < target)
      {
        low = mid + 1;
      }
      else
      {
        high = mid - 1;
      }
    }
    return bound;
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
    {{5,7,7,8,8,10}, 8},
    {{5,7,7,8,8,10}, 6},
    {{}, 0},
  };

  for (auto& [n, t] : tests )
  {
    std::cout << "---\nnums: ";
    printV(n);
    std::cout << ", target: " << t << "\nsearchRange: ";
    printV(Solution().searchRange(n, t));
    std::cout << std::endl;
  }
  return 0;
}
