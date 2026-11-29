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

vector<Node *> createList(vector<vector<int>> &arr)
{
  vector<Node *> heads;

  for (auto &list : arr)
  {
    Node *head = NULL;
    Node *tail = NULL;

    for (int val : list)
    {
      Node *temp = new Node(val);

      if (head == NULL)
        head = temp;
      else
        tail->next = temp;

      tail = temp;
    }

    heads.push_back(head);
  }

  return heads;
}

void printList(Node *head)
{
  while (head)
  {
    cout << head->data << " ";
    head = head->next;
  }
}

Node* mergeList(Node*head1,Node*head2){
  Node* head = new Node(0);
  Node*tail =head;

  while(head1 && head2){
    if(head1->data <= head2->data){
      tail->next = head1;
      head1=head1->next;
      tail=tail->next;
      tail->next = NULL;
    }else{
      tail->next = head2;
      head2=head2->next;
      tail=tail->next;
      tail->next = NULL;
    }
  }

  // if any one them have node left
  if(head1)
  tail->next = head1;
  else
  tail->next =head2;

  return  head->next;
}

Node* mergeKLists(vector<Node* >&arr){
  Node* head =arr[0];

  for(int  i =1;i<arr.size();i++)
  head= mergeList(head,arr[i]);

  return head;
}

int main()
{
  vector<vector<int>> arr = {
      {5, 7, 8, 30},
      {10},
      {19, 22, 50},
      {28}};

  vector<Node* > heads = createList(arr);

  // Merge K Sorted Linked Lists
    Node *head = mergeKLists(heads);
    printList(head);
}