#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{

  multiset<int> m;
  multiset<int, greater<int>> m1;

  m.insert(10);
  m.insert(30);
  m.insert(10);
  m.insert(60);
  m.insert(30);
  m.insert(80);
  m.insert(70);

  for (auto it = m.begin(); it != m.end(); it++)
    cout << *it << " ";

  cout << "\n\n";

  m.erase(10);

  for (auto it = m.begin(); it != m.end(); it++)
    cout << *it << " ";
}