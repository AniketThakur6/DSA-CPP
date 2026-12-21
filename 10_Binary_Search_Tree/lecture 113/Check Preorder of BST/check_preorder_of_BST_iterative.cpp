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

bool canRepresentBST(vector<int> &arr)
{
  // code here
  stack<int> lower, upper;
  lower.push(INT_MIN);
  upper.push(INT_MAX);
  int left, right;

  for (int i = 0; i < arr.size(); i++)
  {
    if (arr[i] < lower.top())
      return 0;

    while (arr[i] > upper.top())
    {
      lower.pop();
      upper.pop();
    }

    left = lower.top();
    right = upper.top();

    lower.pop();
    upper.pop();

    // right
    lower.push(arr[i]);
    upper.push(right);

    // left
    lower.push(left);
    upper.push(arr[i]);
  }

  return 1;
}

int main()
{
  vector<int> preorder = {
      50,
      30,
      20,
      10,
      25,
      40,
      35,
      45,
      70,
      60,
      55,
      65,
      80,
      75,
      72,
      78,
      90,
      85,
      95,
      100};

  int index = 0;

  cout << canRepresentBST(preorder);
}
