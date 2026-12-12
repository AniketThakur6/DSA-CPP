#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <algorithm>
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

void find(Node *root, int pos, int &l, int &r)
{
  if (!root)
    return;

  l = min(pos, l);
  r = max(pos, r);

  find(root->left, pos - 1, l, r);
  find(root->right, pos + 1, l, r);
}

vector<int> verticalOrder(Node *root)
{
  int l = 0, r = 0;

  // max value of l , r of tree
  find(root, 0, l, r);

  vector<vector<int>> negative(abs(l) + 1);
  vector<vector<int>> positive(r + 1);

  // for wise trav
  queue<Node *> q;
  queue<int> index;
  q.push(root);
  index.push(0);

  while (!q.empty())
  {

    Node *temp = q.front();
    q.pop();

    int pos = index.front();
    index.pop();

    if (pos >= 0)
      positive[pos].push_back(temp->data);
    else
      negative[abs(pos)].push_back(temp->data);

    if (temp->left)
    {
      q.push(temp->left);
      index.push(pos - 1);
    }

    if (temp->right)
    {
      q.push(temp->right);
      index.push(pos + 1);
    }
  }

  // copy back in 1D arrary
  vector<int> ans;

  for (int i = negative.size() - 1; i > 0; i--)
    for (int j = 0; j < negative[i].size(); j++)
      ans.push_back(negative[i][j]);

  for (int i = 0; i < positive.size(); i++)
    for (int j = 0; j < positive[i].size(); j++)
      ans.push_back(positive[i][j]);

  return ans;

  // if return type is vector<vector<int>> ans;

  // vector<vector<int>> ans;

  // for (int i = neg.size() - 1; i >= 1; i--)
  //   ans.push_back(neg[i]);

  // for (int i = 0; i < positive.size(); i++)
  //   ans.push_back(positive[i]);

  // return ans;

  
}

int main()
{
  vector<int> arr = {
      1,
      2,
      4, 8, -1, -1, 9, -1, -1,
      5, 10, -1, -1, 11, -1, -1,
      3,
      6, 12, -1, -1, 13, -1, -1,
      7, 14, 16, -1, -1, 17, -1, -1,
      15, 18, -1, -1, 19, -1, -1};
  int index = 0;
  Node *root = binaryTree(arr, index);

  vector<int> ans = verticalOrder(root);

  for (int i : ans)
    cout << i << " ";

  return 0;
}