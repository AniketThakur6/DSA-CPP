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

Node *deleteNode(Node *root, int key)
{
  if (!root)
    return NULL;

  if (key < root->data)
    root->left = deleteNode(root->left, key);
  else if (key > root->data)
    root->right = deleteNode(root->right, key);
  else
  {

    // leaf Node
    if (!root->left && !root->right)
    {
      delete root;
      return NULL;
    }

    // only right
    else if (!root->left && root->right)
    {
      Node *temp = root->right;
      delete root;
      return temp;
    }

    // only left
    else if (root->left && !root->right)
    {
      Node *temp = root->left;
      delete root;
      return temp;
    }

    // both node is present
    else
    {
      Node *curr = root->right;

      while (curr->left)
        curr = curr->left;

      root->data = curr->data;

      root->right = deleteNode(root->right, curr->data);
    }
  }

  root->height = 1 + max(getheight(root->left), getheight(root->right));

  int balance = getbalance(root);

  if (balance > 1)
  {
    // left left
    if (getbalance(root->left) >= 0)
      return rightRotation(root);
    // left right
    else
    {
      root->left = leftRotation(root->left);
      return rightRotation(root);
    }
  }
  else if (balance < -1)
  {
    // right right
    if (getbalance(root->right) <= 0)
      return leftRotation(root);
    else
    {
      root->right = rightRotation(root->right);
      return leftRotation(root);
    }
  }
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

  // Insert nodes
  for (int key : arr)
    root = insert(root, key);

  cout << "Inorder after insertion: ";
  inorder(root);

  // Delete a node
  root = deleteNode(root, 25);

  cout << "\nInorder after deletion: ";
  inorder(root);

  cout << endl;

  return 0;
}