#include <iostream>
#include <bits/stdc++.h>
using namespace std;

vector<int> kthLargest(vector<int> &arr, int k)
{
  priority_queue<int, vector<int>, greater<int>> p;

  vector<int> ans;

  for (int i = 0; i < arr.size(); i++)
  {
    p.push(arr[i]);

    if (p.size() < k)
    {
      ans.push_back(-1);
    }
    else
    {

      if (p.size() > k)
        p.pop();

      ans.push_back(p.top());
    }
  }

  return ans;
}

int main()
{
  // vector<int> arr = {1, 2, 3, 4, 5, 6, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
  vector<int> arr = {9, 15, 11, 2, 7, 14, 10, 5, 3, 15};
  int k = 100;
  vector<int> ans = kthLargest(arr, k);
  for (int i : ans)
    cout << i << " ";
}