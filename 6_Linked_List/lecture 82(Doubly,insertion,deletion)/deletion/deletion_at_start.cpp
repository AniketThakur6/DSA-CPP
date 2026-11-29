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

Node *deleteNodeAtStart(Node *head)
{
  Node *temp = head;
  head = head->next;
  delete temp;
  return head;
}

int main()
{

  int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
  Node *head = CreateDLL(arr, 0, 8, NULL);

  // deletion at start
  head = deleteNodeAtStart(head);

  // traversal
  Node *trav = head;
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}
