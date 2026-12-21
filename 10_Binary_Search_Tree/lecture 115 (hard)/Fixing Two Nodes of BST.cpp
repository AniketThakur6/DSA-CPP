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

Node *buildBST(vector<int> &arr, int start, int end)
{
  if (start > end)
    return NULL;

  int mid = start + (end - start) / 2;

  Node *root = new Node(arr[mid]);

  root->left = buildBST(arr, start, mid - 1);
  root->right = buildBST(arr, mid + 1, end);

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

void correctTree(Node *root)
{
  Node *curr = NULL;
  Node *last = NULL, *present = NULL;
  Node *first = NULL, *second = NULL;

  while (root)
  {
    // left is not existing
    if (!root->left)
    {
      last = present;
      present = root;

      if (last && last->data > root->data)
      {
        if (!first)
          first = last;

        second = present;
      }

      root = root->right;
    }
    // left is existing
    else
    {
      curr = root->left;

      while (curr->right && curr->right != root)
        curr = curr->right;

      // not traversed
      if (!curr->right)
      {
        curr->right = root;
        root = root->left;
      }
      // travserd
      else
      {
        curr->right = NULL;
        last = present;
        present = root;

        if (last && last->data > present->data)
        {
          if (!first)
            first = last;

          second = present;
        }

        root = root->right;
      }
    }
  }
  swap(first->data, second->data);
}

int main()
{
  vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

  // Swap two positions to make BST invalid
  swap(arr[2], arr[7]);

  Node *root = buildBST(arr, 0, arr.size() - 1);

  // Fixing Two Nodes of BST 
  // here is morris traversal is used to make s.c :- O(1);
  correctTree(root);
  cout << "Tree : ";
  inorder(root);
  return 0;
}