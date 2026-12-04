#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> firstNegInt(vector<int> &arr, int k)
{
  queue<int> q;
  vector<int> ans;

  for (int i = 0; i < k - 1; i++)
  {
    if (arr[i] < 0)
      q.push(i);
  }

  for (int i = k - 1; i < arr.size(); i++)
  {
    if(arr[i]<0)
    q.push(i);

    if(q.empty())
    ans.push_back(0);
    else{
      if(q.front()<=i-k)
      q.pop();
      
      if(q.empty())
      ans.push_back(0);
      else
      ans.push_back(arr[q.front()]);
    }
  }
  
  return ans;
}

int main()
{
  vector<int> arr = {2, -3, 5, -1, -2, -5, 6, 8};
  int k = 5;

  vector<int> ans = firstNegInt(arr, k);

  for (int i : ans)
    cout << i << " ";
}