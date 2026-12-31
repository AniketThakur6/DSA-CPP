#include <bits/stdc++.h>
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

// costum class for compare the user define data types
class Compare{
  public:
  bool operator()(Node*a,Node*b){
    
    //MinHeap
    return a->data > b->data;
  }
}; 

Node *mergeKLists(vector<Node *> &arr)
{
  // cosutomized MinHeap;
  priority_queue<Node*, vector<Node*>, Compare> p(arr.begin(),arr.end());  

  Node* head = new Node(0); // dummy node
  Node* tail = head,*temp;

  while(!p.empty()){
    temp = p.top();
    p.pop();

    tail->next = temp;
    tail = tail->next;

    if(temp->next)
    p.push(temp->next);
  }

  return head->next;
}

int main()
{
  vector<vector<int>> arr = {
      {5, 7, 8, 30},
      {10},
      {19, 22, 50},
      {28}};

  vector<Node *> heads = createList(arr);

  // Merge K Sorted Linked Lists
  Node *head = mergeKLists(heads);
  printList(head);
}