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

Node *createLL(vector<int> &arr, int index, int size)
{
  if (index == size)
    return NULL;

  Node *temp = new Node(arr[index]);
  temp->next = createLL(arr, index + 1, size);
  return temp;
}

void printLL(Node *trav)
{
  if (trav == NULL)
    return;
  cout << trav->data << " ";
  printLL(trav->next);
}

Node* groupReverse(Node* head,int k){
  
  // adding dummy node
  Node* first = new Node(0);
  first->next=head;
  head=first;

  //variable we need
  int x = k;
  Node* second,*curr,*prev,*front;

  while(first->next){
    x=k;
    second=first->next;
    curr=first->next;
    prev=first;

    // reverseing group list

    while(curr && x){
      front=curr->next;
      curr->next=prev;
      prev=curr;
      curr=front;
      x--;
    }

    //joining the reverse list
    first->next = prev;
    second->next = curr;
    first=second;
  }

  // remove extra dummy node
  first=head;
  head=head->next;
  delete first;

  return head;
}

int main()
{
  vector<int> arr = {1,2,3,4,5,6,7,8,9,10};
  int k = 4; // group size

  Node *head = createLL(arr, 0, arr.size());
  printLL(head);
  cout<<endl;

  // reversing list in group 
  head= groupReverse(head,k);
  printLL(head);

}  