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

int countLeaf(Node *root)
{
  // if tree dont exist
  if(!root)
  return 0;

  if (!root->left &&!root->right)
    return 1;

  return (countLeaf(root->left) + countLeaf(root->right));
}

int main()
{
  vector<int> arr = {
      1,
      2,
      3, -1, -1,
      4, -1, -1,
      5,
      6, -1, -1,
      7, -1, -1};
  int index = 0;
  Node *root = binaryTree(arr, index);

  cout << "Total size of Tree: " << countLeaf(root);
}