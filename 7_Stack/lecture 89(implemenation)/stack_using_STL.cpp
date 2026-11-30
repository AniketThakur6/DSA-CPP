#include <iostream>
#include <stack>
using namespace std;

int main()
{
  stack<int> s;

  s.push(4);
  s.push(6);

  if (!s.empty())
    cout << s.top() << endl;

  cout << s.size() << endl;
  s.pop();
  s.pop();

  if (s.empty())
    cout << "Stack is empty\n";
}