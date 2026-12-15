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

void find(Node*root,int pos,int &l,int &r){
  if(!root)
  return;

  l = min(pos,l);
  r = max(pos,r);

  find(root->left,pos-1,l,r);
  find(root->right,pos+1,l,r);
}

vector<int> topView(Node *root)
{
  int l=0,r=0;

  //finding left right
  find(root,0,l,r);

  vector<int> ans(r-l+1);
  vector<bool> filled(r-l+1,0);

  queue<Node*> q;
  queue<int> index;
  q.push(root);
  index.push(-1*l);

  while(!q.empty()){
    Node*temp=q.front();
    q.pop();

    int pos = index.front();
    index.pop();

    if(!filled[pos])
    {
      filled[pos]=1;

      ans[pos] = temp->data;
    }

    if(temp->left)
    {
      q.push(temp->left);
      index.push(pos-1);
    }

    if(temp->right){
      q.push(temp->right);
      index.push(pos+1);
    }
  }

  return ans;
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

  vector<int> ans = topView(root);
  for (int i : ans)
    cout << i << " ";
}