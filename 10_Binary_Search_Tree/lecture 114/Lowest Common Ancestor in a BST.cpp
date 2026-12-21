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

Node* findLCA(Node*root,int n1,int n2){
  if(!root)
  return NULL;

  if(root->data > n1 && root->data > n2)
  return findLCA(root->left,n1,n2);

  else if(root->data < n1 && root->data < n2)
  return findLCA(root->right,n1,n2);

  else
  return root;
}

int main()
{

  vector<int> arr = {6, 3, 11, 5, 7, 18, 12, 2, 10};

  Node *root = NULL;

  for (int i = 0; i < arr.size(); i++)
    root = insert(root, arr[i]);

  // Lowest Common Ancestor in a BST
  int n1 = 2,n2=18;
  cout<<findLCA(root,n1,n2)->data;
}
