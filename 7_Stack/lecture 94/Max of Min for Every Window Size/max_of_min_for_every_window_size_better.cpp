#include <iostream>
#include <vector>
using namespace std;

vector<int> maxOfMins(vector<int> &arr)
{
  int n = arr.size();
  vector<int> ans(n, 0);

  for (int i = 0; i < n; i++)
  {
    int num = INT_MAX;
    for (int j = i; j < n; j++)
    {
      num = min(num, arr[j]);
      ans[j - i] = max(num, ans[j - i]); // window size = j-i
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