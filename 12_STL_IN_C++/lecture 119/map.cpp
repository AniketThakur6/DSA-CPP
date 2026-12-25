#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
  // MAP
  map<int, int> m;

  cout << "Map:" << endl;

  m.insert(make_pair(20, 30));
  m.insert(make_pair(10, 30));
  m.insert(make_pair(40, 30));
  m.insert(make_pair(60, 30));
  m.insert(make_pair(50, 30));
  m.insert(make_pair(50, 30));

  m[100] = 50;
  m[20] = 100;

  cout << "Size: " << m.size() << endl;

  for (auto p : m)
    cout << p.first << " -> " << p.second << endl;

  cout << "Value of 20: ";
  if (m.count(20))
    cout << m[20] << endl;

  m.erase(20);

  // MULTIMAP
  multimap<int, int> m1;

  cout << "\nMultimap:" << endl;

  m1.insert(make_pair(20, 30));
  m1.insert(make_pair(10, 30));
  m1.insert(make_pair(40, 30));
  m1.insert(make_pair(60, 30));
  m1.insert(make_pair(50, 30));
  m1.insert(make_pair(50, 30));

  for (auto p : m1)
    cout << p.first << " -> " << p.second << endl;

  // UNORDERED MAP
  unordered_map<int, int> m2;

  cout << "\nUnordered Map:" << endl;

  m2.insert(make_pair(20, 30));
  m2.insert(make_pair(10, 30));
  m2.insert(make_pair(40, 30));
  m2.insert(make_pair(60, 30));
  m2.insert(make_pair(50, 30));
  m2.insert(make_pair(50, 30));

  m2[100] = 50;
  m2[20] = 100;

  cout << "Size: " << m2.size() << endl;

  for (auto p : m2)
    cout << p.first << " -> " << p.second << endl;

  cout << "Value of 20: ";
  if (m2.count(20))
    cout << m2[20] << endl;

  m2.erase(20);

  // UNORDERED MULTIMAP
  unordered_multimap<int, int> m3;

  cout << "\nUnordered Multimap:" << endl;

  m3.insert(make_pair(20, 30));
  m3.insert(make_pair(10, 30));
  m3.insert(make_pair(40, 30));
  m3.insert(make_pair(60, 30));
  m3.insert(make_pair(50, 30));
  m3.insert(make_pair(50, 30));

  for (auto p : m3)
    cout << p.first << " -> " << p.second << endl;

  return 0;
}