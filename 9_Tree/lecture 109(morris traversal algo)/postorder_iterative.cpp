#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <algorithm>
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

vector<int> postorder(Node *root)
{
  vector<int> ans;
 
  // this is NRL reverse of LRN (postorder)
  while(root){

    //if right dont exist
    if(!root->right){
      ans.push_back(root->data);
      root=root->left;
    }
    else{

      Node* curr = root->right;

      while(curr->left && curr->left != root)
      curr = curr->left;

      // if right subtree is not traversed
      if(curr->left==NULL){
        ans.push_back(root->data);
        curr->left = root;
        root=root->right;
      }
      else{
        curr->left = NULL;
        root=root->left;
      }
    }
  }
  
  reverse(ans.begin(),ans.end());

  return ans;
}

int main()
{
  vector<int> arr = {
      1,
      2,
      4, 8, -1, -1, 9, -1, -1,
      5, 10, -1, -1, 11, -1, -1,
      3,
      6, 12, -1, -1, 13, -1, -1,
      7, 14, 16, -1, -1, 17, -1, -1,
      15, 18, -1, -1, 19, -1, -1};
  int index = 0;
  Node *root = binaryTree(arr, index);

  vector<int> ans = postorder(root);

  for (int i : ans)
    cout << i << " ";

  return 0;
}