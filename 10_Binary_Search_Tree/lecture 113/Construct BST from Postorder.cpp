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

void inorder(Node *root)
{
  if (!root)
    return;

  inorder(root->left);
  cout << root->data << " ";
  inorder(root->right);
}

Node *bstFromPostorder(vector<int> &postorder, int &index, int lower, int upper)
{
  if (index < 0 || lower > postorder[index] || upper < postorder[index])
    return NULL;

  Node *root = new Node(postorder[index--]);

  root->right = bstFromPostorder(postorder, index, root->data, upper);

  root->left = bstFromPostorder(postorder, index, lower, root->data);

  return root;
}

int main()
{
  vector<int> postorder = {
      10, 25, 20, 35, 45, 40, 30,
      55, 65, 60, 72, 78, 75,
      85, 100, 95, 90, 80, 70, 50};

  int index = postorder.size() - 1;

  Node *root = bstFromPostorder(postorder, index, INT_MIN, INT_MAX);

  inorder(root);
};
