
#include <iostream>
#include <vector>
#include <climits>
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

Node *buildTree(vector<int> &arr, int &index)
{
  if (index >= arr.size())
    return NULL;

  if (arr[index] == -1)
  {
    index++;
    return NULL;
  }

  Node *root = new Node(arr[index++]);

  root->left = buildTree(arr, index);
  root->right = buildTree(arr, index);

  return root;
}

class Box
{
public:
  bool BST;
  int sum, min, max;

  Box()
  {
    BST = 1;
    min = INT_MAX;
    max = INT_MIN;
    sum = 0;
  }
};

Box *find(Node *root, int &totalsum)
{
  if (!root)
    return new Box();

  Box *lefthead = find(root->left, totalsum);
  Box *righthead = find(root->right, totalsum);

  if (lefthead->BST && righthead->BST && lefthead->max < root->data && righthead->min > root->data)
  {
    Box *head = new Box();

    head->sum = root->data + lefthead->sum + righthead->sum;

    head->min = min(root->data, lefthead->min);
    head->max = max(root->data, righthead->max);

    totalsum = max(totalsum, head->sum);

    return head;
  }
  else
  {
    lefthead->BST = 0;
    return lefthead;
  }
}

int maxSumBST(Node *root)
{
  int totalsum = 0;
  find(root, totalsum);
  return totalsum;
}

int main()
{
  vector<int> arr = {
      50, 30, 5, -1, -1, 20, -1, -1,
      60, 45, -1, -1, 70, 65, -1, -1,
      80, -1, -1};

  int index = 0;
  Node *root = buildTree(arr, index);

  cout << "Maximum Sum BST: " << maxSumBST(root);

  return 0;
}
