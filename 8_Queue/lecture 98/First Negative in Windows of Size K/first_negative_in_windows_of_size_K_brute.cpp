#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int display(queue<int> q)
{
  while (!q.empty())
  {
    if (q.front() < 0)
      return q.front();

    q.pop();
  }
  return 0;
}

vector<int> firstNegInt(vector<int> &arr, int k)
{
  queue<int> q;
  vector<int> ans;

  for (int i = 0; i < k - 1; i++)
    q.push(arr[i]);

  for (int i = k - 1; i < arr.size(); i++)
  {
    q.push(arr[i]);
    ans.push_back(display(q));
    q.pop();
  }

  return ans;
}

int main()
{
  vector<int> arr = {2, -3, 5, -1, -2, -5, 6, 8};
  int k = 5;

  vector<int> ans = firstNegInt(arr, k);

  for (int i : ans)
    cout << i << " ";
}