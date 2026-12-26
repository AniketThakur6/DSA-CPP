#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int maxchoco(vector<int> &arr, int time)
{

  priority_queue<int> p;

  for (int i = 0; i < arr.size(); i++)
    p.push(arr[i]);

  int choco = 0;

  while (time && (!p.empty()))
  {
    choco += p.top();

    if (p.top() / 2)
      p.push(p.top() / 2);

    p.pop();
    time--;
  }

  return choco;
}

int main()
{
  vector<int> arr = {5, 1, 3, 7, 2, 8, 4, 6, 9, 10};
  int time = 5;

  cout << "max chocolates eaten in " << time << "s is : " << maxchoco(arr, time)<<" chocolates";
}