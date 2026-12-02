#include <iostream>
#include <vector>
#include <stack>
using namespace std;

stack<int> _push(int arr[], int n)
{
  stack<int> st;
  for (int i = 0; i < n; i++)
  {
    if (i == 0)
      st.push(arr[i]);
    else
      st.push(min(arr[i], st.top()));
  }

  return st;
}

void _getMinAtPop(stack<int> s)
{
  while (!s.empty())
  {
    cout << s.top() << " ";
    s.pop();
  }
}

int main()
{
  int arr[] = {1, 6, 43, 1, 2, 0, 5};
  stack<int> s = _push(arr, 7);
  _getMinAtPop(s);
}
