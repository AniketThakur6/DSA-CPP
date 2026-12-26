#include <iostream>
#include <bits/stdc++.h>
using namespace std;

vector<int> mergeHeap(vector<int> &arr1, vector<int> &arr2)
{
  // Write your code here
  priority_queue<int> p;

  for (int i = 0; i < arr1.size(); i++)
    p.push(arr1[i]);

  for (int i = 0; i < arr2.size(); i++)
    p.push(arr2[i]);

  vector<int> ans;

  while (!p.empty())
  {
    ans.push_back(p.top());
    p.pop();
  }

  return ans;
}

int main()
{
  vector<int> arr1 = {90, 80, 70, 40, 50, 60};
  vector<int> arr2 = {100, 85, 75, 65, 55};
  vector<int> ans = mergeHeap(arr1, arr2);
  for (int i : ans)
    cout << i << " ";
}