#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int minKBitFlips(vector<int> &arr, int k)
{
  queue<int> q;
  int flip = 0;
  int n = arr.size();

  for (int i = 0; i < n; i++)
  {

    // if elem in q is outside the windows size
    if (!q.empty() && q.front() < i)
      q.pop();

    // if nums[i] is 1 and q.size()%2 is 1 then need to flip
    // if nums[i] is 0 and q.size()%2 is 0 then need to flip
    if (q.size() % 2 == arr[i])
    {

      // if window is not possible
      if (i + k - 1 >= n)
        return -1;

      // if window is possible than push window last elem in queue
      q.push(i + k - 1);

      flip++;
    }
  }

  return flip;
}

int main()
{
  vector<int> arr = {0, 0, 0, 1, 0, 1, 1, 0};
  int k = 3;

  cout << minKBitFlips(arr, k);
}