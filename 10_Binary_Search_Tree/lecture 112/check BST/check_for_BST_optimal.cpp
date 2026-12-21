#include <iostream>
#include <vector>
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

Node *createBST(Node *root, int x)
{
  if (!root)
  {
    Node *temp = new Node(x);
    return temp;
  }

  if (x < root->data)
    root->left = createBST(root->left, x);
  else
    root->right = createBST(root->right, x);

  return root;
}

bool isBST(Node *root, int &prev)
{
  if (!root)
    return 1;

  // left side
  if (!isBST(root->left, prev))
    return 0;

  // root node
  if (root->data <= prev)
    return 0;

  // update before moving to next
  prev = root->data;

  // right node
  return isBST(root->right, prev);
}

int main()
{
  vector<int> arr = {6, 3, 11, 5, 7, 18, 12, 2, 10};
  Node *root = NULL;

  for (int i = 0; i < arr.size(); i++)
    root = createBST(root, arr[i]);

  // check for BST
  int prev = INT_MIN;
  cout << isBST(root, prev);
};
