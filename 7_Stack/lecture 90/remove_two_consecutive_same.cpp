#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int removeConsecutiveSame(vector<string> &arr)
{
  stack<string> st;

  for (int i = 0; i < arr.size(); i++)
  {

    // if stack is empty
    if (st.empty())
      st.push(arr[i]);
    // if arr value same as stacl value
    else if (st.top() == arr[i])
    {
      st.pop();
    }
    else
      st.push(arr[i]);
  }
  return st.size();
}

int main()
{
  vector<string> arr = {"ab", "aa", "aa", "bcd", "ab"};

  cout << removeConsecutiveSame(arr);
}
