#include <iostream>
#include <vector>
using namespace std;

vector<int> maxOfMins(vector<int> &arr)
{
  int n = arr.size();
  vector<int> ans(n, 0);

  for (int i=0;i<n;i++) // window size i+1
  { 
    for(int j=0;j<n-i;j++) // total no of possible windows possible in given arr size
    {  
      int num = INT_MAX;
      for(int k=j;k<j+i+1;k++){ // iterate in given window
        num = min(num,arr[k]);
      }
      ans[i] = max(num,ans[i]);
    }
  }

  return ans;
}

int main()
{
  vector<int> arr = {10, 20, 30, 50, 10, 70, 30};

  vector<int> ans = maxOfMins(arr);
  for (int i : ans)
    cout << i << " ";
}