#include <iostream>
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

Node *RemoveEveryKthNode(Node *head, int k)
{

  // edge case where we need to delete LL
  // if (k == 1) // this is not delete node it only returning NULL so LL is still present but we cant access so, This cauze memory Leak
  //   return NULL;

  if(k<=1){
    while(head){
      Node *temp = head;
      head=head->next;
      delete temp;
    }
    return NULL;
  }


  // for every Kth node
  Node *curr = head, *prev = NULL;
  int count = 1;

  while (curr)
  {
    if (count == k)
    {
      prev->next = curr->next; // point to next node
      delete curr;
      curr = prev->next;
      count = 1;
    }
    else
    {
      prev = curr;
      curr = curr->next;
      count++;
    }
  }

  return head;
}

int main()
{

  int arr[] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};

  Node *head = CreateLL(arr, 0, 10);

  // remove every Kth node
  int k = 1;
  // Node *temp1 = head;
  head = RemoveEveryKthNode(head, k);

  
  // to check memory leak

  // while (temp1)
  // {
  //   cout << temp1->data << " ";
  //   temp1 = temp1->next;
  // }
  // cout<<endl;

  // print value
  Node *temp = head;
  if(temp==NULL)
  cout<<temp;
  while (temp)
  {
    cout << temp->data << " ";
    temp = temp->next;
  }
}