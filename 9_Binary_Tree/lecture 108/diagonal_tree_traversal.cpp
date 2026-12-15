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

void find(Node *root, int pos, int &l)
{
  if (!root)
    return;

  l = max(pos, l);

  find(root->left, pos + 1, l);
  find(root->right, pos, l);
}

void findDig(Node *root, int pos, vector<vector<int>> &temp)
{
  if (!root)
    return;

  temp[pos].push_back(root->data);

  findDig(root->left, pos + 1, temp);
  findDig(root->right, pos, temp);
}

vector<int> diagonal(Node *root)
{
  vector<int> ans;

  if (!root)
    return ans;

  int l = 0;

  find(root, 0, l);

  vector<vector<int>> temp(l+1);

  findDig(root, 0, temp);

  for (int i = 0; i < temp.size(); i++)
    for (int j = 0; j < temp[i].size(); j++)
      ans.push_back(temp[i][j]);

  return ans;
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

  vector<int> ans = diagonal(root);

  for (int i : ans)
    cout << i << " ";

  return 0;
}