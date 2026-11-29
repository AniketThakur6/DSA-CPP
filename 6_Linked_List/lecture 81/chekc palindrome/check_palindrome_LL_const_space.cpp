#include <iostream>
#include <vector>
using namespace std;

class ListNode
{
public:
  int val;
  ListNode *next;

  ListNode(int data)
  {
    val = data;
    next = NULL;
  }
};

ListNode *CreateLL(vector<int> arr, int index, int size, ListNode *prev)
{
  if (index == size)
    return prev;

  ListNode *temp = new ListNode(arr[index]);
  temp->next = prev;

  return CreateLL(arr, index + 1, size, temp);
}

bool checkPalindrome(ListNode *head)
{

  if (head->next == NULL) // when only one node is present
    return 1;

  // counting no of node in list
  int count = 0;
  ListNode *temp = head;

  while (temp)
  {
    count++;
    temp = temp->next;
  }

  // finding middle of list
  count /= 2;

  // reach and break from middle
  ListNode *curr = head, *prev = NULL;

  while (count--) // count no of node need to skip for middle
  {
    prev = curr;
    curr = curr->next;
  }

  // break from middle
  prev->next = NULL;

  // reverse 2nd broken part of list
  ListNode *fut = NULL;
  prev = NULL;

  while (curr)
  {
    fut = curr->next;
    curr->next = prev;
    prev = curr;
    curr = fut;
  }

  // comparing 2nd reversed list and 1st list
  ListNode *head1 = head, *head2 = prev;

  while (head1)
  {
    if (head1->val != head2->val)
      return 0;

    head1 = head1->next;
    head2 = head2->next;
  }

  return 1;
}

int main()
{

  vector<int> arr = {1, 2, 3, 4, 5, 4, 3, 2, 1};

  ListNode *head = CreateLL(arr, 0, arr.size(), NULL);

  // print value
  ListNode *temp = head;
  while (temp)
  {
    cout << temp->val << " ";
    temp = temp->next;
  }
  cout << endl;

  // checking it is palindrome
  bool result = checkPalindrome(head);

  cout << "Linkded List is Palindrome: " << (result ? "True" : "false") << endl;
}