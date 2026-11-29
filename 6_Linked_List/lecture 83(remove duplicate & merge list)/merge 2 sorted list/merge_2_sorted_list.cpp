#include <iostream>
#include <vector>
using namespace std;

class Node
{
public:
  int data;
  Node *next, *tail;

  Node(int val)
  {
    data = val;
    next = tail = NULL;
  }
};

Node *CreateLL(vector<int> arr, int index, int size)
{
  // base case
  if (index == size)
    return NULL;

  Node *temp = new Node(arr[index]);
  temp->next = CreateLL(arr, index + 1, size); // getting address of next node
  return temp;                                 // return current node address
}

void printLL(Node *head)
{
  while (head)
  {
    cout << head->data << " ";
    head = head->next;
  }
}

Node *sortAndMerge(Node *head1, Node *head2)
{
  Node *head = NULL, *tail = NULL;
  head = tail = new Node(0); // this node is adding to save to write extra condition of null

  while (head1 && head2)
  {
    if (head1->data <= head2->data)
    {
      // if (tail == NULL)
      // {
      //   head = new Node(head1->data);
      //   tail = head;
      //   head1 = head1->next;
      // }
      // else
      // {
      //   Node *temp = new Node(head1->data);
      //   tail->next = temp;
      //   tail = temp;
      //   head1 = head1->next;
      // }

      Node *temp = new Node(head1->data);
      tail->next = temp;
      tail = temp;
      head1 = head1->next;
    }
    else
    {
      // if (tail == NULL)
      // {
      //   head = new Node(head2->data);
      //   tail = head;
      //   head2 = head2->next;
      // }
      // else
      // {
      //   Node *temp = new Node(head2->data);
      //   tail->next = temp;
      //   tail = temp;
      //   head2 = head2->next;
      // }

      Node *temp = new Node(head2->data);
      tail->next = temp;
      tail = temp;
      head2 = head2->next;
    }
  }

  // if head1 is left
  while (head1)
  {
    Node *temp = new Node(head1->data);
    tail->next = temp;
    tail = temp;
    head1 = head1->next;
  }

  // if head2 is left
  while (head2)
  {
    Node *temp = new Node(head2->data);
    tail->next = temp;
    tail = temp;
    head2 = head2->next;
  }

  //remove extra node added
  tail = head;
  head=head->next;
  delete tail;

  return head;
}

int main()
{
  vector<int> arr1 = {5, 10, 15, 40};
  vector<int> arr2 = {2, 3, 20, 25, 45};

  Node *head1 = CreateLL(arr1, 0, arr1.size());

  Node *head2 = CreateLL(arr2, 0, arr2.size());

  cout << "List1 : ";
  printLL(head1);
  cout << "\nList2 : ";
  printLL(head2);

  // sort & merge the both List
  Node *head = sortAndMerge(head1, head2);

  cout << "\nMerge List: ";
  printLL(head);
}