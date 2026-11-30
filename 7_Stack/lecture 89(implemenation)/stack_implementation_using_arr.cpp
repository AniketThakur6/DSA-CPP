#include <iostream>
using namespace std;

class Stack
{
  int *arr;
  int top;
  int size;

  bool flag;

public:
  Stack(int s)
  {
    size = s;
    top = -1;
    arr = new int[s];
    flag = 1; // 1 is empty and 0 is something is present
  }

  // push
  void push(int val)
  {
    if (top == size - 1 && !flag)
    {
      cout << "stack overflow\n";
      return;
    }
    top++;
    arr[top] = val;
    cout << "push " << val << " into stack\n";
    flag = 0;
  }

  // pop
  void pop()
  {
    if (top == -1 && flag)
    {
      cout << "stack underflow\n";
      return;
    }
    cout << "poped " << arr[top] << " into stack\n";
    top--;
    if (top < 0)
      flag = 1;
  }

  // peek
  int peek()
  {
    if (top == -1 && flag)
    {

            cout << "Stack is empty";
      return -1;
    }
    else
    {
      return arr[top];
    }
  }

  // isEmpty
  bool isEmpty()
  {
    return top == -1;
  }

  // isSize
  int isSize()
  {
    return top + 1;
  }
};

int main()
{
  Stack S(5);

  cout << "Size: " << S.isSize() << endl;

  S.push(6);
  S.push(-1);
  S.push(3);
  S.push(-2);
  S.push(-3);
  S.push(-5);

  S.pop();
  S.pop();
  S.pop();

  cout << "Is Empty: " << S.isEmpty() << endl;
  cout << "Size: " << S.isSize() << endl;
  cout << "Top Element: " << S.peek() << endl;
}