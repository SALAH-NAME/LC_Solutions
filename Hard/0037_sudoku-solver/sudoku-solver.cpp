#include <array>
#include <iostream>
#include <vector>

class Solution
{
public:
  void solveSudoku(std::vector<std::vector<char>>& board)
  {
    backtrack(board);
  }

private:
  bool backtrack(std::vector<std::vector<char>>& board)
  {
    for (int r = 0; r < 9; ++r)
    {
      for (int c = 0; c < 9; ++c)
      {
        if (board[r][c] == '.')
        {
          for (char ch = '1'; ch <= '9'; ++ch)
          {
            if (isSafe(board, r, c, ch))
            {
              board[r][c] = ch;
              if (backtrack(board))
                return true;
              board[r][c] = '.';
            }
          }
          return false;
        }
      }
    }
    return true;
  }

  bool isSafe(const std::vector<std::vector<char>>& board, int row, int col, char ch) const
  {
    int boxStartRow = (row / 3) * 3;
    int boxStartCol = (col / 3) * 3;

    for (int i = 0; i < 9; ++i)
    {
      if (board[row][i] == ch)
        return false;
      if (board[i][col] == ch)
        return false;
      if (board[boxStartRow + i / 3][boxStartCol + i % 3] == ch)
        return false;
    }
    return true;
  }
};

void printV(const std::vector<char>& v)
{
  std::cout << "{";
  for (int i = 0; i < static_cast<int>(v.size()); i++)
  {
    std::cout << v[i];
    if (i < static_cast<int>(v.size()) - 1)
      std::cout << ", ";
  }
  std::cout << "}";
}

void printM(const std::vector<std::vector<char>>& v)
{
  std::cout << "{\n";
  for (int i = 0; i < static_cast<int>(v.size()); i++)
  {
    printV(v[i]);
    std::cout << "\n";
  }
  std::cout << "}";
}

struct testCase
{
  std::vector<std::vector<char>> b;
};

int main()
{
  std::vector<testCase> tests = {
    {{{'5', '3', '.', '.', '7', '.', '.', '.', '.'},
      {'6', '.', '.', '1', '9', '5', '.', '.', '.'},
      {'.', '9', '8', '.', '.', '.', '.', '6', '.'},
      {'8', '.', '.', '.', '6', '.', '.', '.', '3'},
      {'4', '.', '.', '8', '.', '3', '.', '.', '1'},
      {'7', '.', '.', '.', '2', '.', '.', '.', '6'},
      {'.', '6', '.', '.', '.', '.', '2', '8', '.'},
      {'.', '.', '.', '4', '1', '9', '.', '.', '5'},
      {'.', '.', '.', '.', '8', '.', '.', '7', '9'}}}
  };

  for (auto& [b] : tests)
  {
    std::cout << "---\nboard: ";
    printM(b);
    Solution().solveSudoku(b);
    std::cout << "solved board:\n";
    printM(b);
    std::cout << std::endl;
  }
  return 0;
}
