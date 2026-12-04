#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int timeRequiredToBuy(vector<int> &tickets, int k)
{
  queue<int> q;
  int n = tickets.size();
  int time = 0;

  for (int i = 0; i < n; i++)
    q.push(i);

  while (tickets[k])
  {
    tickets[q.front()]--;

    if (tickets[q.front()])
      q.push(q.front());

    q.pop();
    time++;
  }

  return time;
}

int main()
{
  vector<int> tickets = {1, 2, 3};
  int k = 0;
  int n = tickets.size();

  cout << "Before: ";
  while (n--)
  {
    cout << tickets[n] << " ";
  }

  cout << endl;
  // reverse first k elem
  cout <<"Time: "<< timeRequiredToBuy(tickets, k);
}
