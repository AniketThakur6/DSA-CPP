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

Node* reverseDLL(Node *curr,Node *back)
{

  if(curr==NULL)
  return back;

  curr->prev = curr->next;
  curr->next = back;
  
  return reverseDLL(curr->prev,curr);
  
}

int main()
{
  int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};

  Node *head = CreateDLL(arr, 0, 8, NULL);
  //traversal
  Node *trav = head;
  cout<<"Before: ";
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }

  // reverse doubly linked list
  head = reverseDLL(head,NULL);


  // traversal
  trav = head;
  cout<<"\nAfter : ";
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}