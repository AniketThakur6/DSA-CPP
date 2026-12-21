#include <iostream>
#include <stack>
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

vector<int> findCommon(Node *root1, Node *root2)
{
  vector<int> ans;
  stack<Node *> s1, s2;

  while (root1)
  {
    s1.push(root1);
    root1 = root1->left;
  }

  while (root2)
  {
    s2.push(root2);
    root2 = root2->left;
  }

  while (!s1.empty() && !s2.empty())
  {

    if (s1.top()->data == s2.top()->data)
    {
      ans.push_back(s1.top()->data);

      root1 = s1.top()->right;
      root2 = s2.top()->right;

      s1.pop();
      s2.pop();
    }

    else if (s1.top()->data > s2.top()->data)
    {
      root2 = s2.top()->right;
      s2.pop();
    }

    else
    {
      root1 = s1.top()->right;
      s1.pop();
    }

    while (root1)
    {
      s1.push(root1);
      root1 = root1->left;
    }

    while (root2)
    {
      s2.push(root2);
      root2 = root2->left;
    }
  }

  return ans;
}

int main()
{

  vector<int> arr = {6, 3, 11, 5, 7, 18, 12, 2, 10};

  vector<int> arr1 = {6, 3, 8, 20, 4, 2, 1, 40, 9, 27};

  Node *root1 = NULL, *root2 = NULL;

  for (int i = 0; i < arr.size(); i++)
    root1 = insert(root1, arr[i]);

  for (int i = 0; i < arr1.size(); i++)
    root2 = insert(root2, arr1[i]);

  // BST Keys in Range
  vector<int> ans = findCommon(root1, root2);

  for (int i : ans)
    cout << i << " ";
}
