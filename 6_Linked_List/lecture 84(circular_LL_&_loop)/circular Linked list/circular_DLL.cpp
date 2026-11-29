#include <iostream>
#include <vector>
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

Node *CreateDLLInsertAtEnd(vector<int> arr, int index, int size, Node *back, Node *head = NULL)
{
  if (index == size)
  {
    head->prev = back;
    return head;
  }

  Node *temp = new Node(arr[index]);

  if (head == NULL) // this node is for store the address of first node so it can return it to last node when base case is meet
    head = temp;

  temp->prev = back;
  temp->next = CreateDLLInsertAtEnd(arr, index + 1, size, temp, head);

  return temp;
}

Node *CreateDLLInsertAtStart(vector<int> arr, int index, int size, Node *front, Node *head = NULL)
{
  if (index == size)
  {
    head->next = front;
    front->prev = head;
    return front;
  }

  Node *temp = new Node(arr[index]);

  temp->next = front;

  if (front != NULL)
    front->prev = temp;

  if (head == NULL) // this node is for store the address of first node so it can return it to last node when base case is meet
    head = temp;

  return CreateDLLInsertAtStart(arr, index + 1, size, temp, head);
}

void printLL(Node *trav, int size)
{
  while (size--)
  {
    cout << trav->data << " ";
    trav = trav->prev;
  }
}

int main()
{
  vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 0};

  Node *head1 = CreateDLLInsertAtStart(arr, 0, arr.size(), NULL);
  Node *head2 = CreateDLLInsertAtEnd(arr, 0, arr.size(), NULL);

  // traverse
  cout << "insertion At start: ";
  printLL(head1, arr.size() * 3);
  cout << endl;
  cout << "insertion at end  : ";
  printLL(head2, arr.size() * 3);
}