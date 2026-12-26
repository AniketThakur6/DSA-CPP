#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int kthSmallest(vector<int> &arr, int k)
{
  priority_queue<int,vector<int>,greater<int>> p;

  for (int i = 0; i < k; i++)
    p.push(arr[i]);

  for (int i = k; i < arr.size(); i++)
  {
    if (arr[i] > p.top())
    {
      p.pop();
      p.push(arr[i]);
    }
  }

  return p.top();
}

int main()
{
  vector<int> arr = {3,2,3,1,2,4,5,5,6};
  int k = 4;
  for (int i : arr)
    cout << i << " ";

  cout << "\n"
       << kthSmallest(arr, k);
}