#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> nextGreater(vector<int> &arr)
{
  int n = arr.size();
  vector<int> ans(arr.size(), -1);
  stack<int> st;
  
  for(int i = 2*n-1;i>=0;i--){
    int idx = i%n; // make it circular 

    while(!st.empty() && arr[st.top()] <= arr[idx]){
      st.pop();
    }

    if(!st.empty())
    ans[idx]=arr[st.top()];
    
    st.push(idx);
  }

  return ans;
}

int main()
{
  vector<int> arr = {9, 7, 3, 1, 4, 2, 10, 9, 8};
  //[10, 10, 4, 4, 10, 10, -1, 10, 9]
  vector<int> ans = nextGreater(arr);
  for (int i : ans)
    cout << i << " ";
}