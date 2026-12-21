#include <iostream>
#include <vector>
using namespace std;

class Node{
  public:
  int data;
  Node*left,*right;

  Node(int val){
    data = val;
    left=right=NULL;
  }
};

Node* createBST(Node*root,int x){
  if(!root){
    Node *temp = new Node(x);
    return temp; 
  }

  if(x<root->data)
  root->left = createBST(root->left,x);
  else
  root->right = createBST(root->right,x);

  return root;
}

void inorder(Node*root,vector<int> &ans){
  if(!root)
  return;

  inorder(root->left,ans);

  ans.push_back(root->data);

  inorder(root->right,ans);
}

bool isBST(Node* root){
  vector<int> ans;
  inorder(root,ans);

  for(int i=1;i<ans.size();i++)
  if(ans[i]<= ans[i-1])
  return 0;

  return 1;
}

int main(){
  vector<int> arr = {6,3,11,11,5,7,18,12,2,10};
  Node*root = NULL;

  for(int i=0;i<arr.size();i++)
  root = createBST(root,arr[i]);

  // check for BST
  cout<<isBST(root);
};

