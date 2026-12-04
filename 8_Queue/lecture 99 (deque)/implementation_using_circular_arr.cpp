#include <iostream>
using namespace std;

class Deque
{
  int front, back, size;
  int *arr;

public:
  Deque(int s)
  {
    size = s;
    front = back = -1;
    arr = new int[s];
  }

  ~Deque()
  {
    delete[] arr;
  }

  bool empty()
  {
    return front == -1;
  }

  bool isFull()
  {
    return (front == (back + 1) % size);
  }

  void push_front(int x)
  {
    if (isFull())
      return;

    if (empty())
      front = back = 0;
    else
      front = (front - 1 + size) % size;

    arr[front] = x;
  }

  void push_back(int x)
  {
    if (isFull())
      return;

    if (empty())
      front = back = 0;
    else
      back = (back + 1) % size;

    arr[back] = x;
  }

  void pop_front()
  {
    if (empty())
      return;

    if (front == back)
      front = back = -1;
    else
      front = (front + 1) % size;
  }

  void pop_back()
  {
    if (empty())
      return;

    if (front == back)
      front = back = -1;
    else
      back = (back - 1 + size) % size;
  }

  int start()
  {
    return empty() ? -1 : arr[front];
  }

  int end()
  {
    return empty() ? -1 : arr[back];
  }
};

int main()
{
  Deque dq(5);

  dq.push_back(10);
  dq.push_back(20);
  dq.push_front(5);
  dq.push_front(1);

  cout << "Front: " << dq.start() << endl;
  cout << "Back: " << dq.end() << endl;

  dq.pop_front();
  dq.pop_back();

  cout << "After deletion:" << endl;
  cout << "Front: " << dq.start() << endl;
  cout << "Back: " << dq.end() << endl;

  return 0;
}