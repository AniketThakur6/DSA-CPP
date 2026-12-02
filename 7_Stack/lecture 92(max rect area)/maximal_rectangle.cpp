#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int largestRectangleArea(vector<int> &heights)
{
  int n = heights.size();
  int index = 0;
  int ans =0;
  stack<int> st;

  for(int i=0;i<n;i++){
    while(!st.empty() && heights[st.top()] > heights[i]){
      index = st.top();
      st.pop();

      if(!st.empty())
      ans = max(ans,heights[index]*(i-st.top()-1));
      else
      ans = max(ans,heights[index]*i);
    }
    st.push(i);
  }

  while(!st.empty()){
    index = st.top();
    st.pop();

    if(!st.empty())
    ans = max(ans,heights[index]*(n-st.top()-1));
    else
    ans = max(ans,heights[index]*n);
  }

  return ans;

}

int maximalRectangle(vector<vector<char>> &matrix)
{
  int ans = 0;
  int row = matrix.size();
  int col = matrix[0].size();
  vector<int> heights(col, 0);

  for (int i = 0; i < row; i++)
  {
    for (int j = 0; j < col; j++)
    {
      if (matrix[i][j] == '0')
        heights[j] = 0;
      else
        heights[j] += 1;
    }
    ans = max(ans,largestRectangleArea(heights));
  }

  return ans;
}

int main()
{
  vector<vector<char>> matrix =
      {
          {'1', '0', '1', '0', '0'},
          {'1', '0', '1', '1', '1'},
          {'1', '1', '1', '1', '1'},
          {'1', '0', '0', '1', '0'}};

  cout << maximalRectangle(matrix);
}