#include <iostream>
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
  if (index == size)
    return NULL;

  Node *temp = new Node(arr[index]);
  temp->next = CreateLL(arr, index + 1, size);
  return temp;
}

Node *RotateByKPlaces(Node *head, int k)
{
  // if head==NULL (no LL)
  // id head->next = NULL means only 1 node in LL
  if (head == NULL || head->next == NULL)
    return head;

  // counting number of node in LL
  int count = 0;
  Node *temp = head;

  while (temp)
  {
    count++;
    temp = temp->next;
  }

  // only rotate required no of times
  k = k % count;

  // if no rotation needed
  if (k == 0)
    return head;

  // place where LL need to move in front
  count -= k;

  Node *curr = head, *prev = NULL;

  while (count--)
  {
    prev = curr;
    curr = curr->next;
  }

  // prev node become last node
  prev->next = NULL;

  // pointer which point to last node
  Node *tail = curr;

  while (tail->next)
    tail = tail->next;

  tail->next = head;
  head = curr;

  return head;
}

int main()
{

  int arr[] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};

  Node *head = CreateLL(arr, 0, 10);

  // print value
  cout << "Before: ";
  Node *temp = head;
  while (temp)
  {
    cout << temp->data << " ";
    temp = temp->next;
  }

  // rotate every Kth node
  int k = 2;
  head = RotateByKPlaces(head, k);

  // print value
  cout << "\nAfter : ";
  temp = head;
  while (temp)
  {
    cout << temp->data << " ";
    temp = temp->next;
  }
}