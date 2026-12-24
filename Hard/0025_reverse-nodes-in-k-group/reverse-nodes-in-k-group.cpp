#include <iostream>
#include <vector>

struct ListNode
{
  int val;
  ListNode* next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution
{
public:
  ListNode* reverseKGroup(ListNode* head, int k)
  {
    if (head == nullptr || k <= 1)
    {
      return head;
    }

    ListNode dummy(0, head);
    ListNode* group_prev = &dummy;

    while (true)
    {
      ListNode* kth = group_prev;
      for (int i = 0; i < k && kth != nullptr; ++i)
      {
        kth = kth->next;
      }
      if (kth == nullptr)
      {
        break;
      }

      ListNode* group_next = kth->next;
      ListNode* prev = group_next;
      ListNode* curr = group_prev->next;

      while (curr != group_next)
      {
        ListNode* tmp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = tmp;
      }

      ListNode* new_group_tail = group_prev->next;
      group_prev->next = kth;
      group_prev = new_group_tail;
    }

    return dummy.next;
  }
};

ListNode* buildList(const std::vector<int>& vals)
{
  ListNode dummy(0);
  ListNode* curr = &dummy;
  for (int v : vals)
  {
    curr->next = new ListNode(v);
    curr = curr->next;
  }
  return dummy.next;
}

void printList(ListNode* head)
{
  std::cout << "[";
  while (head != nullptr)
  {
    std::cout << head->val;
    if (head->next != nullptr)
    {
      std::cout << ", ";
    }
    head = head->next;
  }
  std::cout << "]" << std::endl;
}

typedef struct testCase
{
  std::vector<int> vals;
  int k;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {{1, 2, 3, 4, 5}, 2},
    {{1, 2, 3, 4, 5}, 3},
    {{1, 2}, 3},
    {{}, 2},
  };

  for (const auto& [vals, k] : tests)
  {
    ListNode* head = buildList(vals);
    std::cout << "---\nreversed (k=" << k << "): ";
    ListNode* result = Solution().reverseKGroup(head, k);
    printList(result);
  }

  return 0;
}
