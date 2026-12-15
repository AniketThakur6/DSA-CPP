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

bool isIdentical(Node *r1, Node *r2)
{
  if (!r1 && !r2)
    return 1;

  if ((!r1 && r2) || (r1 && !r2))
    return 0;

  if (r1->data != r2->data)
    return 0;

  return (isIdentical(r1->left, r2->left) && isIdentical(r1->right, r2->right));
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
  int index1 = 0, index2 = 0;
  Node *r1 = binaryTree(arr, index1);
  Node *r2 = binaryTree(arr, index2);

  cout << "Both binary Tree is identical or not: " << (isIdentical(r1, r2) ? "Yes identical" : "Not identical");
}