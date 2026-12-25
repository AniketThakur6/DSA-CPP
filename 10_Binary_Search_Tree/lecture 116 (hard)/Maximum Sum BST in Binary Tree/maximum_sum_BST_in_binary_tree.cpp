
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

  Box(int val)
  {
    BST = 1;
    sum = val;
    min = max = val;
  }
};

Box *find(Node *root, int &maxSum)
{
  if (!root)
    return NULL;

  if (!root->left && !root->right)
  {
    maxSum = max(maxSum, root->data);
    return new Box(root->data);
  }
  else if (!root->right && root->left)
  {
    Box *head = find(root->left, maxSum);

    if (head->BST && head->max < root->data)
    {
      head->sum += root->data;
      head->max = root->data;

      maxSum = max(maxSum, head->sum);
      return head;
    }
    else
    {
      head->BST = 0;
      return head;
    }
  }
  else if (!root->left && root->right)
  {
    Box *head = find(root->right, maxSum);

    if (head->BST && head->min > root->data)
    {
      head->sum += root->data;
      head->min = root->data;

      maxSum = max(maxSum, head->sum);
      return head;
    }
    else
    {
      head->BST = 0;
      return head;
    }
  }
  else
  {
    Box *lefthead = find(root->left, maxSum);
    Box *righthead = find(root->right, maxSum);

    if (lefthead->BST && righthead->BST &&
        lefthead->max < root->data &&
        righthead->min > root->data)
    {
      Box *head = new Box(root->data);

      head->sum += lefthead->sum + righthead->sum;

      head->min = lefthead->min;
      head->max = righthead->max;

      maxSum = max(maxSum, head->sum);

      return head;
    }
    else
    {
      lefthead->BST = 0;
      return lefthead;
    }
  }
}

int maxSumBST(Node *root)
{
  int maxSum = 0;
  find(root, maxSum);
  return maxSum;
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
