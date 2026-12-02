#include <iostream>
#include <vector>
#include <stack>
using namespace std;

stack<int> insertAtBottom(stack<int>&st,int x){
  stack<int> newSt;

  while(!st.empty()){
    newSt.push(st.top());
    st.pop();
  }

  st.push(x);

  while(!newSt.empty()){
    st.push(newSt.top());
    newSt.pop();
  }

  return st;
}

int main(){
  vector<int> arr = {1,2,3,4};
  stack<int> st;
  for(int i =0;i<arr.size();i++)
  st.push(arr[i]);

  // while(!st.empty()){
  //   cout<<st.top()<<" ";
  //   st.pop();
  // }

  st=insertAtBottom(st,10);

  while(!st.empty()){
    cout<<st.top()<<" ";
    st.pop();
  }

}