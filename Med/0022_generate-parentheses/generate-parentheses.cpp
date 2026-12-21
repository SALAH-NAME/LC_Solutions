#include <new>
#include <string>
#include <vector>
#include <iostream>

class Solution
{
private:
  void backtrack(std::vector<std::string>& result, std::string& current, int open_count, int close_count, int n)
  {
    if (static_cast<int>(current.size()) == 2 * n)
    {
      result.push_back(current);
      return ;
    }
    if (open_count < n)
    {
      current.push_back('(');
      backtrack(result, current, open_count + 1, close_count, n);
      current.pop_back();
    }
    if (close_count < open_count)
    {
      current.push_back(')');
      backtrack(result, current, open_count, close_count + 1, n);
      current.pop_back();
    }
  }
public:
  std::vector<std::string> generateParenthesis(int n)
  {
    std::vector<std::string> result;
    std::string current;
    current.reserve(2 * n);

    backtrack(result, current, 0, 0, n);
    return result;
  }
};

typedef struct testCase
{
  int n;
} testCase;

void printV(const std::vector<std::string>& v)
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

int main()
{
  std::vector<testCase> tests = {
    {3},
    {1},
  };

  for (auto& [n] : tests)
  {
    std::cout << "---\nn: " << n << "\ngenerateParenthesis: ";
    printV(Solution().generateParenthesis(n));
    std::cout << std::endl;
  }
  return 0;
}
