#include <iostream>
#include <stack>
#include <queue>
using namespace std;

queue<int> reverseFirstK(queue<int> &q, int k)
{
  if (k > q.size())
    return q;

  stack<int> st;

  // k value in stack
  while (k--)
  { // copy 1st value in stack
    st.push(q.front());
    q.pop();
  }

  int n = q.size();

  while (!st.empty())
  { // copy k value back in queue from stack
    q.push(st.top());
    st.pop();
  }

  while (n--)
  { // push front n value in back
    q.push(q.front());
    q.pop();
  }

  return q;
}

int main()
{
  queue<int> q;
  int n = 10;
  while (n--)
    q.push(n);

  cout << "Before: ";
  int x = q.size();
  while (x--)
  {
    cout << q.front() << " ";
    q.push(q.front());
    q.pop();
  }

  // reverse first k elem
  queue<int> qt = reverseFirstK(q, 4);

  cout << "\nAfter : ";
  x = qt.size();
  while (x--)
  {
    cout << qt.front() << " ";
    qt.push(qt.front());
    qt.pop();
  }
}
