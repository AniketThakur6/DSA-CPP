#include <iostream>
#include <stack>
using namespace std;

bool isValid(string str)
{
  stack<char> st;

  for (int i = 0; i < str.size(); i++)
  {
    if (str[i] == '(')
      st.push(str[i]);
    else
    {
      if (st.empty())
        return 0;
      else
        st.pop();
    }
  }
  return st.empty();
}

bool isValidAll(string s)
{
  stack<char> st;

  for (int i = 0; i < s.size(); i++)
  {
    if (s[i] == '(' || s[i] == '{' || s[i] == '[')
      st.push(s[i]);
    else
    {
      if (st.empty())
        return false;

      if ((s[i] == ')' && st.top() == '(') ||
          (s[i] == '}' && st.top() == '{') ||
          (s[i] == ']' && st.top() == '['))
      {
        st.pop();
      }
      else
      {
        return false;
      }
    }
  }

  return st.empty();
}

int main()
{
  string str = "(())";
  string str2 = "({[]})";
  cout << isValid(str) << endl;
  cout << isValidAll(str) << endl;
}
