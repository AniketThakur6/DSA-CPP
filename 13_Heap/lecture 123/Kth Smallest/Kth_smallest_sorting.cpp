#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void Heapify(vector<int> &arr, int i, int size)
{
  int largest = i;
  int left = 2 * i + 1;
  int right = 2 * i + 2;

  if (left < size && arr[left] > arr[largest])
    largest = left;

  if (right < size && arr[right] > arr[largest])
    largest = right;

  if (i != largest)
  {
    swap(arr[i], arr[largest]);
    Heapify(arr, largest, size);
  }
}

void BuildMaxHeap(vector<int> &arr)
{
  int n = arr.size();

  for (int i = n / 2 - 1; i >= 0; i--)
    Heapify(arr, i, n);
}

void HeapSort(vector<int> &arr)
{
  BuildMaxHeap(arr);
  int n = arr.size();

  for (int i = n - 1; i > 0; i--)
  {
    swap(arr[0], arr[i]);
    Heapify(arr, 0, i);
  }
}

int main()
{
  vector<int> arr = {10, 5, 4, 3, 48, 6, 2, 33, 53, 10};
  int k = 4;
  HeapSort(arr);
  for (int i : arr)
    cout << i << " ";

  cout << "\n"
       << arr[k - 1];
}