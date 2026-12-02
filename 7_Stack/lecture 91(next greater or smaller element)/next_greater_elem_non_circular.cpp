#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> nextGreater(vector<int> &arr)
{
  int n = arr.size();
  vector<int> ans(arr.size(), -1);
  stack<int> st;
  
  for(int i = 0;i<n;i++){

    while(!st.empty() && arr[st.top()] < arr[i]){
      ans[st.top()] = arr[i];
      st.pop();
    }

    st.push(i);
  }

  return ans;
}

int main()
{
  vector<int> arr = {9, 7, 3, 1, 4, 2, 10, 9, 8};
  vector<int> ans = nextGreater(arr);
  for (int i : ans)
    cout << i << " ";
}