#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int findmax(queue<int> q){
  int num = INT_MIN;
  while(!q.empty()){
    num=max(num,q.front());
    q.pop();
  }
  return num;
}

vector<int> maxSlidingWindow(vector<int> &arr,int k){
  queue<int> q;
  vector<int> ans;

  for(int i=0;i<k-1;i++)
  q.push(arr[i]);

  for(int i=k-1;i<arr.size();i++){
    q.push(arr[i]);
    ans.push_back(findmax(q));
    q.pop();
  }

  return ans;
}

int main(){
  vector<int> arr = {1,3,-1,-3,5,3,6,7};
  int  k=3;

  vector<int> ans=maxSlidingWindow(arr,k);
  for(int i:ans)
  cout<<i<<" ";

}