#include <iostream>
using namespace std;

class Node
{
public:
  int data;
  Node *next;
  Node *prev;

  Node(int val)
  {
    data = val;
    next = prev = NULL;
  }
};

int main()
{

  Node *head = new Node(10);

  // insertion at start
  if (head == NULL)
    head = new Node(5);
  else
  {
    Node *temp = new Node(50);
    temp->next = head;
    head->prev = temp;
    head = temp;
  }

  // traverse
  Node *trav = head;
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}