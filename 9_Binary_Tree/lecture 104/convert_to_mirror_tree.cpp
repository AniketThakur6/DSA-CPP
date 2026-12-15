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

// preorder:- NLR
void preOrder(Node *root)
{
  if (root == NULL)
    return;

  cout << root->data << " "; // node
  preOrder(root->left);      // left
  preOrder(root->right);     // right
}

void mirrorTree(Node* root){
  if(!root)
  return;

  Node *temp = root->left;
  root->left=root->right;
  root->right=temp;

  mirrorTree(root->left);
  mirrorTree(root->right);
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
  cout<<"Before: ";
  preOrder(root);
  mirrorTree(root);
  cout<<"\nAfter : ";
  preOrder(root);
}