#include <iostream>
#include <deque>
using namespace std;

int main()
{
  deque<int> q;
  q.push_back(10);
  q.push_front(20);
  q.push_back(10);
  q.push_front(20);
  q.push_back(10);
  q.push_front(20);
  q.pop_back();
  q.pop_front();
  cout << "Front: " << q.front() << endl;
  cout << "Back: " << q.back() << endl;

  return 0;
}