#include <algorithm>
#include <stack>
#include <vector>
#include <string>
#include <iostream>

class Solution
{
public:
  int longestValidParentheses(std::string s)
  {
    std::stack<int> st;
    st.push(-1);
    int maxLen = 0;
    
    for (int i = 0; i < static_cast<int>(s.size()); i++)
    {
      if (s[i] == '(')
      {
        st.push(i);
      }
      else
      {
        st.pop();
        if (st.empty())
        {
          st.push(i);
        }
        else
        {
          maxLen = std::max(maxLen, i - st.top());
        }
      }
    }
    return maxLen;
  }
};

typedef struct testCase
{
  std::string s;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {"(()"},
    {")()())"},
    {""},
  };

  for (auto& [s] : tests)
  {
    std::cout << "---\ns: '" << s << "'\nlongestValidParentheses: ";
    std::cout << Solution().longestValidParentheses(s) << std::endl;
  }
  return 0;
}
