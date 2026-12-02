#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class SpecialStack
{
  stack<int> st;
  stack<int> minSt;

public:
  SpecialStack()
  {
  }

  void push(int x)
  {
    // Add an element to the top of Stack
    if (st.empty())
    {
      st.push(x);
      minSt.push(x);
    }
    else
    {
      st.push(x);
      minSt.push(min(minSt.top(), x));
    }
  }

  void pop()
  {
    // Remove the top element from the Stack
    if (st.empty())
      return;
    else
    {
      st.pop();
      minSt.pop();
    }
  }

  int peek()
  {
    // Returns top element of the Stack
    if (st.empty())
      return -1;
    else
    {
      return st.top();
    }
  }

  bool isEmpty()
  {
    // Check if stack is empty
    return st.empty();
  }

  int getMin()
  {
    // Finds minimum element of Stack
    if (minSt.empty())
      return -1;
    else
      return minSt.top();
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