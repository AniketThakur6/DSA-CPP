#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void Heapify(vector<int> &arr, int i)
{
  while (true)
  {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    int n = arr.size();

    if (left < n && arr[left] > arr[largest])
      largest = left;
    if (right < n && arr[right] > arr[largest])
      largest = right;

    if (i == largest)
      break;

    swap(arr[i], arr[largest]);
    i = largest;
  }
}

void BuildMaxHeap(vector<int> &arr)
{
  int n = arr.size();

  for (int i = n / 2 - 1; i >= 0; i--)
    Heapify(arr, i);
}

vector<int> mergeHeap(vector<int> &arr1, vector<int> &arr2)
{
  // Write your code here
  vector<int> ans;

  for (int i = 0; i < arr1.size(); i++)
    ans.push_back(arr1[i]);

  for (int i = 0; i < arr2.size(); i++)
    ans.push_back(arr2[i]);

  BuildMaxHeap(ans);

  return ans;
}

int main()
{
  vector<int> arr1 = {90, 80, 70, 40, 50, 60};
  vector<int> arr2 = {100, 85, 75, 65, 55};
  vector<int> ans = mergeHeap(arr1, arr2);
  for (int i : ans)
    cout << i << " ";
}