#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// search, insert, delete :- O(1);
// it store data in unordered way

int main()
{
  unordered_set<int> s;

  s.insert(10);
  s.insert(50);
  s.insert(80);
  s.insert(20);
  s.insert(30);
  s.insert(10);
  cout << "unorderd_set:\n";
  for (auto it = s.begin(); it != s.end(); it++)
    cout << *it << " ";

  s.erase(10);

  cout << "\n\n";

  for (auto it = s.begin(); it != s.end(); it++)
    cout << *it << " ";

  // unordered_multiset
  unordered_multiset<int> s1;

  cout << "\n\nunordered_multiset:\n";
  s1.insert(10);
  s1.insert(50);
  s1.insert(80);
  s1.insert(20);
  s1.insert(30);
  s1.insert(10);

  for (auto it = s1.begin(); it != s1.end(); it++)
    cout << *it << " ";

  s1.erase(10);

  cout << "\n\n";

  for (auto it = s1.begin(); it != s1.end(); it++)
    cout << *it << " ";
}

// OUTPUT:

// unorderd_set:
// 30 20 80 50 10

// 30 20 80 50

// unordered_multiset:
// 30 20 80 50 10 10

// 30 20 80 50