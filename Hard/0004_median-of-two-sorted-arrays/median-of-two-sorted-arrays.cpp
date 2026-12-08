#include <algorithm>
#include <limits>
#include <vector>
#include <iostream>

class Solution
{
public:
  double findMedianSortedArrays(std::vector<int>& nums1, std::vector<int>& nums2)
  {
    if (nums1.size() > nums2.size())
    {
      return findMedianSortedArrays(nums2, nums1);
    }

    const int m = static_cast<int>(nums1.size());
    const int n = static_cast<int>(nums2.size());
    const int half_len = (m + n + 1) / 2;

    int low = 0;
    int high = m;

    constexpr long long NEG_INF = std::numeric_limits<long long>::min();
    constexpr long long POS_INF = std::numeric_limits<long long>::max();

    while (low <= high)
    {
      const int i = low + (high - low) / 2;
      const int j = half_len - i;

      const long long a_left = (i > 0) ? nums1[i - 1] : NEG_INF;
      const long long a_right = (i < m) ? nums1[i] : POS_INF;
      const long long b_left = (j > 0) ? nums2[j - 1] : NEG_INF;
      const long long b_right = (j < n) ? nums2[j] : POS_INF;

      if (a_left <= b_right && b_left <= a_right)
      {
        const long long max_left = std::max(a_left, b_left);
        if (((m + n) & 1) == 1)
        {
          return static_cast<double>(max_left);
        }
        const long long min_right = std::min(a_right, b_right);
        return (static_cast<double>(max_left) + static_cast<double>(min_right)) / 2.0;
      }
      else if (a_left > b_right)
      {
        high = i - 1;
      }
      else
      {
        low = i + 1;
      }
    }
    throw std::invalid_argument("Input arrays are not valid sorted inputs.");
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
  std::vector<int> n1;
  std::vector<int> n2;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {{1,3}, {2}},
    {{1,2}, {3,4}},
  };

  for (auto& [n1, n2] : tests)
  {
    std::cout << "---\nnums1: ";
    printV(n1);
    std::cout << "\nnums2: ";
    printV(n2);
    std::cout << "\nfindMedianSortedArrays: ";
    std::cout << Solution().findMedianSortedArrays(n1, n2) << std::endl;
  }
  return 0;
}
