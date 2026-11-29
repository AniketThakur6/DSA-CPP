#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

// t.c :- O(n) & s.c :- O(n)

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

bool detectLoop(Node *head)
{
  unordered_map<Node *, bool> visited;

  while (head)
  {
    if (visited[head] == 1)
      return 1;

    visited[head] = 1;
    head = head->next;
  }
  return 0;
}

int main()
{

  vector<int> arr = {1, 2, 3, 4, 5, 6};
  Node *head = createLL(arr, 0, arr.size(), 3);
  cout << "This Linkded List have Loop or not: " << detectLoop(head) << endl;
  printLL(head, arr.size() * 2 + 2);
}