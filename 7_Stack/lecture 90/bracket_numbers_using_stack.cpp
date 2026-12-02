#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> bracketNumbers(string s)
{
  stack<int> st;
  vector<int> ans;
  int count = 0;

  for (int i = 0; i < s.size(); i++)
  {
    if (s[i] == '(')
    {
      count++;
      st.push(count);
      ans.push_back(count);
    }
    else if (s[i] == ')')
    {
      ans.push_back(st.top());
      st.pop();
    }
  }

  return ans;
}

int main()
{
  string str1 = "(aa(bdc))p(dee)";
  vector<int> ans = bracketNumbers(str1);
  for (int i : ans)
    cout << i << " ";
}
