#include <bits/stdc++.h>
using namespace std;

vector<double> getMedian(vector<int> &arr)
{
  // code here
  vector<double> ans;

  priority_queue<int> leftMaxHeap;
  priority_queue<int, vector<int>, greater<int>> rightMinHeap;

  for (int i = 0; i < arr.size(); i++)
  {

    // psuh value in Heap
    if (leftMaxHeap.empty() || arr[i] <= leftMaxHeap.top())
      leftMaxHeap.push(arr[i]);
    else
      rightMinHeap.push(arr[i]);

    // balance the both Heap
    if (leftMaxHeap.size() - 1 > rightMinHeap.size())
    {
      rightMinHeap.push(leftMaxHeap.top());
      leftMaxHeap.pop();
    }
    else if (rightMinHeap.size() > leftMaxHeap.size())
    {
      leftMaxHeap.push(rightMinHeap.top());
      rightMinHeap.pop();
    }

    // push value in ans
    if (leftMaxHeap.size() == rightMinHeap.size())
      ans.push_back((leftMaxHeap.top() + rightMinHeap.top()) / 2.0);
    else
      ans.push_back(leftMaxHeap.top());
  }

  return ans;
}  

int main()
{
  vector<int> arr = {5, 15, 1, 3, 2, 8};

  vector<double> ans = getMedian(arr);

  cout << fixed << setprecision(1);

  for (double i : ans)
    cout << i << " ";
}