#include <iostream>
#include <stack>
using namespace std;

void reverse(string &str)
{
  stack<int> stk;

  for(int i = 0;i<str.size();i++)
  stk.push(str[i]);

  for(int i=0;i<str.size();i++){
    str[i]=stk.top();
    stk.pop();
  }
}

int main()
{
  string str = "HELLO";
  cout << str << endl;

  reverse(str);
  cout << str << endl;
}