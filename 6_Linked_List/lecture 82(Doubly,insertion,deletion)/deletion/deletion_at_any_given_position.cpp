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
    prev = next = NULL;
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

Node *deleteNodeAtAnyGivenPosition(Node *head, int pos)
{
  if (pos == 1)
  {
    if (head->next == NULL) // only one node present
    {
      delete head;
      head = NULL;
      return head;
    }
    else // when 2 or more node is present
    {
      Node *temp = head;
      head = head->next;
      delete temp;
      return head;
    }
  }
  else
  {
    Node *curr = head;

    while (--pos) // reaching the deletion node
      curr = curr->next;

    if (curr->next == NULL)
    {
      curr->prev->next = NULL;
      delete curr;
      return head;
    }
    else // when node is in middle
    {
      curr->prev->next = curr->next;
      curr->next->prev = curr->prev;
      delete curr;

      return head;
    }
  }
}

int main()
{

  int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
  Node *head = CreateDLL(arr, 0, 8, NULL);

  // deletion at end
  int pos = 8;
  head = deleteNodeAtAnyGivenPosition(head, pos);

  // traversal
  Node *trav = head;
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}
