#include <array>
#include <string>
#include <vector>
#include <iostream>

class Solution {
public:
  std::vector<std::string> letterCombinations(std::string digits)
  {
    if (digits.empty()) return {};

    const std::array<std::string, 10> phone_map = {
      "",
      "",
      "abc",
      "def",
      "ghi",
      "jkl",
      "mno",
      "pqrs",
      "tuv",
      "wxyz",
    };

    std::vector<std::string> result;
    std::string current(digits.size(), '\0');

    auto backtrack = [&](auto& self, int index) -> void
    {
      if (index == static_cast<int>(digits.size()))
      {
        result.push_back(current);
        return ;
      }

      const std::string& letters = phone_map[digits[index] - '0'];
      for (char ch : letters)
      {
        current[index] = ch;
        self(self, index + 1);
      }
    };

    backtrack(backtrack, 0);
    return result;
  }
};

typedef struct testCase
{
  std::string d;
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
    {"23"},
    {"2"},
  };

  for (auto& [d] : tests)
  {
    std::cout << "---\ndigits: '" << d << "'\nletterCombinations: ";
    printV(Solution().letterCombinations(d));
    std::cout << std::endl;
  }
  return 0;
}
