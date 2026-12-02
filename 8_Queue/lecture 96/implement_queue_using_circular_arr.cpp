#include <iostream>
using namespace std;

// using circular arr or circular queue
class Queue
{
  int *arr;
  int front, rear, size;

public:
  Queue(int size)
  {
    arr = new int[size];
    this->size = size;
    front = rear = -1;
  }

  // is queue is empty or not
  bool isEmpty()
  {
    return front == -1;
  }

  // if queue is full or not
  bool isFull()
  {
    return (rear+1)%size==front;
  }

  // return the front element of queue
  int getFront()
  {
    if (front == -1)
    {
      cout << "\nQueue is empty";
      return -1;
    }

    return arr[front];
  }

  // return the rear element of queue
  int getRear()
  {
    if (rear == -1)
    {
      cout << "\nQueue is empty";
      return -1;
    }

    return arr[rear];
  }

  // push or enqueue
  void push(int x)
  {
    if (isFull())
    {
      cout << "\nQueue overflow";
      return;
    }

    if (isEmpty())
      front = rear = 0;
    else
      rear=(rear+1)%size;

    arr[rear] = x;
    cout << "\nPushed " << x << " into queue";
  }

  // pop or dequeue
  void pop()
  {
    if (isEmpty())
    {
      cout << "queue underflow";
      return;
    }
    else
    {
      if (front == rear)
      {
        cout << "\nPop " << arr[front] << " from queue";
        front = rear = -1;
      }
      else
      {
        cout << "\nPop " << arr[front] << " from queue";
        front=(front+1)%size;
      }
    }
  }
};

int main()
{
  Queue q(5);

  q.push(10);
  q.push(20);
  q.push(30);

  cout << "\n\nFront element: " << q.getFront();
  cout << "\nRear element: " << q.getRear();

  q.pop();
  q.pop();

  cout << "\n\nAfter two pop operations:";
  cout << "\nFront element: " << q.getFront();
  cout << "\nRear element: " << q.getRear();

  q.push(40);
  q.push(50);
  q.push(80);
  q.push(20);
  q.push(100);

  cout << "\n\nAfter pushing 40:";
  cout << "\nFront element: " << q.getFront();
  cout << "\nRear element: " << q.getRear();

  cout << "\n\nIs queue empty? "
       << (q.isEmpty() ? "Yes" : "No");

  return 0;
}