
#include <bits/stdc++.h>
using namespace std;

// Merge two sorted portions of the array:
// start to mid and mid+1 to end
void merge(vector<int> &arr, int start, int mid, int end)
{
  vector<int> temp;

  // Pointers for left and right portions
  int left = start, right = mid + 1;

  // Compare elements from both portions and
  // insert the smaller element into temp
  while (left <= mid && right <= end)
  {
    if (arr[left] <= arr[right])
    {
      temp.push_back(arr[left]);
      left++;
    }
    else
    {
      temp.push_back(arr[right]);
      right++;
    }
  }

  // If elements remain in the left portion,
  // copy all remaining elements into temp
  while (left <= mid)
  {
    temp.push_back(arr[left]);
    left++;
  }

  // If elements remain in the right portion,
  // copy all remaining elements into temp
  while (right <= end)
  {
    temp.push_back(arr[right]);
    right++;
  }

  // Copy the sorted elements back into the original array
  for (int i = 0; i < temp.size(); i++)
    arr[start + i] = temp[i];
}

// Recursively divide the array into portions
// and merge the sorted portions
void mergeSort(vector<int> &arr, int start, int end,
               int portion, int size_array)
{
  // Base case: only one portion remains
  if (portion < 2)
    return;

  // Calculate midpoint based on the number of portions
  // and the size of each original array
  int mid = start + (portion / 2) * size_array - 1;

  // Recursively sort the left half of the portions
  mergeSort(arr, start, mid, portion / 2, size_array);

  // Recursively sort the right half of the portions
  mergeSort(arr, mid + 1, end,
            portion - portion / 2, size_array);

  // Merge both sorted halves
  merge(arr, start, mid, end);
}

// Merge K sorted arrays into one sorted array
vector<int> mergeKarray(vector<vector<int>> &mat)
{
  vector<int> ans;

  // Step 1: Flatten all K arrays into one array
  for (int i = 0; i < mat.size(); i++)
    for (int j = 0; j < mat[i].size(); j++)
      ans.push_back(mat[i][j]);

  // Number of arrays (portions)
  int portion = mat.size();

  // Number of elements in each array
  int size_array = mat[0].size();

  // Step 2: Sort the flattened array using merge sort
  mergeSort(ans, 0, ans.size() - 1, portion, size_array);

  return ans;
}

int main()
{
  vector<vector<int>> arr = {
      {1, 3, 5, 7},
      {2, 4, 6, 8},
      {0, 9, 10, 11}};

  // Merge all sorted arrays
  vector<int> ans = mergeKarray(arr);

  // Print the final sorted array
  for (int i : ans)
    cout << i << " ";
}
