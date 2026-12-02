#include <iostream>
#include <stack>
using namespace std;

int minAddToMakeValid(string str)
{
  int left = 0;
  int count = 0;

  for (int i = 0; i < str.size(); i++)
  {
    if (str[i] == '(')
    left++;
    else
    {
      if (left==0)
        count++;
      else
        left--;
    }
  }
  return left + count;
}

int main()
{
  string str = "))"; // o/p:- 2
  cout << minAddToMakeValid(str) << endl;
}
