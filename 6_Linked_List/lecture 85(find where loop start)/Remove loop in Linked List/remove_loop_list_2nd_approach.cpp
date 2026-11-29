#include <iostream>
#include <vector>
using namespace std;

// t.c :- O(n) & s.c :- O(1)

class Node
{
public:
  int data;
  Node *next;

  Node(int val)
  {
    data = val;
    next = NULL;
  }
};

Node *createLL(vector<int> &arr, int index, int size, int count, Node *loop = NULL)
{
  if (index == size)
    return loop;

  Node *temp = new Node(arr[index]);

  if (count == 1)
    loop = temp;

  temp->next = createLL(arr, index + 1, size, count - 1, loop);

  return temp;
}

void printLL(Node *trav, int count)
{
  while (count--)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}

void removeLoop(Node *head)
{
  Node *slow, *fast;
  slow = fast = head;

  // detect loop
  while (fast && fast->next)
  {
    slow = slow->next;
    fast = fast->next->next;
    if (slow == fast)
      break;
  }

  if (fast == NULL || fast->next == NULL)
    return;

  // count no of nodes in list
  int count = 1;
  slow = fast->next;

  while (slow != fast)
  {
    count++;
    slow = slow->next;
  }

  // slow =head , fast = no of node + slow
  slow = fast = head;

  while (count--)
    fast = fast->next;

  // where the slow & fast meet loop start their
  while (slow != fast)
  {
    slow = slow->next;
    fast = fast->next;
  }

  // find the prev node where loop start
  while (slow->next != fast)
    slow = slow->next;

  slow->next = NULL;
}

int main()
{
  vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  vector<int> arr1 = {1, 2, 3, 4}; // in this circular list prev pointer approach dont work to make last node next NULL
  Node *head = createLL(arr, 0, arr.size(), 3);
  printLL(head, arr.size() * 2 + 6);
  cout << endl;
  removeLoop(head);
  printLL(head, arr.size()*2);
}