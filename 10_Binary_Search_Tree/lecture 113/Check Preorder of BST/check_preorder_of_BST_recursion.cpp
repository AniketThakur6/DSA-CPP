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

void BST(vector<int> &arr, int &index, int lower, int upper)
{
  if (index == arr.size() || lower > arr[index] || upper < arr[index])
    return;

  int value = arr[index++];

  BST(arr, index, lower, value);
  
  BST(arr, index, value, upper);
}

bool canRepresentBST(vector<int> &arr)
{
  // code here
  int index = 0;

  BST(arr, index, INT_MIN, INT_MAX);

  return index == arr.size();
}

int main()
{
  vector<int> preorder = {
      50, 30, 20, 10, 25, 40, 35, 45,
      70, 60, 55, 65, 80, 75, 72 ,78 , 90,
      85, 95, 100,};

  int index = 0;

  cout << canRepresentBST(preorder);
}
