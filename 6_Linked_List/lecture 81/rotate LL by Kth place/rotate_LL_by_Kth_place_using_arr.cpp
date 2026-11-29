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

  // copyping LL in arr
  vector<int> arr;
  Node *temp = head;

  while (temp)
  {
    arr.push_back(temp->data);
    temp = temp->next;
  }

  int size = arr.size(); // Total number of nodes = 10

  k = k % size; // Effective rotations = 2

  if (k == 0)
    return head;

  size-=k; // New starting index = 10 - 2 = 8

  int i = size; // Starting index = 8

  // traverse the LL to copy back arr in LL
  temp=head;

  while (temp)
  {
    if (arr.size() == i)
      i = 0;

    temp->data = arr[i];
    temp = temp->next;
    i++;
  }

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