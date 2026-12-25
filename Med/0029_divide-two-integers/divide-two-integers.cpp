#include <climits>
#include <cstdlib>
#include <iostream>
#include <vector>

class Solution
{
public:
  int divide(int dividend, int divisor)
  {
    if (dividend == INT_MIN && divisor == -1)
    {
      return INT_MAX;
    }

    bool negative = (dividend < 0) ^ (divisor < 0);
    long long a = std::llabs(static_cast<long long>(dividend));
    long long b = std::llabs(static_cast<long long>(divisor));

    long long quotient = 0;
    for (int i = 31; i >= 0; --i)
    {
      if ((a >> i) >= b)
      {
        quotient |= (1LL << i);
        a -= (b << i);
      }
    }

    long long result = negative ? -quotient : quotient;
    if (result > INT_MAX) return INT_MAX;
    if (result < INT_MIN) return INT_MIN;
    return static_cast<int>(result);
  }
};

typedef struct testCase
{
  int dividend;
  int divisor;
} testCase;

int main() {
  std::vector<testCase> tests = {
    {10, 3},
    {7, -3},
    {INT_MIN, -1},
    {INT_MIN, 1},
    {INT_MIN, 2},
    {0, 5},
    {1, 2},
  };

  for (const auto& [dividend, divisor] : tests)
  {
    std::cout << "---\ninput: dividend = " << dividend
              << ", divisor = " << divisor;
    int quot = Solution().divide(dividend, divisor);
    std::cout << "\ndivide: " << quot << std::endl;
  }
  return 0;
}
