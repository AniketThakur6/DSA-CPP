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

Node *CreateLL(vector<int> arr, int index, int size)
{
  // base case
  if (index == size)
    return NULL;

  Node *temp = new Node(arr[index]);                                  // adding prev address of previos node
  temp->next = CreateLL(arr, index + 1, size); // getting address of next node
  return temp;                                        // return current node address
}

Node* sortList(Node *head){
  Node *curr = head;

  int count0,count1,count2;
  count0=count1=count2=0;
 
  // counting no of 1's, 0's & 2's
  while(curr){
    if(curr->data==0)
    count0++;
    else if(curr->data==1)
    count1++;
    else
    count2++;

    curr=curr->next;
  }

  curr=head;

  // filling 0 in list
  while(count0--){
    curr->data = 0;
    curr=curr->next;
  }

  // filling 1 in list
  while(count1--){
    curr->data = 1;
    curr=curr->next;
  }

  // filling 2 in list
  while(count2--){
    curr->data = 2;
    curr=curr->next;
  }

  return head;
}

int main()
{
  vector<int> arr= {0, 1, 0, 2, 2, 1, 0, 2};

  Node *head = CreateLL(arr, 0, arr.size());

  Node *trav = head;
  cout << "Before: ";
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }

  // Sort Llinked List of 0s, 1s and 2s with overwritting the value
  head = sortList(head);
  

  // traversal
  trav = head;
  cout << "\nAfter : ";
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}