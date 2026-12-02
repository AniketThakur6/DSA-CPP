#include <iostream>
#include <stack>
using namespace std;

string gettingString(string str){
  stack<char> st;

  for(int i = 0;i<str.size();i++){
    if(str[i] != '#')
    st.push(str[i]);
    else
    if(!st.empty()) // s = "#a#c" t="a##c"
    st.pop();
  }

  string ans(st.size(), ' ');
  int i = st.size()-1;
  while(!st.empty()){
    ans[i]=st.top();
    i--;
    st.pop();
  }

  return ans;
}

bool backspaceCompare(string str1,string str2)
{
  string ans1 =gettingString(str1);
  string ans2 =gettingString(str2);

  return ans1==ans2;
}

int main()
{
  string str1 = "abc#d#c";
  string str2 = "abx#w#"; 
  cout << backspaceCompare(str1,str2) << endl;
}
