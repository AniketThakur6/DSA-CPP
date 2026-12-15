#include <iostream>
#include <vector>
#include <queue>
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


int height(Node*root,bool &valid){
  if(!root)
  return 0;

  if(!valid)
  return valid;

  int l = height(root->left,valid);
  int r = height(root->right,valid);

  if(abs(l-r)>1)
  valid=0;

  return (1+max(l,r));
}

bool isBalanced(Node* root){
  bool valid =1;

  height(root,valid);

  return valid;
}

int main()
{
  vector<int> arr = {
      1,
      2,
      4, -1, -1,
      -1,
      3,
      10, -1, -1,
      5,
      6, -1, -1,
      7, -1, -1};
  int index = 0;
  Node *root = binaryTree(arr, index);

  cout << "tree is balance or not: " << ( isBalanced(root) ? "Yes" : "No");
}