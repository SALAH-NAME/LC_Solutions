#include <string>
#include <vector>
#include <iostream>

class Solution
{
public:
  std::string countAndSay(int n)
  {
    if (n <= 0)
    {
      return "";
    }

    std::string current = "1";

    for (int step = 2; step <= n; ++step)
    {
      std::string next;
      next.reserve(current.size() * 2);

      for (size_t i = 0; i < current.size();)
      {
        char ch = current[i];
        size_t count = 1;

        while (i + count < current.size() && current[i + count] == ch)
        {
          ++count;
        }

        next += std::to_string(count);
        next.push_back(ch);
        i += count;
      }

      current = std::move(next);
    }

    return current;
  }
};

typedef struct testCase
{
  int n;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {1},
    {4},
  };

  for (auto& [n] : tests)
  {
    std::cout << "---\nn: " << n << "\ncountAndSay: ";
    std::cout << Solution().countAndSay(n) << std::endl;
  }
  return 0;
}
