#include <iostream>
using namespace std;

class Node
{
public:
  int data;
  Node *prev, *next;

  Node(int val)
  {
    data = val;
    next = prev = NULL;
  }
};

Node *CreateDLL(int arr[], int index, int size, Node *back)
{
  if (index == size)
    return NULL;

  Node *temp = new Node(arr[index]);
  temp->prev = back;
  temp->next = CreateDLL(arr, index + 1, size, temp);
  return temp;
}

void InsertAtGivenPosition(Node *&head, int val, int pos)
{
  if (pos == 0)
  {
    // if no node is present
    if (head == NULL)
      head = new Node(val);
    else // node is present & insert in start
    {
      Node *temp = new Node(val);
      temp->next = head;
      head->prev = temp;
      head = temp;
    }
  }
  else
  {
    Node *curr = head;
    while (--pos)
      curr = curr->next;

    // insertion at end
    if (curr->next == NULL)
    {
      Node *temp = new Node(val);
      temp->prev = curr;
      curr->next = temp;
    }
    else // insertion at middle
    {
      Node *temp = new Node(val);
      temp->next = curr->next;
      temp->prev = curr;
      curr->next = temp;
      temp->next->prev = temp;
    }
  }
}

int main()
{
  int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};

  Node *head = CreateDLL(arr, 0, 8, NULL);
  // insertion at given position
  int pos = 5;
  int val = 100;
  InsertAtGivenPosition(head, val, pos);

  // traversal
  Node *trav = head;
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}