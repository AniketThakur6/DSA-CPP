#include <iostream>
#include <vector>
using namespace std;

class Node
{
public:
  int data;
  Node *next;
  Node *bottom;

  Node(int val)
  {
    data = val;
    next = NULL;
    bottom = NULL;
  }
};

Node *createList(vector<vector<int>> &arr)
{
  Node *head = NULL;
  Node *tail = NULL;

  for (auto &col : arr)
  {
    if (col.empty())
      continue;

    Node *temp = new Node(col[0]);

    if (head == NULL)
    {
      head = temp;
    }
    else
    {
      tail->next = temp;
    }

    tail = temp;

    Node *bottomTail = temp;

    for (int i = 1; i < col.size(); i++)
    {
      bottomTail->bottom = new Node(col[i]);
      bottomTail = bottomTail->bottom;
    }
  }

  return head;
}

void printList(Node *head)
{
  while (head)
  {
    cout << head->data << " ";
    head = head->bottom;
  }
}

Node *mergeList(Node *head1, Node *head2)
{
  Node *head = new Node(0);
  Node *tail = head;

  while (head1 && head2)
  {
    if (head1->data <= head2->data)
    {
      tail->bottom = head1;
      head1 = head1->bottom;
      tail = tail->bottom;
      tail->bottom = NULL;
    }
    else
    {
      tail->bottom = head2;
      head2 = head2->bottom;
      tail = tail->bottom;
      tail->bottom = NULL;
    }
  }

  // any one of them have node left
  if (head1)
    tail->bottom = head1;
  else
    tail->bottom = head2;

  return head->bottom;
}

Node *flatten(Node *head)
{
  // if (!head || !head->next)
  //   return head;

  Node *head1, *head2, *head3;

  while (head->next)
  {
    head1 = head;
    head2 = head->next;
    head3 = head->next->next;

    // break the connection btw them so we can merge them
    head1->next = NULL;
    head2->next = NULL;

    // merge and going to next connected list
    head = mergeList(head1, head2);
    head->next = head3;
  }

  return head;
}

int main()
{
  vector<vector<int>> arr = {
      {5, 7, 8, 30},
      {10},
      {19, 22, 50},
      {28}};

  Node *root = createList(arr);
  // flatten the linked list
  root = flatten(root);
  cout << "flatten list: ";
  printList(root);
  return 0;
}