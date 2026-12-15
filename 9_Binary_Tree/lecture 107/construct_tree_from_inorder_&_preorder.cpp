#include <iostream>
#include <vector>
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

int find(vector<int> &in, int x, int start, int end)
{
  for (int i = start; i <= end; i++)
  {
    if (in[i] == x)
      return i;
  }

  return -1;
}

Node *tree(vector<int> &in, vector<int> &pre, int inStart, int inEnd, int index)
{
  if (inStart > inEnd)
    return NULL;

  Node *root = new Node(pre[index]);

  int pos = find(in, pre[index], inStart, inEnd);

  root->left = tree(in, pre, inStart, pos - 1, index + 1);
  root->left = tree(in, pre, pos + 1, inEnd, index + (pos - inStart) + 1);

  return root;
}

Node *buildTree(vector<int> &inorder, vector<int> &preorder)
{
  return tree(inorder, preorder, 0, inorder.size() - 1, 0);
}

int main()
{

  vector<int> pre = {1, 2, 4, 8, 9, 5, 3, 6, 10, 7};
  vector<int> in = {4, 8, 2, 9, 5, 1, 6, 10, 3, 7};

  Node *root = buildTree(in, pre);
}