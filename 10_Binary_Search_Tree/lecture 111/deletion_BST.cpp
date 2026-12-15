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

Node *insert(Node *root, int target)
{
  if (!root)
  {
    Node *temp = new Node(target);
    return temp;
  }

  if (target < root->data)
    root->left = insert(root->left, target);
  else
    root->right = insert(root->right, target);

  return root;
}

void inorder(Node *root)
{
  if (!root)
    return;

  // left
  inorder(root->left);

  // node
  cout << root->data << " ";

  // right
  inorder(root->right);
}

Node *deleteNode(Node *root, int target)
{
  // Step 1: If the tree or subtree is empty, return NULL.
  if (!root)
    return NULL;

  // Step 2: Search for the node to be deleted.
  else if (target < root->data)
  {
    // Target is smaller, so search in the left subtree.
    root->left = deleteNode(root->left, target);
    return root;
  }

  else if (target > root->data)
  {
    // Target is greater, so search in the right subtree.
    root->right = deleteNode(root->right, target);
    return root;
  }

  // We found the node that needs to be deleted.
  else
  {
    // Case 1: The node is a leaf node (has no children).
    if (!root->left && !root->right)
    {
      // Delete the node and return NULL to its parent.
      delete root;
      return NULL;
    }

    // Case 2: The node has only a left child.
    else if (!root->right)
    {
      // Store the left child because it will replace the deleted node.
      Node *temp = root->left;

      // Delete the current node.
      delete root;

      // Return the left child to connect it with the parent.
      return temp;
    }

    // Case 3: The node has only a right child.
    else if (!root->left)
    {
      // Store the right child because it will replace the deleted node.
      Node *temp = root->right;

      // Delete the current node.
      delete root;

      // Return the right child to connect it with the parent.
      return temp;
    }

    // Case 4: The node has both left and right children.
    else
    {
      // Step 1: Find the greatest element in the left subtree.
      // This is the rightmost node of the left subtree.
      Node *child = root->left;
      Node *parent = root;

      while (child->right)
      {
        // Keep track of the parent of the current node.
        parent = child;

        // Move towards the rightmost node.
        child = child->right;
      }

      // Step 2: Check whether the predecessor is different from root->left.
      if (root != parent)
      {
        // Step 3: Connect the predecessor's left subtree
        // to its original parent.
        parent->right = child->left;

        // Step 4: Attach the original right subtree to the predecessor.
        child->right = root->right;

        // Step 5: Attach the original left subtree to the predecessor.
        child->left = root->left;

        // Step 6: Delete the node we originally wanted to remove.
        delete root;

        // Step 7: Return the predecessor as the new root of this subtree.
        return child;
      }

      // Case 4.1: The predecessor is the immediate left child of root.
      else
      {
        // Its left subtree is already correctly connected.
        // Only attach the original right subtree.
        child->right = root->right;

        // Delete the node we originally wanted to remove.
        delete root;

        // Return the predecessor as the new root of this subtree.
        return child;
      }
    }
  }
}

int main()
{

  vector<int> arr = {6, 3, 11, 5, 7, 18, 12, 2, 10};

  Node *root = NULL;

  for (int i = 0; i < arr.size(); i++)
    root = insert(root, arr[i]);

  cout << "Before: ";
  inorder(root);

  // traversal in Inorder
  int key = 10;
  root = deleteNode(root, key);

  cout << "\nAfter : ";
  inorder(root);
}
