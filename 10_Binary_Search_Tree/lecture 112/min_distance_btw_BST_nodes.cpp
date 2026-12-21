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

Node *createBST(Node *root, int x)
{
  if (!root)
  {
    Node *temp = new Node(x);
    return temp;
  }

  if (x < root->data)
    root->left = createBST(root->left, x);
  else
    root->right = createBST(root->right, x);

  return root;
}

void minDiffInBST(Node *root, int &prev, int &ans)
{
  if (!root)
    return;

  minDiffInBST(root->left, prev, ans);

  if (prev != INT_MIN)
    ans = min(ans, root->data - prev);

  prev = root->data;

  minDiffInBST(root->right, prev, ans);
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

int main()
{
  vector<int> arr = {6, 3, 11, 5, 7, 18, 12, 2, 10};
  Node *root = NULL;

  for (int i = 0; i < arr.size(); i++)
    root = createBST(root, arr[i]);

  inorder(root);

  cout << endl;
  // Minimum Distance Between BST Nodes
  int prev = INT_MIN;
  int ans = INT_MAX;

  minDiffInBST(root, prev, ans);

  cout << ans;
};
