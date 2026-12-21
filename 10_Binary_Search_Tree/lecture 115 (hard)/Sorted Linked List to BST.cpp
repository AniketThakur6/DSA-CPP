#include <iostream>
#include <vector>
using namespace std;

class LNode{
  public:
  int data;
  LNode* next;

  LNode(int val){
    data=val;
    next = NULL;
  }
};

class TNode{
  public:
  int data;
  TNode*left,*right;

  TNode(int val){
    data = val;
    left=right=NULL;
  }
};

void inorder(TNode* root){
  if(!root)
  return;

  inorder(root->left);
  cout<<root->data<<" ";
  inorder(root->right);
}

LNode* createLL(vector<int>&arr,int &index){
  if(index==arr.size())
  return NULL;

  LNode* temp = new LNode(arr[index++]);
  temp->next = createLL(arr,index);

  return temp;
}

TNode* BuildBST(vector<int>&tree,int start,int end){
  if(start>end)
  return NULL;

  int mid = start+(end-start+1)/2;

  TNode* root = new TNode(tree[mid]);

  root->left = BuildBST(tree,start,mid-1);
  root->right = BuildBST(tree,mid+1,end);

  return root;
}

TNode* sortedListToBST(LNode*head){
  vector<int> tree;

  while(head){
    tree.push_back(head->data);
    head=head->next;
  }

  return BuildBST(tree,0,tree.size()-1);
}

int main(){
  vector<int> arr = {1,2,3,4,5,6,7,8};
  int index = 0;
  LNode* head = createLL(arr,index);

  // Sorted Linked List to BST
  TNode*root = sortedListToBST(head);

  inorder(root);

}