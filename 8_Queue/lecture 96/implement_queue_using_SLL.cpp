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

class Queue
{
  Node *front;
  Node *back;
  int count;

public:
  Queue()
  {
    count = 0;
    front = back = NULL;
  }

  bool isEmpty()
  {
    return front == NULL;
  }

  void push(int x)
  {
    if (front == NULL)
    {
      front = new Node(x);
      back = front;
      count++;
      cout << "\nPushed " << x << " into queue";
    }
    else
    {
      back->next = new Node(x);
      if (back->next == NULL)
      {
        cout << "\nqueue overflow";
      }
      back = back->next;
      count++;
      cout << "\nPushed " << x << " into queue";
    }
  }

  void pop()
  {
    if (front == NULL)
    {
      cout << "\n queue underflow";
    }
    else if(front->next == NULL){
      delete front;
      front=back=NULL;
      count--;
    }
    else
    {
      Node *temp = front;
      cout << "\nPopped " << front->data << " from queue";

      front = front->next;
      count--;
      delete temp;
    }
  }

  int getFront()
  {
    if (front == NULL)
      return -1;

    return front->data;
  }

  int size()
  {
    return count;
  }
};

int main()
{
  Queue q;

  // Enqueue
  q.push(10);
  q.push(20);
  q.push(30);

  cout << "\n\nFront element: " << q.getFront();
  cout << "\nQueue count: " << q.size();

  // Dequeue
  q.pop();
  q.pop();

  cout << "\n\nAfter two pop operations:";
  cout << "\nFront element: " << q.getFront();
  cout << "\nQueue count: " << q.size();

  // Enqueue again
  q.push(40);

  cout << "\n\nAfter pushing 40:";
  cout << "\nFront element: " << q.getFront();
  cout << "\nQueue count: " << q.size();

  // Empty the queue
  q.pop();
  q.pop();

  cout << "\n\nIs queue empty? "
       << (q.isEmpty() ? "Yes" : "No");

  return 0;
}