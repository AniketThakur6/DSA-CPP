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

Node *CreateSLLInsertAtEnd(vector<int> arr, int index, int size, Node *head = NULL)
{
  if (index == size)
    return head;

  Node *temp = new Node(arr[index]);

  if (head == NULL) // this node is for store the address of first node so it can return it to last node when base case is meet
    head = temp;

  temp->next = CreateSLLInsertAtEnd(arr, index + 1, size, head);

  return temp;
}

Node *CreateSLLInsertAtStart(vector<int> arr, int index, int size, Node *prev, Node *head = NULL)
{
  if (index == size)
  {

    head->next = prev;
    return prev;
  }

  Node *temp = new Node(arr[index]);

  temp->next = prev;

  if (head == NULL) // this node is for store the address of first node so it can return it to last node when base case is meet
    head = temp;

  return CreateSLLInsertAtStart(arr, index + 1, size, temp, head);
}

void printLL(Node *trav, int size)
{
  while (size--)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}

int main()
{
  vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 0};

  Node *head1 = CreateSLLInsertAtStart(arr, 0, arr.size(), NULL);
  Node *head2 = CreateSLLInsertAtEnd(arr, 0, arr.size());

  // traverse
  cout << "insertion At start: ";
  printLL(head1, arr.size() + 1);
  cout << endl;
  cout << "insertion at end  : ";
  printLL(head2, arr.size() + 1);
}