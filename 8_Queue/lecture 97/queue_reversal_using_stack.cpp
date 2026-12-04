#include <iostream>
#include <stack>
#include <queue>
using namespace std;

void reversal(queue<int> &q)
{
  stack<int> st;
  while (!q.empty())
  {
    st.push(q.front());
    q.pop();
  }

  while (!st.empty())
  {
    q.push(st.top());
    st.pop();
  }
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

  reversal(q);

  cout << "\nAfter : ";
  x = q.size();
  while (x--)
  {
    cout << q.front() << " ";
    q.push(q.front());
    q.pop();
  }

  cout<<"\nprint test value: "<<q.front();
}
