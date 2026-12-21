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

void inorder(Node*root){
  if(!root)
  return;

  inorder(root->left);
  cout<<root->data<<" ";
  inorder(root->right);
}

Node* bstFromPreorder(vector<int> &preorder,int &index,int lower,int upper){
  if(index == preorder.size() || lower > preorder[index] || upper<preorder[index])
  return NULL;

  Node* root = new Node(preorder[index++]);

  root->left = bstFromPreorder(preorder,index,lower,root->data);
  root->right = bstFromPreorder(preorder,index,root->data,upper);

  return root;
}

int main()
{
  vector<int> preorder = {
      50, 30, 20, 10, 25, 40, 35, 45,
      70, 60, 55, 65, 80, 72,75, 78 , 90,
      85, 95, 100 };

  int index = 0;    

  Node *root = bstFromPreorder(preorder,index,INT_MIN,INT_MAX);

  inorder(root);

};
