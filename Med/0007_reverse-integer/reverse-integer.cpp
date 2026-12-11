#include <climits>
#include <vector>
#include <iostream>

class Solution
{
public:
  int reverse(int x)
  {
    int rev = 0;

    while (x != 0)
    {
      int pop = x % 10;
      x /= 10;

      if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && pop > 7))
      {
        return 0;
      }
      if (rev < INT_MIN / 10 || (rev == INT_MIN / 10 && pop < -8))
      {
        return 0;
      }
      rev = rev * 10 + pop;
    }
    return rev;
  }
};

typedef struct testCase
{
  int x;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {123},
    {-123},
    {120},
  };
  for (auto& [x] : tests)
  {
    std::cout << "---\nx: " << x << "\nreverse: " << Solution().reverse(x);
    std::cout << std::endl;
  }
  return 0;
}
