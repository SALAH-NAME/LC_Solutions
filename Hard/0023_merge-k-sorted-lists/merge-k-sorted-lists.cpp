#include <iostream>
#include <queue>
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
  ListNode* mergeKLists(std::vector<ListNode*>& lists)
  {
    auto cmp = [](const ListNode* a, const ListNode* b)
    {
      return a->val > b->val;
    };

    std::priority_queue<ListNode*, std::vector<ListNode*>, decltype(cmp)> min_heap(cmp);

    for (ListNode* head : lists)
    {
      if (head != nullptr)
      {
        min_heap.push(head);
      }
    }

    ListNode dummy(0);
    ListNode* tail = &dummy;

    while (!min_heap.empty())
    {
      ListNode* node = min_heap.top();
      min_heap.pop();

      tail->next = node;
      tail = tail->next;

      if (node->next != nullptr)
      {
        min_heap.push(node->next);
      }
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
  std::vector<std::vector<int>> lists;
} testCase;

int main()
{
  std::vector<testCase> tests = {
    {{{1, 4, 5}, {1, 3, 4}, {2, 6}}},
    {{}},
    {{{}}},
  };

  for (auto& [raw_lists] : tests)
  {
    std::vector<ListNode*> lists;
    lists.reserve(raw_lists.size());
    for (const auto& vals : raw_lists)
    {
      lists.push_back(buildList(vals));
    }

    std::cout << "---\nmerged: ";
    ListNode* merged = Solution().mergeKLists(lists);
    printList(merged);
  }
  return 0;
}
