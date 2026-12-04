#include <iostream>
#include <queue>
using namespace std;

class Stack
{
  queue<int> q1;

public:
  Stack()
  {
  }

  void push(int x)
  {
    q1.push(x);
  }

  int pop()
  {
    if (empty())
      return 0;
    else
    {
      int n = q1.size();
      while (n-- > 1)
      {
        q1.push(q1.front());
        q1.pop();
      }

      int elem = q1.front();
      q1.pop();
      return elem;
    }
  }

  int top()
  {
    if (empty())
      return 0;
    else
    {
      int n = q1.size();
      while (n-- > 1)
      {
        q1.push(q1.front());
        q1.pop();
      }

      int elem = q1.front();
      q1.push(q1.front());
      q1.pop();
      return elem;
    }
  }

  bool empty()
  {
    return q1.empty();
  }
};

int main()
{
  Stack st;

  st.push(10);
  st.push(20);
  st.push(30);
  st.push(40);

  cout << "Top: " << st.top() << endl;

  cout << "Pop: " << st.pop() << endl;
  cout << "Pop: " << st.pop() << endl;

  cout << "Top: " << st.top() << endl;

  st.push(50);

  cout << "Pop: " << st.pop() << endl;
  cout << "Pop: " << st.pop() << endl;
  cout << "Pop: " << st.pop() << endl;

  cout << "Is Empty: " << st.empty() << endl;

  return 0;
}