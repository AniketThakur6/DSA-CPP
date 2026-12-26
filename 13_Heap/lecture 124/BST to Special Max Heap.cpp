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

Node *insert(Node *root, int key)
{
  if (!root)
  {
    Node *temp = new Node(key);
    return temp;
  }

  if (key < root->data)
    root->left = insert(root->left, key);
  else
    root->right = insert(root->right, key);

  return root;
}

void inorder(Node *root, vector<int> &ans)
{
  if (!root)
    return;

  inorder(root->left, ans);
  ans.push_back(root->data);
  inorder(root->right, ans);
}

void postOrder(Node *root, vector<int> &ans, int &index)
{
  if (!root)
    return;

  postOrder(root->left, ans, index);
  postOrder(root->right, ans, index);
  root->data = ans[index++];
}

void convertToMaxHeap(Node *root)
{
  vector<int> ans;
  inorder(root, ans);

  int index = 0;
  postOrder(root, ans, index);
}

void post(Node *root)
{
  if (!root)
    return;

  post(root->left);
  post(root->right);
  cout << root->data << " ";
}

int main()
{

  vector<int> arr = {100, 90, 70, 60, 80, 50, 40};
  Node *root = NULL;

  for (int i = 0; i < arr.size(); i++)
    root = insert(root, arr[i]);

  convertToMaxHeap(root);

  post(root);
}