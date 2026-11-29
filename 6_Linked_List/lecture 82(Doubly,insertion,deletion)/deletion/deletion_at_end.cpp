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

Node *deleteNodeAtEnd(Node *head)
{
  Node *curr = head;
  
  while(curr->next)
  curr=curr->next;

  curr->prev->next = NULL;
  delete curr;
  return head;
}

int main()
{

  int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
  Node *head = CreateDLL(arr, 0, 8, NULL);

  // deletion at end
  head = deleteNodeAtEnd(head);

  // traversal
  Node *trav = head;
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}
