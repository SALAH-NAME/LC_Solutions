#include <cctype>
#include <iostream>
#include <string>
#include <vector>

class Solution
{
public:
  int countKeyChanges(std::string s)
  {
    int changes = 0;
    for (size_t i = 1; i < s.size(); i++)
    {
      unsigned char prev = static_cast<unsigned char>(s[i - 1]);
      unsigned char curr = static_cast<unsigned char>(s[i]);
      if (std::tolower(curr) != std::tolower(prev))
      {
        changes++;
      }
    }
    return changes;
  }
};

struct testCase
{
  std::string s;
};

int main()
{
  std::vector<testCase> tests = {
    {"aAbBcC"},
    {"AaAaAaaA"},
  };

  for (const auto& [s] : tests)
  {
    std::cout << "---\ns: '" << s << "'\ncountKeyChanges: ";
    std::cout << Solution().countKeyChanges(s) << std::endl;
  }
  return 0;
}
