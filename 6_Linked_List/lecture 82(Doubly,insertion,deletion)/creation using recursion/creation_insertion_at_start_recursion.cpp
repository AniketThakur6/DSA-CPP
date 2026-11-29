#include <iostream>
using namespace std;

class Node
{
public:
  int data;
  Node *next, *prev;

  Node(int val)
  {
    data = val;
    next = prev = NULL;
  }
};

Node *CreateDLL(int arr[], int index,int size, Node *front)
{
  // base case
  if (index == size)
    return front;

  Node *temp = new Node(arr[index]);
  temp->next = front;

  if (front != NULL)
    front->prev = temp;

  return CreateDLL(arr, index + 1,size, temp);
}

int main()
{
  int arr[] = {1, 2, 3, 4, 5, 6, 7};

  Node *head = CreateDLL(arr,0,7, NULL);

  // traversal
  Node *trav = head;
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}