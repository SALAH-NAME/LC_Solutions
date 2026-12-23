#include <vector>
#include <iostream>

struct ListNode
{
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
  ListNode* swapPairs(ListNode* head)
  {
    ListNode dummy(0, head);
    ListNode* prev = &dummy;

    while (prev->next && prev->next->next)
    {
      ListNode* first = prev->next;
      ListNode* second = first->next;

      first->next = second->next;
      second->next = first;
      prev->next = second;

      prev = first;
    }

    return dummy.next;
  }
};

typedef struct testCase
{
  std::vector<int> vals;
} testCase;

ListNode* buildList(const std::vector<int>& vals)
{
  ListNode dummy(0);
  ListNode* tail = &dummy;
  for (int v : vals)
  {
    tail->next = new ListNode(v);
    tail = tail->next;
  }
  return dummy.next;
}

void printList(ListNode* head)
{
  std::cout << "{";
  for (ListNode* cur = head; cur; cur = cur->next)
  {
    std::cout << cur->val;
    if (cur->next)
      std::cout << ", ";
  }
  std::cout << "}";
}

void freeList(ListNode* head)
{
  while (head)
  {
    ListNode* nxt = head->next;
    delete head;
    head = nxt;
  }
}

int main()
{
  std::vector<testCase> tests = {
    {{1, 2, 3, 4}},
    {{}},
    {{1}},
    {{1, 2, 3}},
  };

  for (auto& [vals] : tests)
  {
    ListNode* head = buildList(vals);
    std::cout << "---\ninput: ";
    printList(head);
    ListNode* swapped = Solution().swapPairs(head);
    std::cout << "\nswapPairs: ";
    printList(swapped);
    std::cout << std::endl;
    freeList(swapped);
  }
  return 0;
}
