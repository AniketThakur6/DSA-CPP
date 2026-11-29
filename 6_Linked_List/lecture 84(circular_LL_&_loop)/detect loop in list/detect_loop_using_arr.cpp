#include <iostream>
#include <vector>
using namespace std;

// t.c :- O(n^2) & s.c :- O(n)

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

bool check(vector<Node *> &visited, Node *curr)
{
  for (int i = 0; i < visited.size(); i++)
  {
    if (visited[i] == curr)
      return 1;
  }

  return 0;
}

bool detectLoop(Node *head)
{
  vector<Node *> visited;

  while (head)
  {
    if (check(visited, head))
      return 1;

    visited.push_back(head);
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