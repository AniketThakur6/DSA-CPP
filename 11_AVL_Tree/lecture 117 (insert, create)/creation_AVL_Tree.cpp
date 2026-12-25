#include <iostream>
#include <vector>
using namespace std;

class Node
{
public:
  int data, height;
  Node *left, *right;

  Node(int val)
  {
    data = val;
    height = 1;
    left = right = NULL;
  }
};

int getheight(Node *root)
{
  if (!root)
    return 0;

  return root->height;
}

int getbalance(Node *root)
{
  return getheight(root->left) - getheight(root->right);
}

// right rotation for left left unbalance
Node *rightRotation(Node *root)
{
  Node *child = root->left;
  Node *childRight = child->right;

  child->right = root;
  root->left = childRight;

  root->height = 1 + max(getheight(root->left), getheight(root->right));
  child->height = 1 + max(getheight(child->left), getheight(child->right));

  return child;
}

// left rotation for right right unbalance
Node *leftRotation(Node *root)
{
  Node *child = root->right;
  Node *childLeft = child->left;

  child->left = root;
  root->right = childLeft;

  root->height = 1 + max(getheight(root->left), getheight(root->right));
  child->height = 1 + max(getheight(child->left), getheight(child->right));

  return child;
}

Node *insert(Node *root, int key)
{
  if (!root)
    return new Node(key);

  if (key < root->data)
    root->left = insert(root->left, key);
  else if (key > root->data)
    root->right = insert(root->right, key);
  else
    return root;

  root->height = 1 + max(getheight(root->left), getheight(root->right));

  int balance = getbalance(root);

  // left left
  if (balance > 1 && key < root->left->data)
    return rightRotation(root);

  // right right
  else if (balance < -1 && key > root->right->data)
    return leftRotation(root);

  // left right
  else if (balance > 1 && key > root->left->data)
  {
    root->left = leftRotation(root->left);
    return rightRotation(root);
  }

  // right left
  else if (balance < -1 && key < root->right->data)
  {
    root->right = rightRotation(root->right);
    return leftRotation(root);
  }

  // balance
  else
    return root;
}

void inorder(Node *root)
{
  if (!root)
    return;

  inorder(root->left);
  cout << root->data << " ";
  inorder(root->right);
}

int main()
{
  Node *root = NULL;

  vector<int> arr = {10, 50, 25, 40, 20, 30};

  for (int key : arr)
    root = insert(root, key);

  cout << "Inorder: ";
  inorder(root);

  return 0;
}