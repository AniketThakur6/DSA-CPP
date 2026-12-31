#include <bits/stdc++.h>
using namespace std;

int KthSmallest(vector<vector<int>> &mat, int k)
{
  int n = mat.size();
  int start = mat[0][0];
  int end = mat[n - 1][n - 1];

  int ans;

  int count = 0;

  while (start <= end)
  {

    int mid = start + (end - start) / 2;

    for (int i = 0; i < n; i++)
    {
      for (int j = 0; j < n; j++)
      {
        if (mat[i][j] <= mid)
          count++;
      }
    }

    if (count < k)
      start = mid + 1;
    else
    {
      end = mid - 1;
      ans = mid;
    }

    count = 0;
  }

  return ans;
}

int main()
{
  vector<vector<int>> mat = {
      {16, 28, 60, 64},
      {22, 41, 63, 91},
      {27, 50, 87, 93},
      {36, 78, 87, 94}};

  int k = 3;

  // Your logic here
  cout << k << "th smallest element : " << KthSmallest(mat, k);

  return 0;
}