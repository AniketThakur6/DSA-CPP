#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int celebrity(vector<vector<int>> &mat)
{
  int n = mat.size();
  stack<int> st;

  for (int i = n - 1; i >= 0; i--)
    st.push(i);

  while (st.size() > 1)
  {
    int first = st.top();
    st.pop();
    int second = st.top();
    st.pop();

    // first knows second         second not knows first
    if (mat[first][second] && !mat[second][first])
      st.push(second);
    // first not knows second         second knows first
    else if (!mat[first][second] && mat[second][first])
      st.push(first);
  }

  if (st.empty()) // stack empty means no one is celebrity
    return -1;

  // have one vlaue
  int num = st.top();
  st.pop();
  int row = 0, col = 0;

  // checking value left is celebrity or not
  for (int i = 0; i < n; i++)
  {
    row += mat[num][i];
    col += mat[i][num];
  }

  return col == n && row == 1 ? num : -1;
}

int main()
{
  vector<vector<int>> matrix = {
      {1, 1, 0, 1, 1},
      {0, 1, 0, 1, 1},
      {0, 1, 1, 1, 0},
      {0, 0, 0, 1, 0},
      {1, 0, 1, 1, 1}};

  cout << celebrity(matrix);
}