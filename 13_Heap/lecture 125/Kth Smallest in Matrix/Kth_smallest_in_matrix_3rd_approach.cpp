#include <bits/stdc++.h>
using namespace std;

int KthSmallest(vector<vector<int>> &mat, int k)
{
  vector<pair<int, pair<int, int>>> temp;

  for (int i = 0; i < mat.size(); i++)
    temp.push_back(make_pair(mat[i][0], make_pair(i, 0)));

  priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> p(temp.begin(), temp.end());

  int ans, i, j;
  pair<int, pair<int, int>> elem;

  while (k--)
  {
    elem = p.top();
    p.pop();

    ans = elem.first;
    i = elem.second.first;
    j = elem.second.second;

    if (j + 1 < mat[0].size())
      p.push(make_pair(mat[i][j + 1], make_pair(i, j + 1)));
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