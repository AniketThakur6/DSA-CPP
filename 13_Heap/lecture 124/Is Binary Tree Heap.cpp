#include <iostream>
#include <bits/stdc++.h>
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

Node *BuildBT(vector<int> &arr, int &index)
{
  if (arr[index] == -1)
  {
    index++;
    return NULL;
  }

  Node *root = new Node(arr[index++]);
  root->left = BuildBT(arr, index);
  root->right = BuildBT(arr, index);

  return root;
}

int count(Node *root)
{
  if (!root)
    return 0;

  return 1 + count(root->left) + count(root->right);
}

bool CBT(Node *root, int index, int totalNodes)
{
  if (!root)
    return 1;

  if (index >= totalNodes)
    return 0;

  return CBT(root->left, 2 * index + 1, totalNodes) && CBT(root->right, 2 * index + 2, totalNodes);
}

bool MaxHeap(Node *root)
{
  if (root->left)
  {
    if (root->data < root->left->data)
      return 0;

    if (!MaxHeap(root->left))
      return 0;
  }

  if (root->right)
  {
    if (root->data < root->right->data)
      return 0;

    return MaxHeap(root->right);
  }

  // left node
  return 1;
}

bool isHeap(Node *root)
{
  // count no of nodes
  int nodes = count(root);

  // check for CBT
  if (!CBT(root, 0, nodes))
    return 0;

  return MaxHeap(root);
}

int main()
{

  vector<int> arr = {100, 90, 70, -1, -1, 60, -1, -1, 80, 50, -1, -1, 40, -1, -1};
  int index = 0;
  Node *root = BuildBT(arr, index);

  cout << isHeap(root);
}