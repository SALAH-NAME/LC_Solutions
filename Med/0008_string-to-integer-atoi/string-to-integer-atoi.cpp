#include <climits>
#include <vector>
#include <iostream>
#include <string>

class Solution
{
public:
  int myAtoi(std::string s)
  {
    int n = static_cast<int>(s.size());
    int i = 0;
    while (i < n && s[i] == ' ')
    {
      ++i;
    }
    int sign = 1;
    if (i < n && (s[i] == '+' || s[i] == '-'))
    {
      sign = (s[i] == '-') ? -1 : 1;
      ++i;
    }
    int result = 0;
    while (i < n && s[i] >= '0' && s[i] <= '9')
    {
      int digit = s[i] - '0';
      if (result > INT_MAX / 10 || (result == INT_MAX / 10 && digit > 7))
      {
        return (sign == 1) ? INT_MAX : INT_MIN;
      }
      result = result * 10 + digit;
      ++i;
    }
    return result * sign;
  }
};

typedef struct testCase
{
  std::string s;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {"42"},
    {"   -042"},
    {"1337c0d3"},
    {"0-1"},
    {"words and 987"},
  };

  for (auto& [s] : tests)
  {
    std::cout << "---\ns: '" << s << "'\nmyAtoi: " << Solution().myAtoi(s);
    std::cout << std::endl;
  }
  return 0;
}
