#include <bits/stdc++.h>
using namespace std;

vector<int> mergeKarray(vector<vector<int>> &mat)
{
  vector<int> ans;

  // Store {value, {row, column}} for each row's first element
  vector<pair<int, pair<int, int>>> temp;

  // Insert the first element of every sorted array
  for (int i = 0; i < mat.size(); i++)
    temp.push_back(make_pair(mat[i][0], make_pair(i, 0)));

  // Create a Min Heap using the initial elements
  priority_queue<
      pair<int, pair<int, int>>,
      vector<pair<int, pair<int, int>>>,
      greater<pair<int, pair<int, int>>>>
      p(temp.begin(), temp.end());

  pair<int, pair<int, int>> elem;
  int row, col;

  // Process elements until the Min Heap becomes empty
  while (!p.empty())
  {
    // Extract the smallest element from the heap
    elem = p.top();
    p.pop();

    // Add the smallest element to the answer
    ans.push_back(elem.first);

    // Get the row and column of the extracted element
    row = elem.second.first;
    col = elem.second.second;

    // If the next element exists in the same row,
    // insert it into the Min Heap
    if (col + 1 < mat[row].size())
      p.push(make_pair(
          mat[row][col + 1],
          make_pair(row, col + 1)));
  }

  // Return the completely merged sorted array
  return ans;
}

int main()
{
  vector<vector<int>> arr = {
      {1, 3, 5, 7},
      {2, 4, 6, 8},
      {0, 9, 10, 11}};

  vector<int> ans = mergeKarray(arr);

  for (int i : ans)
    cout << i << " ";
}