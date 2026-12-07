#include <algorithm>
#include <array>
#include <string>
#include <vector>
#include <iostream>

class Solution
{
public:
  int lengthOfLongestSubstring(std::string s)
  {
    std::array<int, 256> last_index;
    last_index.fill(-1);

    int max_length = 0;
    int left = 0;

    for (int right = 0; right < static_cast<int>(s.size()); ++right)
    {
      unsigned char ch = static_cast<unsigned char>(s[right]);
      if (last_index[ch] >= left)
      {
        left = last_index[ch] + 1;
      }
      last_index[ch] = right;
      max_length = std::max(max_length, right - left + 1);
    }
    return max_length;
  }
};

typedef struct testCase
{
  std::string s;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {"abcabcbb"},
    {"bbbbb"},
    {"pwwkew"},
  };

  for (auto& [s] : tests)
  {
    std::cout << "---\ns: '" << s << "'\nlengthOfLongestSubstring: ";
    std::cout << Solution().lengthOfLongestSubstring(s) << std::endl;
  }
  return 0;
}
