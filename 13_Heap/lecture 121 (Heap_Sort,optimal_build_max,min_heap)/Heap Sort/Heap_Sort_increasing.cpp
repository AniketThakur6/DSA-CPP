#include <iostream>
#include <bits/stdc++.h>
using namespace std;

//recursive s.c :- O(logn)
void Heapify(vector<int> &arr, int index, int n)
{
  int largest = index;
  int left = 2 * index + 1;
  int right = 2 * index + 2;

  if (left < n && arr[left] > arr[largest])
    largest = left;

  if (right < n && arr[right] > arr[largest])
    largest = right;

  if (index != largest)
  {
    swap(arr[index], arr[largest]);
    Heapify(arr, largest, n);
  }
}

/* loop s.c:- O(1)
 */
// void Heapify(vector<int> &arr, int index)
// {
//   while (true)
//   {
//     int largest = index;
//     int left = 2 * index + 1;
//     int right = 2 * index + 2;

//     int n = arr.size();

//     if (left < n && arr[left] > arr[largest])
//       largest = left;

//     if (right < n && arr[right] > arr[largest])
//       largest = right;

//     if (largest == index)
//       break;

//     swap(arr[index], arr[largest]);
//     index = largest;
//   }
// }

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
    swap(arr[i], arr[0]);
    Heapify(arr, 0, i);
  }
}

int main()
{
  vector<int> arr = {10, 3, 8, 9, 5, 13, 18, 14, 11, 70};
  HeapSort(arr);
  for (int i : arr)
    cout << i << " ";
}