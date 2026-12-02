#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> nextGreater(vector<int> &arr)
{
  int n = arr.size();
  vector<int> ans(arr.size(), -1);
  stack<int> st;
  
  for(int i = 0;i<2*n;i++){
    int idx = i%n; // make it circular 

    while(!st.empty() && arr[st.top()] < arr[idx]){
      ans[st.top()] = arr[idx];
      st.pop();
    }

    //only push value in stack in 1st traversal
    if(i<n)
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