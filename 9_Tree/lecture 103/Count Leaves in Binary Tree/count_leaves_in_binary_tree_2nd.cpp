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

void countLeaf(Node *root, int &count)
{
  // if tree dont exist
  if (!root)
    return;

  if (!root->left && !root->right)
  {
    count++;
    return;
  }

  countLeaf(root->left, count);
  countLeaf(root->right, count);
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

  int count = 0;
  countLeaf(root, count);
  cout << "Total size of Tree: " << count;
}