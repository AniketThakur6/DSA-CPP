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

int burn(Node *root, int &timer, int target)
{
  if (!root)
    return 0;

  if (root->data == target)
    return -1;

  int left = burn(root->left, timer, target);
  int right = burn(root->right, timer, target);

  // 1. Burning is happening on LEFT side
  if (left < 0)
  {
    timer = max(timer, abs(left) + right);
    return left - 1;
  }

  // 2. Burning is happening on RIGHT side
  if (right < 0)
  {
    timer = max(timer, abs(right) + left);
    return right - 1;
  }

  // 3. Target is not present in either subtree
  return 1 + max(left, right);
}

void find(Node *root, int target, Node *&burnNode)
{
  if (!root)
    return;

  if (root->data == target)
  {
    burnNode = root;
    return;
  }

  find(root->left, target, burnNode);
  find(root->right, target, burnNode);
}

int Height(Node *root)
{
  if (!root)
    return 0;

  return 1 + max(Height(root->left), Height(root->right));
}

int minTime(Node *root, int target)
{

  // upper part burning time of burning node 
  int timer = 0;
  burn(root, timer, target);

  // lower part of burning node
  // finding address of burning node
  Node *burnNode = NULL;
  find(root, target, burnNode);

  // find height burning lower subtree
  int high = Height(burnNode) - 1;

  return max(timer, high);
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

  int time = minTime(root, target);

  cout << "Burning Time of Tree: " << time;
}