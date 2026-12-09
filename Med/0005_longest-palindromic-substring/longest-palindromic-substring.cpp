#include <vector>
#include <string>
#include <iostream>

class Solution
{
public:
  std::string longestPalindrome(std::string s)
  {
    if (s.empty()) return "";

    int best_start = 0;
    int best_len = 1;

    auto expand = [&](int left, int right)
    {
      while (left >= 0 && right < static_cast<int>(s.size()) && s[left] == s[right])
      {
        int current_len = right - left + 1;
        if (current_len > best_len)
        {
          best_len = current_len;
          best_start = left;
        }
        --left;
        ++right;
      }
    };

    for (int i = 0; i < static_cast<int>(s.size()); i++)
    {
      expand(i, i);
      expand(i, i + 1);
    }
    return s.substr(best_start, best_len);
  }
};

typedef struct testCase
{
  std::string s;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {"babad"},
    {"cbbd"},
  };

  for (auto& [s] : tests)
  {
    std::cout << "---\ns: '" << s << "'\nlongestPalindrome: ";
    std::cout << Solution().longestPalindrome(s) << std::endl;
  }
  return 0;
}
