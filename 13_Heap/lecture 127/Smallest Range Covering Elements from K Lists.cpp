
#include <bits/stdc++.h>
using namespace std;

vector<int> smallestRange(vector<vector<int>> &mat)
{
  // Min Heap: stores {element, {row, column}}
  // The smallest element among all current elements stays at the top
  priority_queue<
      pair<int, pair<int, int>>,
      vector<pair<int, pair<int, int>>>,
      greater<pair<int, pair<int, int>>>>
      p;

  int maxi = INT_MIN, mini;

  // Insert the first element of every row into the min heap
  // Also track the maximum among these elements
  for (int i = 0; i < mat.size(); i++)
  {
    p.push(make_pair(mat[i][0], make_pair(i, 0)));

    maxi = max(maxi, mat[i][0]);
  }

  vector<int> ans(2);

  // Minimum element among the first elements of all rows
  mini = p.top().first;

  // Initial range
  ans[0] = mini;
  ans[1] = maxi;

  pair<int, pair<int, int>> temp;

  int row, col, elem;

  // Continue until every row is represented in the heap
  while (p.size() == mat.size())
  {
    // Extract the current minimum element
    temp = p.top();
    p.pop();

    elem = temp.first;

    // Get the row and column of the extracted element
    row = temp.second.first;
    col = temp.second.second; // FIX: previously row was assigned again

    // Check whether the next element exists in this row
    if (col + 1 < mat[row].size())
    {
      // Move to the next column
      col++;

      // Insert the next element from the same row
      p.push(make_pair(
          mat[row][col],
          make_pair(row, col)));

      // Update the maximum element in the current window
      maxi = max(maxi, mat[row][col]); // FIX: use max()

      // Current minimum element
      mini = p.top().first;

      // Update answer if the current range is smaller
      if (maxi - mini < ans[1] - ans[0]) // FIX: compare correctly
      {
        ans[0] = mini;
        ans[1] = maxi;
      }
    }
  }

  return ans;
}

int main()
{
  vector<vector<int>> mat = {
      {4, 10, 15, 24, 26},
      {0, 9, 12, 20},
      {5, 18, 22, 30}};

  vector<int> ans = smallestRange(mat);

  cout << "[" << ans[0] << " , " << ans[1] << "]";
}
