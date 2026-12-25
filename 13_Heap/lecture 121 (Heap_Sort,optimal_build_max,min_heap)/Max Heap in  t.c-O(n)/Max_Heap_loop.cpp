#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void Heapify(vector<int> &arr, int index)
{
  while (true)
  {
    int largest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    int n = arr.size();

    if (left < n && arr[left] > arr[largest])
      largest = left;

    if (right < n && arr[right] > arr[largest])
      largest = right;

    if (largest == index)
      break;

    swap(arr[index], arr[largest]);
    index = largest;
  }
}

void BuildMaxHeap(vector<int> &arr)
{
  int n = arr.size();
  for (int i = n / 2 - 1; i >= 0; i--)
    Heapify(arr, i);
}

void print(vector<int> arr)
{
  for (int i = 0; i < arr.size(); i++)
    cout << arr[i] << " ";
}

int main()
{
  // t.c:- O(n)  s.c:- O(1)
  vector<int> arr = {10, 3, 8, 9, 5, 13, 18, 14, 11, 70};
  BuildMaxHeap(arr);
  print(arr);
}