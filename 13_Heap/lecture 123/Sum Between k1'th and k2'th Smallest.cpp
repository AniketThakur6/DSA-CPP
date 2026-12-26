#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int sumBetweenK1K2(vector<int> &arr, int k1, int k2)
{
  // code here
  priority_queue<int> p1;
  priority_queue<int> p2;

  for (int i = 0; i < k1; i++)
    p1.push(arr[i]);

  for (int i = 0; i < k2 - 1; i++)
    p2.push(arr[i]);

  for (int i = k1; i < arr.size(); i++)
  {
    if (arr[i] < p1.top())
    {
      p1.pop();
      p1.push(arr[i]);
    }
  }

  for (int i = k2 - 1; i < arr.size(); i++)
  {
    if (arr[i] < p2.top())
    {
      p2.pop();
      p2.push(arr[i]);
    }
  }

  int sum1 = 0, sum2 = 0;

  while (!p1.empty())
  {
    sum1 += p1.top();
    p1.pop();
  }

  while (!p2.empty())
  {
    sum2 += p2.top();
    p2.pop();
  }

  return sum2 - sum1;
}

int main()
{
  vector<int> arr = {20, 8, 22, 4, 12, 10, 14};
  int k1 = 3, k2 = 6;
  cout << sumBetweenK1K2(arr, k1, k2);
}