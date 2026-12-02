#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> smallestOnLeft(vector<int> &arr)
{
  int n = arr.size();
  stack<int> st;
  vector<int> ans(n,-1);

  for(int i = n-1;i>=0;i--){

    while(!st.empty() && arr[st.top()] > arr[i]){
      ans[st.top()] = arr[i];
      st.pop();
    }

    st.push(i);
  }
  
  return ans;
}

int main()
{
  vector<int> arr = {4,13,11,5,9,7,8,6};
  vector<int> ans = smallestOnLeft(arr);
  for (int i : ans)
    cout << i << " ";
}