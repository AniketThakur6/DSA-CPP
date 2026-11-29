#include <iostream>
using namespace std;

class Node
{
public:
  int data;
  Node *next;
  Node *prev;

  Node(int val)
  {
    data = val;
    next = prev = NULL;
  }
};

Node *CreateDLL(int arr[], int size)
{
  Node *head = NULL, *tail = NULL;

  for (int i = 0; i < size; i++)
  {
    // head is not present
    if (head == NULL)
    {
      head = new Node(arr[i]);
      tail = head;
    }
    else // if head exist
    {
      Node *temp = new Node(arr[i]);
      tail->next = temp;
      temp->prev = tail;
      tail = temp;
    }
  }

  return head;
}

int main()
{

  int arr[] = {1, 2, 3, 4, 5, 6, 7};

  // create DLL using insertion at end using loop
  Node *head = CreateDLL(arr, 7);

  // traversal
  Node *trav = head;
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}