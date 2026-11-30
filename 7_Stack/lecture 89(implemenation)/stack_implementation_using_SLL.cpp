#include <iostream>
using namespace std;

class Node
{
public:
  int data;
  Node *next;

  Node(int val)
  {
    data = val;
    next = NULL;
  }
};

class Stack
{
  Node *top = NULL;
  int size = 0;

public:
  // push
  void push(int val)
  {
    if (top == NULL)
    {
      top = new Node(val);
    }
    else
    {
      Node *temp = new Node(val);
      temp->next = top;
      top = temp;
    }
    size++;
    cout << "push " << val << " into stack\n";
  }

  // pop
  void pop()
  {
    if (top == NULL)
    {
      cout << "stack underflow\n";
      return;
    }

    if (top->next == NULL)
    {
      cout << "poped " << top->data << " into stack\n";
      delete top;
      top = NULL;
    }
    else
    {
      Node *temp = top;
      cout << "poped " << top->data << " into stack\n";
      top = top->next;
      delete temp;
    }
    if (size != 0)
      size--;
  }

  // peek
  int peek()
  {
    if (top == NULL)
    {
      cout << "Stack is empty";
      return -1;
    }
    else
    {
      return top->data;
    }
  }

  // isEmpty
  bool isEmpty()
  {
    return top == NULL;
  }

  // isSize
  int isSize()
  {
    return size;
  }
};

int main()
{
  Stack S;

  cout << "Size: " << S.isSize() << endl;

  S.push(6);
  S.push(-1);
  S.push(300);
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