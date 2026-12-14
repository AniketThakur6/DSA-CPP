#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <algorithm>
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

void print(Node *root)
{
  if (!root)
    return;

  cout << root->data << " ";
  print(root->right);
}

void flatten(Node *root)
{
  while (root)
  {
    if (!root->left)
    {
      root = root->right;
    }
    else
    {
      Node *curr = root->left;

      while (curr->right)
        curr = curr->right;

      curr->right = root->right;
      root->right = root->left;
      root->left = NULL;

      root = root->right;
    }
  }
}

int main()
{
  vector<int> arr = {
      1,
      2,
      4, 8, -1, -1, 9, -1, -1,
      5, 10, -1, -1, 11, -1, -1,
      3,
      6, 12, -1, -1, 13, -1, -1,
      7, 14, 16, -1, -1, 17, -1, -1,
      15, 18, -1, -1, 19, -1, -1};
  int index = 0;
  Node *root = binaryTree(arr, index);

  flatten(root);

  print(root);
}