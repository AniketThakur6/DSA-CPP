#include <iostream>
#include <vector>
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

Node *binaryTree(vector<int> &arr, int &index)
{
  if (arr[index] == -1)
  {
    index++;
    return NULL;
  }

  Node *temp = new Node(arr[index++]);

  // left
  temp->left = binaryTree(arr, index);

  // right
  temp->right = binaryTree(arr, index);

  return temp;
}

bool parent(Node *root, int a, int b)
{
  if (!root)
    return 0;

  if (root->left && root->right)
  {
    if (root->left->data == a && root->right->data == b)
      return 1;

    if (root->left->data == b && root->right->data == a)
      return 1;
  }

  return parent(root->left, a, b) || parent(root->right, a, b);
}

bool areCousins(Node *root, int a, int b)
{
  // code here
  if (!root || a == b)
    return false;

  queue<Node *> q;
  q.push(root);

  int l1 = -1, l2 = -1, level = 0;

  while (!q.empty())
  {
    int n = q.size();

    while (n--)
    {
      Node *temp = q.front();
      q.pop();

      if (temp->data == a)
        l1 = level;

      if (temp->data == b)
        l2 = level;

      if (temp->left)
        q.push(temp->left);

      if (temp->right)
        q.push(temp->right);
    }

    level++;

    if (l1 != l2)
      return 0;

    if (l1 != -1)
      break;
  }

  //
  return l1 != -1 && l2 != -1 && !parent(root, a, b);
}

int main()
{
  vector<int> arr = {
      1,
      2,
      4, -1, -1,
      -1,
      3,
      10, -1, -1,
      5,
      6, -1, -1,
      7, -1, -1};
  int index = 0;
  Node *root = binaryTree(arr, index);

  cout << "this cousins or not: " << (areCousins(root, 10, 4) ? "Yes" : "No");
}