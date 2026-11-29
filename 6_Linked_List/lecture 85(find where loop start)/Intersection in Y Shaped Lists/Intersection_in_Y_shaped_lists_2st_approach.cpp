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
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}

void MakeYShapedListJoin(Node *head1, Node *head2, int joint)
{

  // end of head2
  while (head2->next)
    head2 = head2->next;

  // reaching joint point in head1
  while (--joint)
    head1 = head1->next;

  // joining both the linked list
  head2->next = head1;
}

Node* intersectPoint(Node* head1,Node* head2)
{
  //first make head1 list circular
  Node* curr1 = head1;

  while(curr1->next)
  curr1=curr1->next;

  // tail->next = head1
  curr1->next=head1;

  // detect loop
  Node *slow,*fast;
  slow=fast=head2;

  while(fast && fast->next){
    slow=slow->next;
    fast=fast->next->next;

    if(slow == fast)
    break;
  }

  // if both lists is not joint return NULL;
  if(fast == NULL || fast->next == NULL)
  return NULL;

  // finding where loop starting node
  slow = head2;

  while(slow != fast){
    slow = slow->next;
    fast = fast->next;
  }

  return slow;
}

int main()
{
  vector<int> arr1 = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  vector<int> arr2 = {1, 2, 3, 4};
  Node *head1 = createLL(arr1, 0, arr1.size());
  Node *head2 = createLL(arr2, 0, arr2.size());

  // joint the both list
  MakeYShapedListJoin(head1, head2, 6);

  cout << "list1: ";
  printLL(head1);
  cout << endl;
  cout << "list2: ";
  printLL(head2);

  // intersection is present or not & if present return node
  Node *res = intersectPoint(head1,head2);
  cout<<"\nintsection node is: "<<res->data; 
  
}