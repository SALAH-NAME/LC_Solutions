#include <string>
#include <vector>
#include <iostream>

class Solution
{
public:
  int countPrefixSuffixPairs(std::vector<std::string>& words)
  {
    int count = 0;
    int n = static_cast<int>(words.size());

    for (int i = 0; i < n; i++)
    {
      const std::string& s = words[i];
      for (int j = i + 1; j < n; j++)
      {
        const std::string& t = words[j];
        if (t.size() >= s.size() && t.compare(0, s.size(), s) == 0 &&
            t.compare(t.size() - s.size(), s.size(), s) == 0)
        {
          count++;
        }
      }
    }
    return count;
  }
};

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

typedef struct testCase
{
  std::vector<std::string> w;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {{"a","aba","ababa","aa"}},
    {{"pa","papa","ma","mama"}},
    {{"abab","ab"}},
  };

  for (auto& [w] : tests)
  {
    std::cout << "---\nwords: ";
    std::cout << "\ncountPrefixSuffixPairs: ";
    std::cout << Solution().countPrefixSuffixPairs(w) << std::endl;
  }
  return 0;
}
