#include <iostream>
#include <vector>
using namespace std;

int minKBitFlips(vector<int> &arr, int k)
{
  int flip = 0;
  int n = arr.size();

  for (int i = 0; i < n; i++)
  {
    if (arr[i] == 0)
    {
      if (i + k - 1 >= n)
        return -1;

      for (int j = i; j <= i + k - 1; j++)
      {
        arr[j] = !arr[j];
      }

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