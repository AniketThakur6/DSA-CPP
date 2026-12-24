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

Node *buildTree(vector<int> &arr, int &index)
{
  if (index >= arr.size() || arr[index] == -1)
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
  int size, min, max;

  Box()
  {
    BST = 1;
    size = 0;
    min = INT_MAX;
    max = INT_MIN;
  }
};

Box *find(Node *root, int &total)
{
  if (!root)
    return new Box();

  Box *lefthead = find(root->left, total);
  Box *righthead = find(root->right, total);

  if (lefthead->BST && righthead->BST &&
      lefthead->max < root->data &&
      righthead->min > root->data)
  {

    Box *head = new Box();

    head->size = lefthead->size + righthead->size + 1;
    head->min = min(root->data, lefthead->min);
    head->max = max(root->data, righthead->max);

    total = max(total, head->size);

    return head;
  }
  else
  {
    lefthead->BST = 0;
    return lefthead;
  }
}

int largestBst(Node *root)
{
  int total = 0;
  find(root, total);
  return total;
}

int main()
{
  vector<int> arr = {
      50, 30, 5, -1, -1, 20, -1, -1,
      60, 45, -1, -1, 70, 65, -1, -1, 80, -1, -1};

  int index = 0;
  Node *root = buildTree(arr, index);

  cout << "Largest BST Size: " << largestBst(root);

  return 0;
}
