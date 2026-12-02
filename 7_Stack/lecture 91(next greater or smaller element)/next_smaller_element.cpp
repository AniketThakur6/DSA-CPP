#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> nextSmallerElement(vector<int> &arr)
{
  int n = arr.size();
  stack<int> st;
  vector<int> ans(n,-1);

  for(int i = 0;i<n;i++){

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
  vector<int> arr = {2,4,2, 1, 4, 3,3,1, 3, 2};
  vector<int> ans = nextSmallerElement(arr);
  for (int i : ans)
    cout << i << " ";
}