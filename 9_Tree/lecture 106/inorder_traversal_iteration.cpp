#include <iostream>
#include <vector>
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

vector<int> inOrder(Node *root)
{
  stack<Node*> s;
  stack<bool> visited;
  s.push(root);
  visited.push(0);

  vector<int> ans;

  while(!s.empty()){
    Node* temp = s.top();
    s.pop();

    bool flag = visited.top();
    visited.pop();

    if(!flag){
      if(temp->right){
        s.push(temp->right);
        visited.push(0);
      }

      s.push(temp);
      visited.push(1);

      if(temp->left){
        s.push(temp->left);
        visited.push(0);
      }
    }
    else{
      ans.push_back(temp->data);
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

  vector<int> ans = inOrder(root);
  for (int i : ans)
    cout << i << " ";
}