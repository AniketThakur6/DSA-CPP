#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> calculateSpan(vector<int> &arr)
{
  int n = arr.size();
  stack<int> st;
  vector<int> ans(n, 1);

  for (int i = n - 1; i >= 0; i--)
  {
    while (!st.empty() && arr[i] > arr[st.top()])
    {
      ans[st.top()] = st.top() - i;
      st.pop();
    }

    st.push(i);
  }

  // when loop end and for case there is smaller value exist on left
  while (!st.empty())
  {
    ans[st.top()] = st.top() + 1;
    st.pop();
  }

  return ans;
}

int main()
{
  // next greates on left
  vector<int> arr = {10, 4, 5, 90, 120, 80};
  // [1, 1, 2, 4, 5, 1]
  vector<int> ans = calculateSpan(arr);
  for (int i : ans)
    cout << i << " ";
}