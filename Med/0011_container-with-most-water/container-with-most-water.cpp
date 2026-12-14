#include <algorithm>
#include <vector>
#include <iostream>

class Solution
{
public:
  int maxArea(std::vector<int>& height)
  {
    int left = 0;
    int right = height.size() - 1;
    int max_water = 0;

    while (left < right)
    {
      int width = right - left;
      int current_height = std::min(height[left], height[right]);
      max_water = std::max(max_water, width * current_height);

      if (height[left] < height[right])
      {
        left++;
      }
      else
      {
        right--;
      }
    }
    return max_water;
  }
};

void printV(const std::vector<int> v)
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
  std::vector<int> h;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {{1,8,6,2,5,4,8,3,7}},
    {{1,1}},
  };

  for (auto& [h] : tests)
  {
    std::cout << "---\nheight: ";
    printV(h);
    std::cout << "\nmaxArea: " << Solution().maxArea(h) << std::endl;
  }
  return 0;
}
