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

void perorder(Node *root, vector<int> &ans)
{
  if (!root)
    return;

  // node
  ans.push_back(root->data);

  // left
  perorder(root->left, ans);

  // right
  perorder(root->right, ans);
}

Node *ArrayToBST(vector<int> &arr, int start, int end)
{
  if (start > end)
    return NULL;

  int mid = start + (end - start) / 2;

  Node *root = new Node(arr[mid]);

  root->left = ArrayToBST(arr, start, mid - 1);
  root->right = ArrayToBST(arr, mid + 1, end);

  return root;
}

vector<int> sortedArrayToBST(vector<int> &arr)
{

  Node *root = ArrayToBST(arr, 0, arr.size() - 1);

  vector<int> ans;
  perorder(root, ans);

  return ans;
}

int main()
{
  vector<int> nums = {2, 3, 5, 6, 7, 10, 11, 12, 18};

  vector<int> ans = sortedArrayToBST(nums);

  cout << "Preorder Traversal: ";

  for (int x : ans)
    cout << x << " ";

  cout << endl;

  return 0;
};