#include <iostream>
#include <vector>
#include <queue>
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

vector<int> rightView(Node *root)
{
  queue<Node *> q;
  q.push(root);

  vector<int> ans;

  if (!root)
    return ans;

  while (!q.empty())
  {
    int n = q.size();

    ans.push_back(q.front()->data);

    while (n--)
    {
      Node *temp = q.front();
      q.pop();

      if (temp->right)
        q.push(temp->right);

      if (temp->left)
        q.push(temp->left);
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

  vector<int> ans = rightView(root);
  for (int i : ans)
    cout << i << " ";
}