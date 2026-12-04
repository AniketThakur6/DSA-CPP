#include <iostream>
#include <deque>
#include <vector>
using namespace std;

vector<int> maxSlidingWindow(vector<int> &arr, int k)
{
  vector<int> ans;
  deque<int> d;
  int n=arr.size();

  for(int i=0;i<k-1;i++){
    if(d.empty())
    d.push_back(i);
    else{
      //pop smaller element from back
      while(!d.empty() && arr[i]>arr[d.back()])
      d.pop_back();

      d.push_back(i);
    }
  }

  for(int i=k-1;i<n;i++){
    //pop smaller element from back
    while(!d.empty() && arr[i]>arr[d.back()])
    d.pop_back();

    d.push_back(i);

    //pop front the element which is not in window size
    if(d.front() <= i-k)
    d.pop_front();

    ans.push_back(arr[d.front()]);
  }

  return ans;
}

int main()
{
  vector<int> arr = {1, 3, -1, -3, 5, 3, 6, 7};
  int k = 3;

  vector<int> ans = maxSlidingWindow(arr, k);
  for (int i : ans)
    cout << i << " ";
}