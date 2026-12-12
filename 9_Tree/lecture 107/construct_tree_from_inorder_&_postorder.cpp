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

Node *tree(vector<int> &in, vector<int> &post, int InStart, int InEnd, int index)
{

  if (InStart > InEnd)
    return NULL;

  Node *root = new Node(post[index]);

  int pos = find(in, post[index], InStart, InEnd);

  root->right = tree(in, post, pos + 1, InEnd, index - 1);
  root->left = tree(in, post, InStart, pos - 1, index - (InEnd - pos) - 1);

  return root;
}

Node *buildTree(vector<int> &inorder, vector<int> &postorder)
{
  return tree(inorder, postorder, 0, inorder.size() - 1, postorder.size() - 1);
}

int main()
{

  vector<int> in = {4, 2, 8, 5, 1, 6, 3, 9, 7, 10};

  vector<int> post = {4, 8, 5, 2, 6, 9, 10, 7, 3, 1};

  Node *root = buildTree(in, post);
}