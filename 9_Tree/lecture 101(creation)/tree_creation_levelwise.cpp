#include <iostream>
#include <queue>
using namespace std;

class Node
{
public:
  int data;
  Node *left, *right;

  Node(int val)
  {
    data = val;
    left = right = NULL;
  }
};

int main()
{
  int x, first, second;
  queue<Node *> q;

  cout << "Enter root node Value: ";
  cin >> x;

  Node *root = new Node(x);
  q.push(root);

  while (!q.empty())
  {
    Node *temp = q.front();
    q.pop();

    cout << "Enter left node Value of " << temp->data << " : ";
    cin >> first;

    if (first != -1)
    {
      temp->left = new Node(first);
      q.push(temp->left);
    }
    cout << "Enter right node Value of " << temp->data << " : ";
    cin >> second;

    if (first != -1){
      temp->right = new Node(second);
      q.push(temp->right);
    }
  }
  return 0;
}