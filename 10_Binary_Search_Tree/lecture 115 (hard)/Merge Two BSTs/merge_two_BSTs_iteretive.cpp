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

void inorder(Node *root, vector<int> &ans)
{
  stack<Node *> st;

  while (root || !st.empty())
  {
    while (root)
    {
      st.push(root);
      root = root->left;
    }

    ans.push_back(st.top()->data);

    root = st.top()->right;
    st.pop();
  }
}

vector<int> mergeBST(Node *root1, Node *root2)
{
  vector<int> ans1, ans2;

  inorder(root1, ans1);
  inorder(root2, ans2);

  // merge ans1 ans2 into ans
  int i = 0, j = 0;
  vector<int> ans;

  while (i < ans1.size() && j < ans2.size())
  {

    if (ans1[i] < ans2[j])
      ans.push_back(ans1[i++]);
    else
      ans.push_back(ans2[j++]);
  }

  while (i < ans1.size())
    ans.push_back(ans1[i++]);

  while (j < ans2.size())
    ans.push_back(ans2[j++]);

  return ans;
}

int main()
{
  vector<int> arr = {6, 3, 11, 5, 7, 18, 12, 2, 10, 13};
  vector<int> arr1 = {6, 3, 8, 20, 4, 2, 1, 40, 9, 27};

  Node *root1 = NULL, *root2 = NULL;

  for (int i = 0; i < arr.size(); i++)
    root1 = insert(root1, arr[i]);

  for (int i = 0; i < arr1.size(); i++)
    root2 = insert(root2, arr1[i]);

  vector<int> ans = mergeBST(root1, root2);

  for (int i : ans)
    cout << i << " ";
}
