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

Node* insert(Node*root,int target){
  if(!root)
  {
    Node*temp = new Node(target);
    return temp;
  }

  if(target<root->data)
  root->left = insert(root->left,target);
  else
  root->right = insert(root->right,target);

  return root;
}

void inorder(Node*root){
  if(!root)
  return;

  //left
  inorder(root->left);

  //node
  cout<<root->data<<" ";

  //right
  inorder(root->right);
}

int main(){

  vector<int> arr={6,3,11,5,7,18,12,2,10};

  Node*root = NULL;

  for(int i=0;i<arr.size();i++)
  root = insert(root,arr[i]);

  //traversal in Inorder
  inorder(root);

}
