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

int pathSum(Node *root, int &sum)
{
  if (!root)
    return 0;

  // leaf node
  if (!root->left && !root->right)
    return root->data;

  int left = pathSum(root->left, sum);
  int right = pathSum(root->right, sum);

  // if node is leaf node
  if (root->left && root->right)
  {
    sum = max(sum, root->data + left + right);
    return root->data + max(left, right);
  }

  // if only left exist
  if (root->left)
    return root->data + left;

  // if only right exist
  if (root->right)
    return root->data + right;

  // only leave error out
  return root->data + right;
}


// chatgpt solution
// {
//   int pathSum(Node * root, int &sum, bool &found)
//   {
//     if (!root)
//       return 0;

//     if (!root->left && !root->right)
//       return root->data;

//     int left = pathSum(root->left, sum, found);
//     int right = pathSum(root->right, sum, found);

//     if (root->left && root->right)
//     {
//       found = true;
//       sum = max(sum, root->data + left + right);
//       return root->data + max(left, right);
//     }

//     if (root->left)
//       return root->data + left;

//     return root->data + right;
//   }

//   int maxPathSum(Node * root)
//   {
//     int sum = INT_MIN;
//     bool found = false;

//     pathSum(root, sum, found);

//     return found ? sum : -1;
//   }
// }

int maxPathSum(Node *root)
{

  int sum = INT_MIN;
  int val = pathSum(root, sum);

  // if both side of root exist
  if (root->left && root->right)
    return sum;

  // if only one side of root exisit
  return max(sum, val);
}

int main()
{
  vector<int> arr = {
      1,
      2,
      4, 8, -1, -1, 9, -1, 14, -1, -1,
      5, -1, -1,
      3,
      6,
      10, 15, 20, -1, -1, -1, 16, -1, -1,
      11, -1, -1,
      7,
      12, 17, 21, -1, -1, 22, -1, -1,
      18, -1, -1,
      13, -1, 19, -1, -1};
  int index = 0;
  Node *root = binaryTree(arr, index);

  int target = 12;

  int result = maxPathSum(root);

  cout << "Max Path Sum Between Two Leaves : " << result;
}