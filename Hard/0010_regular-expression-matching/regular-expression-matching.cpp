#include <string>
#include <vector>
#include <iostream>

class Solution
{
public:
  bool isMatch(std::string s, std::string p)
  {
    int m = static_cast<int>(s.size());
    int n = static_cast<int>(p.size());

    std::vector<std::vector<bool>> dp(m + 1, std::vector<bool>(n + 1, false));
    dp[0][0] = true;

    for (int j = 2; j <= n; ++j)
    {
      if (p[j - 1] == '*')
      {
        dp[0][j] = dp[0][j - 2];
      }
    }

    for (int i = 1; i <= m; ++i)
    {
      for (int j = 1; j <= n; ++j)
      {
        if (p[j - 1] == '*')
        {
          bool zero_match = dp[i][j - 2];
          bool char_match = (p[j - 2] == '.' || p[j - 2] == s[i - 1]);
          bool one_or_more = char_match && dp[i - 1][j];

          dp[i][j] = zero_match || one_or_more;
        }
        else
        {
          if (p[j - 1] == '.' || p[j - 1] == s[i - 1])
          {
            dp[i][j] = dp[i - 1][j - 1];
          }
        }
      }
    }
    return dp[m][n];
  }
};

typedef struct testCase
{
  std::string s;
  std::string p;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {"aa", "a"},
    {"aa", "a*"},
    {"ab", ".*"},
  };

  for (auto& [s, p] : tests)
  {
    std::cout << "---\ns: '" << s << "', p: '" << p << "'\nisMatch: ";
    std::cout << (Solution().isMatch(s, p) ? "True" : "False") << std::endl;
  }
  return 0;
}
