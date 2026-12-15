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

bool search(Node *root, int x)
{
  if (!root)
    return 0;

  if (root->data == x)
    return 1;

  if (root->data > x)
    return search(root->left, x);
  else
    return search(root->right, x);
}

int main()
{

  vector<int> arr = {6, 3, 11, 5, 7, 18, 12, 2, 10};

  Node *root = NULL;

  for (int i = 0; i < arr.size(); i++)
    root = insert(root, arr[i]);

  // traversal in Inorder
  int key = 0;
  bool res = search(root, key);

  cout << "the key " << key << " is present in tree or not : " << (res == 0 ? "not present " : "yes, present");
}
