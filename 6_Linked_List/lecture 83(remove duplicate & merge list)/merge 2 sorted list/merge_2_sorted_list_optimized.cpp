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

Node *sortAndMerge(Node *head1, Node *head2){
  
  // add extra node so we node have to write extra condn
  Node *head = new Node(0);
  Node *tail = head;

  // sorting and adding node directly to the list
  while(head1 && head2){
    if(head1->data <= head2 ->data){
      tail->next = head1;
      head1= head1->next;
      tail = tail->next;
      tail->next = NULL;
    }else{
      tail->next = head2;
      head2=head2->next;
      tail = tail->next;
      tail->next = NULL;
    }
  }

  //if head1 list have nodes
  if(head1)
  tail->next = head1;
  else // if head2 list have nodes
  tail->next = head2;

  // remove the extra node from start
  tail=head;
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