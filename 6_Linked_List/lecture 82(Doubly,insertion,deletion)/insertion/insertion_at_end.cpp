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

  //insertion at end
  if(head==NULL)
  head = new Node(5);
  else{
    Node *curr = head;

    while(curr->next)
    curr=curr->next;

    Node *temp = new Node(50);
    curr->next = temp;
    temp->prev = curr;
  }

  // traversal 
  Node *trav = head;
  while(trav){
    cout<<trav->data<<" ";
    trav=trav->next;
  }
}
