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

vector<int> preorder(Node *root)
{
  vector<int> ans;

  while (root)
  {
    // left is not exist
    if (!root->left)
    {
      ans.push_back(root->data);
      root = root->right;
    }
    // left is exist
    else
    {

      Node *curr = root->left;

      while (curr->right && curr->right != root)
        curr = curr->right;

      // if not treversed
      if (curr->right == NULL)
      {
        ans.push_back(root->data);
        curr->right = root;
        root = root->left;
      }
      // if it is tarversed
      else
      {
        curr->right = NULL;
        root = root->right;
      }
    }
  }

  return ans;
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

  vector<int> ans = preorder(root);

  for (int i : ans)
    cout << i << " ";

  return 0;
}