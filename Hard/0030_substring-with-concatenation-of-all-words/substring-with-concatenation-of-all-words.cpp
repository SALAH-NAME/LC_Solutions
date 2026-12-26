#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

class Solution
{
public:
  std::vector<int> findSubstring(std::string s, std::vector<std::string>& words)
  {
    std::vector<int> result;
    if (s.empty() || words.empty())
    {
      return result;
    }

    const int word_len = static_cast<int>(words[0].size());
    const int num_words = static_cast<int>(words.size());
    const int total_len = word_len * num_words;
    const int n = static_cast<int>(s.size());

    if (word_len == 0 || n < total_len)
    {
      return result;
    }

    std::unordered_map<std::string, int> target_count;
    target_count.reserve(words.size());
    for (const std::string& w : words)
    {
      ++target_count[w];
    }

    for (int offset = 0; offset < word_len; ++offset)
    {
      int left = offset;
      int matched = 0;
      std::unordered_map<std::string, int> window_count;
      window_count.reserve(words.size());

      for (int right = offset; right + word_len <= n; right += word_len)
      {
        std::string word = s.substr(right, word_len);
        auto it = target_count.find(word);

        if (it == target_count.end())
        {
          window_count.clear();
          matched = 0;
          left = right + word_len;
          continue;
        }

        ++window_count[word];
        ++matched;

        while (window_count[word] > it->second)
        {
          std::string left_word = s.substr(left, word_len);
          --window_count[left_word];
          --matched;
          left += word_len;
        }

        if (matched == num_words)
        {
          result.push_back(left);

          std::string left_word = s.substr(left, word_len);
          --window_count[left_word];
          --matched;
          left += word_len;
        }
      }
    }

    return result;
  }
};

void printVector(const std::vector<int>& vec)
{
  std::cout << "[";
  for (size_t i = 0; i < vec.size(); ++i)
  {
    std::cout << vec[i];
    if (i + 1 < vec.size())
    {
      std::cout << ", ";
    }
  }
  std::cout << "]" << std::endl;
}

void printWords(const std::vector<std::string>& words)
{
  std::cout << "[";
  for (size_t i = 0; i < words.size(); ++i)
  {
    std::cout << "\"" << words[i] << "\"";
    if (i + 1 < words.size())
    {
      std::cout << ", ";
    }
  }
  std::cout << "]";
}

struct TestCase
{
  std::string s;
  std::vector<std::string> words;
};

int main()
{
  std::vector<TestCase> tests = {
    {"barfoothefoobarman", {"foo", "bar"}},
    {"wordgoodgoodgoodbestword", {"word", "good", "best", "word"}},
    {"barfoofoobarthefoobarman", {"bar", "foo", "the"}},
    {"aaaaaa", {"aaa", "aaa"}},
    {"ababaab", {"ab", "ba"}},
  };

  for (const auto& [s, words] : tests)
  {
    std::vector<std::string> words_copy = words;
    std::cout << "---\ns=\"" << s << "\", words=";
    printWords(words);
    std::cout << "\nindices: ";
    std::vector<int> result = Solution().findSubstring(s, words_copy);
    printVector(result);
  }

  return 0;
}
