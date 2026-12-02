#include <iostream>
#include <stack>
using namespace std;

int minAddToMakeValid(string str)
{
  stack<char> st;
  int count = 0;

  for (int i = 0; i < str.size(); i++)
  {
    if (str[i] == '(')
      st.push(str[i]);
    else
    {
      if (st.empty())
        count++;
      else
        st.pop();
    }
  }
  return st.size() + count;
}

int main()
{
  string str = "))"; // o/p:- 2
  cout << minAddToMakeValid(str) << endl;
}
