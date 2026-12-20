#include <vector>
#include <iostream>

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
  ListNode* removeNthFromEnd(ListNode* head, int n)
  {
    ListNode dummy(0, head);
    ListNode* fast = &dummy;
    ListNode* slow = &dummy;

    for (int i = 0; i <= n; ++i)
    {
      if (fast == nullptr)
      {
        return head;
      }
      fast = fast->next;
    }

    while (fast != nullptr)
    {
      fast = fast->next;
      slow = slow->next;
    }

    ListNode* toDelete = slow->next;
    if (toDelete != nullptr)
    {
      slow->next = toDelete->next;
      delete toDelete;
    }

    return dummy.next;
  }
};

ListNode* buildList(const std::vector<int>& vals)
{
  ListNode dummy(0);
  ListNode* tail = &dummy;
  for (int val : vals)
  {
    tail->next = new ListNode(val);
    tail = tail->next;
  }
  return dummy.next;
}

void printList(ListNode* head)
{
  std::cout << "{";
  for (ListNode* curr = head; curr != nullptr; curr = curr->next)
  {
    std::cout << curr->val;
    if (curr->next != nullptr)
    {
      std::cout << ", ";
    }
  }
  std::cout << "}";
}

void freeList(ListNode* head)
{
  while (head != nullptr)
  {
    ListNode* next = head->next;
    delete head;
    head = next;
  }
}

struct TestCase
{
  std::vector<int> vals;
  int n;
};

int main()
{
  std::vector<TestCase> tests = {
    {{1, 2, 3, 4, 5}, 2},
    {{1}, 1},
    {{1, 2}, 1},
    {{1, 2}, 2},
  };

  for (const auto& [vals, n] : tests)
  {
    ListNode* head = buildList(vals);
    std::cout << "---\nlist: ";
    printList(head);
    std::cout << ", n: " << n << "\nremoveNthFromEnd: ";

    ListNode* updated = Solution().removeNthFromEnd(head, n);
    printList(updated);
    std::cout << std::endl;

    freeList(updated);
  }

  return 0;
}
