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
Node* cloneList(Node* head){

  Node* headcopy = new Node(0);
  Node* tailcopy = headcopy;
  Node*temp =head;

  // copy without random ptr
  while(temp){
    tailcopy->next = new Node(temp->data);
    tailcopy=tailcopy->next;
    temp=temp->next;
  }

  // remove dummy node
  tailcopy=headcopy;
  headcopy=headcopy->next;
  delete tailcopy;

  // make unordered map of corrosponding address of both list
  tailcopy=headcopy;
  temp=head;

  unordered_map<Node*,Node*>map;

  while(temp){
    map[temp]=tailcopy;
    tailcopy=tailcopy->next;
    temp=temp->next;
  }
  
  //copy random ptr in clone
   tailcopy=headcopy;
  temp=head;

  while(temp){
    tailcopy->random = map[temp->random];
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
