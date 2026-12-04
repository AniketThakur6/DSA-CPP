#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void display(queue<int> q)
{
  while (!q.empty())
  {
    cout << (q.front() > -1 ? " " : "") << q.front() << " ";
    q.pop();
  }
  cout << endl;
}

void printAllnoWindow(vector<int> &arr, int k)
{
  queue<int> q;

  if (k > arr.size())
  {
    cout << "can't print becuz window is biggger than array size";
    return;
  }

  for (int i = 0; i < k - 1; i++)
    q.push(arr[i]);

  for (int i = k - 1; i < arr.size(); i++)
  {
    q.push(arr[i]);
    display(q);
    q.pop();
  }
}

int main()
{
  vector<int> arr = {2, -3, 5, -1, -2, -5, 6, 8};
  int k = 9;
  printAllnoWindow(arr, k);
}