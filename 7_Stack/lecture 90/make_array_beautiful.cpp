#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> makeBeautiful(vector<int> arr)
{
  stack<int> st;

  for (int i = 0; i < arr.size(); i++)
  {

    // if stack is empty
    if (st.empty())
      st.push(arr[i]);
    // if arr value >=0
    else if (arr[i] >= 0)
    {
      // if st value is +ve
      if (st.top() >= 0)
        st.push(arr[i]);
      else // if st value is -ve
        st.pop();
    }
    // if arr is -ve
    else
    {
      // if st value is -ve
      if (st.top() < 0)
        st.push(arr[i]);
      else // if st value is +ve
        st.pop();
    }
  }

  vector<int> ans(st.size());
  int i = st.size() - 1;
  while (!st.empty())
  {
    ans[i] = st.top();
    i--;
    st.pop();
  }

  return ans;
}

int main()
{
  vector<int> arr = {2, 3, 5, -4, 5, -2, -8, 9};

  vector<int> ans = makeBeautiful(arr);
  for (int i : ans)
    cout << i << " ";
}
