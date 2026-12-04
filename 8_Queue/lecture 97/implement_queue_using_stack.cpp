#include <iostream>
#include <stack>
using namespace std;

class Queue
{
  stack<int> st1; // push
  stack<int> st2; // pop

public:
  bool empty()
  {
    return st1.empty() && st2.empty();
  }

  void push(int x)
  {
    st1.push(x);
  }

  int pop()
  {
    if (empty())
      return 0;
    else
    {
      if (st2.empty())
      {
        while (!st1.empty())
        {
          st2.push(st1.top());
          st1.pop();
        }
      }
      int elem = st2.top();
      st2.pop();
      return elem;
    }
  }

  int peek()
  {
    if (empty())
      return 0;
    else
    {
      if (st2.empty())
      {
        while (!st1.empty())
        {
          st2.push(st1.top());
          st1.pop();
        }
      }

      return st2.top();
    }
  }
};

int main()
{
  Queue q;

  q.push(10);
  q.push(20);
  q.push(30);
  q.push(40);

  cout << "Front: " << q.peek() << endl;

  cout << "Pop: " << q.pop() << endl;
  cout << "Pop: " << q.pop() << endl;

  cout << "Front: " << q.peek() << endl;

  q.push(50);

  cout << "Pop: " << q.pop() << endl;
  cout << "Pop: " << q.pop() << endl;
  cout << "Pop: " << q.pop() << endl;

  cout << "Is Empty: " << q.empty() << endl;

  return 0;
}