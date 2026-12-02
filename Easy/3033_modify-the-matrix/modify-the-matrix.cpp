#include <algorithm>
#include <vector>
#include <iostream>

class Solution
{
public:
  std::vector<std::vector<int>> modifiedMatrix(std::vector<std::vector<int>>& matrix)
  {
    int m = matrix.size();
    int n = matrix[0].size();

    std::vector<std::vector<int>> answer = matrix;

    for (int col = 0; col < n; col++)
    {
      int col_max = 0;
      for (int row = 0; row < m; row++)
      {
        col_max = std::max(col_max, matrix[row][col]);
      }

      for (int row = 0; row < m; row++)
      {
        if (answer[row][col] == -1)
        {
          answer[row][col] = col_max;
        }
      }
    }
    return answer;
  }
};

void printV(const std::vector<int>& v)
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

void printM(const std::vector<std::vector<int>>& m)
{
  std::cout << "{";
  for (int i = 0; i < m.size(); i++)
  {
    printV(m[i]);
    if (i < m.size() - 1)
      std::cout << ", ";
  }
  std::cout << "}";
}

typedef struct testCase
{
  std::vector<std::vector<int>> m;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {{{1,2,-1},{4,-1,6},{7,8,9}}},
    {{{3,-1},{5,2}}},
  };

  for (auto& [m] : tests)
  {
    std::cout << "---\nmatrix: ";
    printM(m);
    std::cout <<  "\nmodifiedMatrix: ";
    printM(Solution().modifiedMatrix(m));
    std::cout << std::endl;
  }
  return 0;
}
