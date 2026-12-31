#include <bits/stdc++.h>
using namespace std;

int KthSmallest(vector<vector<int>> &mat, int k)
{
  priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> q;
  q.push(make_pair(mat[0][0], make_pair(0, 0)));
  mat[0][0] = -1;

  int ans, i, j;
  pair<int, pair<int, int>> elem;

  int n = mat.size();

  while (k--)
  {
    elem = q.top();
    q.pop();

    ans = elem.first;
    i = elem.second.first;
    j = elem.second.second;

    if (i + 1 < n && mat[i + 1][j] != -1)
    {
      q.push(make_pair(mat[i + 1][j], make_pair(i + 1, j)));

      mat[i + 1][j] = -1;
    }

    if (j + 1 < n && mat[i][j + 1] != -1)
    {
      q.push(make_pair(mat[i][j + 1], make_pair(i, j + 1)));

      mat[i][j + 1] = -1;
    }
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