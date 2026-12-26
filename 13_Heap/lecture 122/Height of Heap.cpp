#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int heapHeight(vector<int> &arr)
{
  int n = arr.size();

  int height = 0;

  while (n > 1)
  {
    height++;
    n /= 2;
  }

  return height;
}

int main()
{
  vector<int> arr = {1, 3, 6, 5, 9, 8};
  cout <<"Height of Heap: "<<heapHeight(arr);
}