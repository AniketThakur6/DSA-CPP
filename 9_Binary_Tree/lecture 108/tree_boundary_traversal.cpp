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

void leftSub(Node*root,vector<int> &ans){
  if(!root || (!root->left && !root->right))
  return;

  ans.push_back(root->data);

  if(root->left)
  leftSub(root->left,ans);
  else
  leftSub(root->right,ans);
}

void leaf(Node*root,vector<int> &ans){
  if(!root)
  return;

  if(!root->left && !root->right)
  {
    ans.push_back(root->data);
    return;
  }

  leaf(root->left,ans);
  leaf(root->right,ans);
}

void rightSub(Node*root,vector<int> &ans){
  if(!root || (!root->left && !root->right))
  return;

  if(root->right)
  rightSub(root->right,ans);
  else
  rightSub(root->left,ans);

  ans.push_back(root->data);
}

vector<int> boundaryTraversal(Node *root)
{
  vector<int> ans;

  // adding root in array
  ans.push_back(root->data);

  // left sub tree
  leftSub(root->left,ans);

  //leaf node
  if(root->left || root->right)
  leaf(root,ans);
 
  //right subtree
  rightSub(root->right,ans);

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

  vector<int> ans = boundaryTraversal(root);

  for (int i : ans)
    cout << i << " ";

  return 0;
}