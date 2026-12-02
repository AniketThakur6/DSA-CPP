#include <iostream>
#include <vector>
using namespace std;

class twoStacks
{
  int arr[100];
  int size = 100;
  int top1, top2;

public:
  twoStacks()
  {
    // Initialize the top pointers of both stacks
    top1 = -1;
    top2 = size;
  }

  void push1(int x)
  {
    // Insert the given element at the top of the first stack
    if (top1 + 1 == top2)
      return;

    arr[++top1] = x;
  }

  void push2(int x)
  {
    // Insert the given element at the top of the second stack
    if (top2 - 1 == top1)
      return;

    arr[--top2] = x;
  }

  int pop1()
  {
    // Remove and return the top element of the first stack
    // Return -1 if the stack is empty
    if (top1 == -1)
      return -1;

    int elem = arr[top1--];
    return elem;
  }

  int pop2()
  {
    // Remove and return the top element of the second stack
    // Return -1 if the stack is empty
    if (top2 == size)
      return -1;

    int elem = arr[top2++];
    return elem;
  }
};

int main()
{
  twoStacks s;

  // Push into Stack 1
  s.push1(10);
  s.push1(20);
  s.push1(30);

  // Push into Stack 2
  s.push2(100);
  s.push2(200);
  s.push2(300);

  cout << "Stack 1 pop: " << s.pop1() << endl;
  cout << "Stack 1 pop: " << s.pop1() << endl;

  cout << "Stack 2 pop: " << s.pop2() << endl;
  cout << "Stack 2 pop: " << s.pop2() << endl;

  cout << "Stack 1 pop: " << s.pop1() << endl;
  cout << "Stack 2 pop: " << s.pop2() << endl;

  // Check empty stacks
  cout << "Stack 1 pop: " << s.pop1() << endl;
  cout << "Stack 2 pop: " << s.pop2() << endl;

  return 0;
}