#include <iostream>
#include <vector>
using namespace std;

// t.c :- O(n) & s.c :- O(1)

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

Node *createLL(vector<int> &arr, int index, int size, int count, Node *loop = NULL)
{
  if (index == size)
    return loop;

  Node *temp = new Node(arr[index]);

  if (count == 1)
    loop = temp;

  temp->next = createLL(arr, index + 1, size, count - 1, loop);

  return temp;
}

void printLL(Node *trav, int count)
{
  while (count--)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}

int findTheLengthLoop(Node *head)
{
  Node* slow,*fast;
  slow=fast=head;

  // checking loop is present or not
  while(fast && fast->next){
    slow = slow->next;
    fast = fast->next->next;

    if(slow == fast)
    break;
  }

  // check why loop break if slow==fast then contiune
  if(fast == NULL || fast->next == NULL)
  return 0;

  int count=1;
  slow=fast->next;

  // counting loop length
  while(slow != fast){
    count++;
    slow=slow->next;
  }

  return count;  
}

int main()
{

  vector<int> arr = {1, 2, 3, 4, 5, 6,7,8,9};
  Node *head = createLL(arr, 0, arr.size(), 3);
  cout << "This Linkded List have Loop or not: " << findTheLengthLoop(head) << endl;
  printLL(head, arr.size() * 2 + 2);
}