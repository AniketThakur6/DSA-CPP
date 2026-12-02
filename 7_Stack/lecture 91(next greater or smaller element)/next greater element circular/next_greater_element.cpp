#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> nextGreater(vector<int> &arr)
{
  // code here
  vector<int> ans(arr.size(), -1);

  int round = 1;
  for (int i = 0; i < arr.size(); i++)
  {
    int round = 1;
    for (int j = i; j < arr.size(); j++)
    {
      if (arr[j] > arr[i])
      {
        ans[i] = arr[j];
        break;
      }

      if ((j == arr.size() - 1) && round)
      {
        j = -1; // bcauz in itreation it become 0 so it start loop from start not 1
        round = 0; // save it from getting stuck in infinite loop
      }
    }
  }

  return ans;
}

int main()
{
  vector<int> arr = {9, 7, 3, 1, 4, 2, 10, 9, 8};
  //[10, 10, 4, 4, 10, 10, -1, 10, 9]
  vector<int> ans = nextGreater(arr);
  for (int i : ans)
    cout << i << " ";
}