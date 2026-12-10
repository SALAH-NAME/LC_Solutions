#include <vector>
#include <iostream>
#include <string>

class Solution
{
public:
  std::string convert(std::string s, int numRows)
  {
    if (numRows == 1 || numRows >= static_cast<int>(s.size()))
    {
      return s;
    }

    std::vector<std::string> rows(numRows);
    int current_row = 0;
    bool going_down = false;

    for (char c : s)
    {
      rows[current_row] += c;
      if (current_row == 0 || current_row == numRows - 1)
      {
        going_down = !going_down;
      }
      current_row += going_down ? 1 : -1;
    }

    std::string result;
    result.reserve(s.size());
    for (const std::string& row : rows)
    {
      result += row;
    }
    return result;
  }
};

typedef struct testCase
{
  std::string s;
  int n;
} testCase;

int main()
{
  std::vector<testCase> tests = {

  };

  for (auto& [s, n] : tests)
  {
    std::cout << "---\ns: '" << s << "', numRows: " << n << "\nconvert: '";
    std::cout << Solution().convert(s, n) << "'" << std::endl;
  }
  return 0;
}
