#include <iostream>
#include <stack>
using namespace std;

bool isValid(string str)
{
  int left = 0;

  for (int i = 0; i < str.size(); i++)
  {
    if (str[i] == '(')
      left++;
    else
    {
      if (left == 0)
        return 0;
      else
        left--;
    }
  }
  return left == 0;
}

int main()
{
  string str = "(()())";
  cout << isValid(str) << endl;
}
  