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
  // base case
  if (index == size)
    return NULL;

  Node *temp = new Node(arr[index]);
  temp->next = CreateLL(arr, index + 1, size); // getting address of next node
  return temp;                                        // return current node address
}

Node *removeDuplicate(Node *head)
{
  vector<int> ans;
  ans.push_back(head->data);

  // starting from 2nd node
  Node *curr = head->next;

  //copy unique value in arr
  while (curr)
  {
    if (ans[ans.size() - 1] != curr->data)
      ans.push_back(curr->data);

    curr = curr->next;
  }

  //curr from start and prev to point previos node 
  curr=head;
  Node* prev = NULL;
  int index = 0;

  // copy unique value in ll
  while(index<ans.size()){
    curr->data = ans[index++];
    prev=curr;
    curr=curr->next;
  }

  // break the LL from end of unique LL
  prev->next = NULL;

  return head;

}

int main()
{
  int arr[] = {2, 2, 2, 3, 3, 4, 4, 4};

  Node *head = CreateLL(arr, 0, 8);

  Node *trav = head;
  cout<<"Before: ";
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }


  // remove duplicate element from list using arr
  head = removeDuplicate(head);

  // traversal
  trav = head;
  cout<<"\nAfter : ";
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}