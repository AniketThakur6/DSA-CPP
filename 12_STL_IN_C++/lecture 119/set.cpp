#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Person
{
public:
  int age;
  string name;

  bool operator<(const Person &other) const
  {
    return age < other.age;
  }
};

int main()
{
  set<int> s; // increasing order
  // set<int, greater<int>> s; // descreasing order

  s.insert(10);
  s.insert(20);
  s.insert(60);
  s.insert(80);
  s.insert(520);
  s.insert(150);
  s.insert(90);
  s.insert(20);
  s.insert(130);

  // delete
  s.erase(20);

  // print
  for (auto it = s.begin(); it != s.end(); it++)
    cout << *it << " ";
  cout << "\n";

  // search
  if (s.find(90) != s.end())
    cout
        << "Persent\n";
  else
    cout << "absent\n";

  s.count(130) ? cout << "Persent\n" : cout << "Absent\n";

  // set on user defined function

  set<Person> s1;

  Person p1, p2, p3, p4;

  p1.age = 20;
  p1.name = "Aniket";

  p2.age = 8;
  p2.name = "Rahul";

  p3.age = 10;
  p3.name = "Amit";

  p4.age = 15;
  p4.name = "Rohit";

  s1.insert(p1);
  s1.insert(p2);
  s1.insert(p3);
  s1.insert(p4);

  // internally set using this
  cout<<"\n output:"<<p1.operator<(p3); // change order
  cout<<"\n output:"<<p3.operator<(p4); // same order

  cout << "\n\n";

  for (auto it = s1.begin(); it != s1.end(); it++)
    cout << it->name << " " << it->age << endl;
}