#include <iostream>
#include <queue>
using namespace std;

int main(){
  queue<int> q;
  for(int i=0;i<10;i++)
  q.push(i);

  int n=q.size();
  while(n--){
    cout<<q.front()<<" ";
    q.push(q.front());
    q.pop();
  }
  cout<<endl;
  cout<<q.front();
}