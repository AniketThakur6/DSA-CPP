#include <iostream>
using namespace std;

class Node
{
public:
  int data;
  Node *next, *prev;

  Node(int val)
  {
    data = val;
    next = prev = NULL;
  }
};

class Deque
{
  Node *front, *back;

public:
  Deque()
  {
    front = back = NULL;
  }

  void push_front(int x)
  {
    if (front == NULL)
      front = back = new Node(x);
    else
    {
      Node *temp = new Node(x);
      temp->next = front;
      front->prev = temp;
      front = temp;
      return;
    }
  }

  void push_back(int x)
  {
    if (front == NULL)
      front = back = new Node(x);
    else
    {
      Node *temp = new Node(x);
      temp->prev = back;
      back->next = temp;
      back = temp;
      return;
    }
  }

  void pop_front()
  {
    if (front == NULL)
      return;
    else
    {
      Node *temp = front;
      front = front->next;
      delete temp;
      if (front)
        front->prev = NULL;
      else
        back = front;
    }
  }

  void pop_back()
  {
    if (front == NULL)
      return;
    else
    {
      Node *temp = back;
      back = back->prev;
      delete temp;
      if (back)
        back->next = NULL;
      else
        front = back;
    }
  }

  int start()
  {
    if (front == NULL)
      return -1;
    else
      return front->data;
  }

  int end()
  {
    if (front == NULL)
      return -1;
    else
      return back->data;
  }
};

int main()
{
  Deque dq;

  dq.push_front(10);
  dq.push_front(20);
  dq.push_back(30);
  dq.push_back(40);

  cout << "Front: " << dq.start() << endl;
  cout << "Back: " << dq.end() << endl;

  dq.pop_front();
  cout << "After pop_front: " << dq.start() << endl;

  dq.pop_back();
  cout << "After pop_back: " << dq.end() << endl;

  dq.push_front(5);
  dq.push_back(50);

  cout << "Front: " << dq.start() << endl;
  cout << "Back: " << dq.end() << endl;

  return 0;
}