#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
  pair<string, int> p;
  // insertion
  //  m1
  p = make_pair("Aniket", 25);
  // m2
  p.first = "happy";
  p.second = 34;

  cout << p.first << " " << p.second << endl;

  pair<string, pair<int, int>> p1;
  pair<pair<string, int>, int> p2;

  // p1.first = "Aniket";
  // p1.second.first = 25;
  // p1.second.second = 85;

  p1 = make_pair("Aniket", make_pair(25, 85));

  p2 = make_pair(make_pair("norman", 24), 78);

  cout << "\n"
       << p1.first << " " << p1.second.first << " " << p1.second.second << endl;

  cout << "\n"
       << p2.first.first << " " << p2.first.second << " " << p2.second << endl;
}