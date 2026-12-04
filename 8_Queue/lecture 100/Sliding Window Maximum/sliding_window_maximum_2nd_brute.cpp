#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<int> maxSlidingWindow(vector<int> &arr,int k){
  vector<int> ans;
  int n=arr.size();

  for(int i=0;i<=n-k;i++){
    int num = INT_MIN;
    for(int j=i;j<i+k;j++)
    num=max(num,arr[j]);

    ans.push_back(num);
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