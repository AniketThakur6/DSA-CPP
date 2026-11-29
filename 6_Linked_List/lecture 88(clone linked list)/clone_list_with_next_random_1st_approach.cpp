
#include <iostream>
#include <vector>
#include <unordered_map> // for creating linked list 
using namespace std;

class Node
{
public:
  int data;
  Node *next;
  Node *random;

  Node(int val)
  {
    data = val;
    next = random = NULL;
  }
};

Node *createList(vector<vector<int>> &arr)
{
  if (arr.empty())
    return NULL;

  unordered_map<int, Node *> mp;

  Node *head = NULL;
  Node *tail = NULL;

  // Step 1: Create nodes and connect next pointers
  for (auto &it : arr)
  {
    Node *temp = new Node(it[0]);

    mp[it[0]] = temp;

    if (head == NULL)
    {
      head = temp;
      tail = temp;
    }
    else
    {
      tail->next = temp;
      tail = temp;
    }
  }

  // Step 2: Connect random pointers
  Node *curr = head;

  for (auto &it : arr)
  {
    int randomValue = it[1];

    if (randomValue != -1)
      curr->random = mp[randomValue];

    curr = curr->next;
  }

  return head;
}

// Print linked list
void printList(Node *head)
{
  Node *curr = head;

  while (curr)
  {
    cout << "Node: " << curr->data;

    if (curr->random)
      cout << " | Random: " << curr->random->data;
    else
      cout << " | Random: NULL";

    cout << endl;

    curr = curr->next;
  }
}

//clone list

Node* findRandomPointer(Node* curr1,Node* curr2,Node* x){
  if(x==NULL)
  return NULL;

  while(curr1 != x){
    curr1=curr1->next;
    curr2=curr2->next;
  }

  return curr2;
}

Node* cloneList(Node* head){

  Node* headcopy = new Node(0);
  Node* tailcopy = headcopy;
  Node* temp =head;

  // make list copy without random ptr
  while(temp){
    tailcopy->next = new Node(temp->data);
    tailcopy=tailcopy->next;
    temp = temp->next;
  }

  // deleting the dummy node
  tailcopy=headcopy;
  headcopy=headcopy->next;
  delete tailcopy;

  // copy random ptr
  temp=head;
  tailcopy=headcopy;

  while(temp){
    tailcopy->random  = findRandomPointer(head,headcopy,temp->random);
    tailcopy=tailcopy->next;
    temp=temp->next;
  }

  return headcopy;
}

int main()
{
  vector<vector<int>> arr = {
      {1, 3},
      {2, 1},
      {3, 5},
      {4, 3},
      {5, 2}};

  Node *head = createList(arr);

  printList(head);

  // clone linked list with next & random pointer
  Node *copy = cloneList(head);

  cout<<"\nclone: "<<endl;
    printList(copy);

  return 0;
}
