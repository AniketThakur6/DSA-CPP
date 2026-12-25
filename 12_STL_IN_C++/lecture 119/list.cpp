#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
  list<int> l1;
  l1.push_back(10);
  l1.push_back(20);
  l1.push_back(30);
  l1.push_back(40);
  l1.push_front(600);

  cout << l1.front() << endl;
  cout << l1.back() << endl;

  l1.pop_front();
  l1.pop_back();

  cout << l1.empty() << endl;

  l1.push_back(60);
  l1.push_back(70);
  l1.push_back(80);

  // inplace of auto actcally is list<int>::iterator

  // for (auto it = l1.begin(); it != l1.end(); it++)
  for (list<int>::iterator it = l1.begin(); it != l1.end(); it++)
    cout << *it << " ";

  cout << endl;
  for (auto it = l1.rbegin(); it != l1.rend(); it++)
    cout << *it << " ";
}