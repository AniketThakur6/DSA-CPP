#include <iostream>
#include <vector>
using namespace std;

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

Node *CreateLL(int arr[], int index, int size)
{
  // base case
  if (index == size)
    return NULL;

  Node *temp = new Node(arr[index]);                                  // adding prev address of previos node
  temp->next = CreateLL(arr, index + 1, size); // getting address of next node
  return temp;                                        // return current node address
}

Node *removeDuplicate(Node *head)
{
  Node *curr = head->next, *prev = head;

  while (curr)
  {
    if (curr->data == prev->data)
    {
      prev->next = curr->next;
      delete curr;
      curr = prev->next;
    }
    else
    {
      curr = curr->next;
      prev = prev->next;
    }
  }

  return head;
}

int main()
{
  int arr[] = {2, 2, 2, 3, 3, 4, 4, 4};

  Node *head = CreateLL(arr, 0, 8);

  Node *trav = head;
  cout << "Before: ";
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }

  // remove duplicate element from list using arr
  head = removeDuplicate(head);

  // traversal
  trav = head;
  cout << "\nAfter : ";
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}