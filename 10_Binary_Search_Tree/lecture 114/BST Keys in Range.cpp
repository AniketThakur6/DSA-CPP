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

Node *insert(Node *root, int target)
{
  if (!root)
  {
    Node *temp = new Node(target);
    return temp;
  }

  if (target < root->data)
    root->left = insert(root->left, target);
  else
    root->right = insert(root->right, target);

  return root;
}

void nodesInRange(Node*root,vector<int> &ans,int n1,int n2)
{
  if(!root)
  return;

  if(root->data > n1 && root->data > n2)
  return nodesInRange(root->left,ans,n1,n2);

  else if(root->data < n1 && root->data < n2)
  return nodesInRange(root->right,ans,n1,n2);

  else{
    nodesInRange(root->left,ans,n1,n2);
    ans.push_back(root->data);
    nodesInRange(root->right,ans,n1,n2);
  }
}

int main()
{

  vector<int> arr = {6, 3, 11, 5, 7, 18, 12, 2, 10};

  Node *root = NULL;

  for (int i = 0; i < arr.size(); i++)
    root = insert(root, arr[i]);

  // BST Keys in Range
  vector<int> ans;

  int n1=3,n2=12;

  nodesInRange(root,ans,n1,n2);

  for(int i:ans)
  cout<<i<<" ";
}
