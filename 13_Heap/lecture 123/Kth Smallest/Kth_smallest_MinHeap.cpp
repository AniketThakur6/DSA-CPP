#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int kthSmallest(vector<int>&arr,int k){
  priority_queue<int, vector<int>,greater<int>> p;

  for(int i=0;i<arr.size();i++)
  p.push(arr[i]);

  while(--k){
    p.pop();
  }

  return p.top();
}

int main()
{
  vector<int> arr = {10, 5, 4, 3, 48, 6, 2, 33, 53, 10};
  int k = 4;
  for (int i : arr)
    cout << i << " ";


  cout<<"\n"<<kthSmallest(arr,k);
}