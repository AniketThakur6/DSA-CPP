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
  Node* curr1 =head1 , *curr2 = head2;
  int count1=0,count2=0;
  // count no of node in list 1
  while(curr1){
    count1++;
    curr1=curr1->next;
  }

  // count no of node in list 1
  while(curr2){
    count2++;
    curr2=curr2->next;
  }

  curr1=head1,curr2=head2;
  // if list1 is bigger than list2
  while(count1>count2){
    count1--;
    curr1=curr1->next;
  }

  // if list2 is bigger than list1
  while(count2>count1){
    count2--;
    curr2=curr2->next;
  }

  // where both meet list intersect
  while(curr1 != curr2){
    curr1 = curr1 ->next;
    curr2 = curr2 ->next;
  }

  // if both dont intersect
  if(!curr1)
  return NULL;

  return curr1;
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