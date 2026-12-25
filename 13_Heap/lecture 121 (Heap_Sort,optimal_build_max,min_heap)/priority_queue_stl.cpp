#include <iostream> 
#include <bits/stdc++.h>
using namespace std;

int main(){
  // Max Heap
  priority_queue<int> p;
  cout<<"priority queue : Max Heap->\n";
  p.push(10);
  p.push(60);
  p.push(140);
  p.push(70);
  p.push(10);
  p.push(20);
  p.push(50);
  p.push(30);
  p.push(90);

  cout<<p.top()<<endl;

  p.pop();

  while(!p.empty()){
    cout<<p.top()<<" ";
    p.pop();
  }

  cout<<"\n\n";

  priority_queue<int, vector<int>, greater<int>> p1;
  cout<<"priority queue : Min Heap->\n";
  p1.push(10);
  p1.push(60);
  p1.push(140);
  p1.push(70);
  p1.push(10);
  p1.push(20);
  p1.push(50);
  p1.push(30);
  p1.push(90);

  cout<<p1.top()<<endl;

  p1.pop();

  while(!p1.empty()){
    cout<<p1.top()<<" ";
    p1.pop();
  }

  cout<<"\n\n";


}