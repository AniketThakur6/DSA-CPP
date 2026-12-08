#include <iostream>
#include <vector>
#include <stack>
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

Node *binaryTree(vector<int> &arr, int &index)
{
  if (arr[index] == -1)
  {
    index++;
    return NULL;
  }

  Node *temp = new Node(arr[index++]);

  // left
  temp->left = binaryTree(arr, index);

  // right
  temp->right = binaryTree(arr, index);

  return temp;
}

vector<int> zigZagTraversal(Node *root)
{
  stack<Node *> s1; // right to left
  stack<Node *> s2; // left to right

  vector<int> ans;
  s1.push(root);

  while (!s1.empty() || !s2.empty())
  {

    // right to left
    if (!s1.empty())
    {
      while (!s1.empty())
      {
        Node *temp = s1.top();
        s1.pop();

        ans.push_back(temp->data);

        if (temp->right)
          s2.push(temp->right);

        if (temp->left)
          s2.push(temp->left);
      }
    }

    // left to right
    else
    {
      while (!s2.empty())
      {
        Node *temp = s2.top();
        s2.pop();

        ans.push_back(temp->data);

        if (temp->left)
          s1.push(temp->left);

        if (temp->right)
          s1.push(temp->right);
      }
    }
  }

  return ans;
}

int main()
{
  vector<int> arr = {
      1,
      2,
      4, -1, -1,
      -1,
      3,
      10, -1, -1,
      5,
      6, -1, -1,
      7, -1, -1};
  int index = 0;
  Node *root = binaryTree(arr, index);

  vector<int> ans = zigZagTraversal(root);
  for (int i : ans)
    cout << i << " ";
}