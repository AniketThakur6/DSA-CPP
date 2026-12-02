#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class Node
{
public:
  int index;
  Node *next;

  Node(int val)
  {
    index = val;
    next = NULL;
  }
};

class NStack
{
public:
  // Initialize your data structure.
  int *arr;
  Node **top; // LL of inserted value in arr it store index of arr
  stack<int> st; // empty index in arr left

  NStack(int N, int S) // n:- no of stack, s:- size of arr
  {
    arr = new int[S];
    top = new Node *[N];

    // making LL arr NULL
    for (int i = 0; i < N; i++)
      top[i] = NULL;

    // storing empty place of arr in stack  
    for (int i = 0; i < S; i++)
      st.push(i);
  }

  // Pushes 'X' into the Mth stack. Returns true if it gets pushed into the stack, and false otherwise.
  bool push(int x, int m)
  {
    if (st.empty())
      return 0;

    arr[st.top()] = x;

    Node *temp = new Node(st.top());
    temp->next = top[m - 1];
    top[m - 1] = temp;
    st.pop();

    return 1;
  }

  // Pops top element from Mth Stack. Returns -1 if the stack is empty, otherwise returns the popped element.
  int pop(int m)
  {
    if (top[m - 1] == NULL)
      return -1;

    st.push(top[m - 1]->index);
    int elem = arr[top[m - 1]->index];
    top[m - 1] = top[m - 1]->next;

    return elem;
  }
};

int main()
{
  NStack s(3, 6); // 3 stacks, array size 6

  cout << boolalpha;

  // Push into Stack 1
  cout << "Push 10 into Stack 1: " << s.push(10, 1) << endl;
  cout << "Push 20 into Stack 1: " << s.push(20, 1) << endl;

  // Push into Stack 2
  cout << "Push 30 into Stack 2: " << s.push(30, 2) << endl;
  cout << "Push 50 into Stack 2: " << s.push(50, 2) << endl;

  // Push into Stack 3
  cout << "Push 40 into Stack 3: " << s.push(40, 3) << endl;
  cout << "Push 60 into Stack 3: " << s.push(60, 3) << endl;

  // Array is full
  cout << "\nPush 70 into Stack 1: " << s.push(70, 1) << endl;

  // Pop elements
  cout << "\nPop Stack 1: " << s.pop(1) << endl;
  cout << "Pop Stack 2: " << s.pop(2) << endl;
  cout << "Pop Stack 3: " << s.pop(3) << endl;

  // Push again after freeing space
  cout << "\nPush 70 into Stack 1: " << s.push(70, 1) << endl;

  return 0;
}