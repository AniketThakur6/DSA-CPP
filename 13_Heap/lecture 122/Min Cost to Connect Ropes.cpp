#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int minCost(vector<int> &arr)
{
  priority_queue<int, vector<int>, greater<int>> p;

  for (int i = 0; i < arr.size(); i++)
    p.push(arr[i]);

  int cost = 0;

  while (p.size() > 1)
  {
    int rope = p.top();
    p.pop();

    rope += p.top();
    p.pop();

    cost += rope;

    p.push(rope);
  }

  return cost;
}

int main()
{
  vector<int> arr = {4, 3, 2, 6, 5, 8, 1, 7, 9, 10}; // cost:- 173

  cout << "Min Cost to Connect Ropes: " << minCost(arr);
}