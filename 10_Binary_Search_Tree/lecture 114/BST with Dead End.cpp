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

bool isDeadEnd(Node*root,int lower,int upper){
  if(!root)
  return 0;

  //leaf node
  if(!root->left && !root->right)
  {
    if(root->data-lower == 1 && upper-root->data == 1)
    return 0;
    else 
    return 1;
  }

  return isDeadEnd(root->left,lower,root->data) || isDeadEnd(root->right,root->data,upper);

}

int main()
{

  vector<int> arr = {6, 3, 11, 5, 7, 18, 12, 2, 10};

  Node *root = NULL;

  for (int i = 0; i < arr.size(); i++)
    root = insert(root, arr[i]);

  // BST with Dead End
  cout<<isDeadEnd(root,0,INT_MAX);
}
