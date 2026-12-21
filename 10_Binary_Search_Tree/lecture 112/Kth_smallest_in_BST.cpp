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

void Ksmallest(Node *root, int &ans, int &k)
{
  if (!root)
    return;

  // trav in reverse of inorder LNR to RNL we,get answer from frist kth elem

  Ksmallest(root->left, ans, k);

  k--;

  if (k == 0)
    ans = root->data;

  if (k <= 0)
    return;

  Ksmallest(root->right, ans, k);
}

int main()
{
  vector<int> arr = {6, 3, 11, 5, 7, 18, 12, 2, 10};
  Node *root = NULL;

  for (int i = 0; i < arr.size(); i++)
    root = createBST(root, arr[i]);

  inorder(root);

  cout << endl;
  // Kth Largest in BST
  int k = 3;
  int ans = 0;

  Ksmallest(root, ans, k);

  cout << ans;
};
