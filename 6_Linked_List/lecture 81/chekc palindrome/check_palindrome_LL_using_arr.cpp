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
  vector<int> arr;
  ListNode *temp = head;

  // we can also use head in place of temp directly becuz it is copy of head pointer

  while (head)
  {
    arr.push_back(head->val);
    head = head->next;
  }

  int start = 0, end = arr.size() - 1;

  while (start <= end)
  {
    if (arr[start] != arr[end])
      return false;

    start++;
    end--;
  }

  return true;
}

int main()
{

  vector<int> arr = {1, 2, 3, 4, 5, 4, 4, 3, 2, 1};

  ListNode *head = CreateLL(arr, 0, arr.size(), NULL);

  bool result = checkPalindrome(head);

  cout << "Linkded List is Palindrome: " << (result ? "True" : "false") << endl;

  // print value
  ListNode *temp = head;
  while (temp)
  {
    cout << temp->val << " ";
    temp = temp->next;
  }
}