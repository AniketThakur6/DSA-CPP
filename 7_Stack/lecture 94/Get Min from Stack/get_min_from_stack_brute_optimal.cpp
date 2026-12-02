#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class SpecialStack
{
  stack<long long> st;
  const long long BASE = 1000000001LL;

public:
  SpecialStack()
  {
  }

  void push(int x)
  {
    // Add an element to the top of Stack
    if (st.empty())
      st.push(1LL*x * BASE + x);
    else
      st.push(1LL*x * BASE + min((long long)x, st.top() % BASE));
  }

  void pop()
  {
    // Remove the top element from the Stack
    if (st.empty())
      return;
    else
      st.pop();
  }

  int peek()
  {
    // Returns top element of the Stack
    if (st.empty())
      return -1;
    else
      return st.top() / BASE;
  }

  bool isEmpty()
  {
    // Check if stack is empty
    return st.empty();
  }

  int getMin()
  {
    // Finds minimum element of Stack
    if (st.empty())
      return -1;
    else
      return st.top() % BASE;
  }
};

int main()
{
  SpecialStack s;

  s.push(10);
  s.push(20);
  s.push(5);
  s.push(2);
  s.push(8);

  cout << "Top element: " << s.peek() << endl;
  cout << "Minimum element: " << s.getMin() << endl;

  s.pop();

  cout << "\nAfter pop():\n";
  cout << "Top element: " << s.peek() << endl;
  cout << "Minimum element: " << s.getMin() << endl;

  s.pop();

  cout << "\nAfter another pop():\n";
  cout << "Top element: " << s.peek() << endl;
  cout << "Minimum element: " << s.getMin() << endl;

  cout << "\nIs stack empty? " << (s.isEmpty() ? "Yes" : "No") << endl;

  return 0;
}