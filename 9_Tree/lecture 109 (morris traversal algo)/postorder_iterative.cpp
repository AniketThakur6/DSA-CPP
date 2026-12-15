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

vector<int> postorder(Node *root)
{
  vector<int> ans;

  // NRL = Node -> Right -> Left
  while (root)
  {
    // 1) RIGHT DOESN'T EXIST
    if (!root->right)
    {
      // -> Note down the data
      ans.push_back(root->data);

      // -> Move to LEFT
      root = root->left;
    }

    // 2) RIGHT EXISTS
    else
    {
      // Find the LEFTMOST node in RIGHT subtree
      Node *curr = root->right;

      while (curr->left && curr->left != root)
        curr = curr->left;

      // A) RIGHT SUBTREE NOT TRAVERSED
      if (curr->left == NULL)
      {
        // -> Note down the data
        ans.push_back(root->data);

        // -> Create the link (thread)
        curr->left = root;

        // -> Move to RIGHT
        root = root->right;
      }

      // B) RIGHT SUBTREE ALREADY TRAVERSED
      else
      {
        // -> Remove the link (thread)
        curr->left = NULL;

        // -> Move to LEFT
        root = root->left;
      }
    }
  }

  // 3) REVERSE THE ANSWER
  // NRL -> LRN (Actual Postorder)
  reverse(ans.begin(), ans.end());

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

  vector<int> ans = postorder(root);

  for (int i : ans)
    cout << i << " ";

  return 0;
}