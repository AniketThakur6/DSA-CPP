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

  // left child
  temp->left = binaryTree(arr, index);

  // right child
  temp->right = binaryTree(arr, index);

  return temp;
}

int main()
{
  vector<int> arr = {
      1,
      2,
      4, -1, -1,
      5, -1, -1,
      3,
      6, -1, -1,
      7, -1, -1};
  int index =0;    
  Node *root = binaryTree(arr, index);
  
}