#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

//  binary search array

void display(const int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

int search(int arr[], int size, int target)
{

  bool isAsc = true;
  bool isDesc = true;
  int low = 0;
  int high = size - 1;
  for (int i = 0; i < size - 1; i++)
  {
    if (arr[i] > arr[i + 1])
      isAsc = false;
    if (arr[i] < arr[i + 1])
      isDesc = false;

    if (!isAsc && !isDesc)
      return -2;
  }

  /*  if (!isAsc && !isDesc)
    {
        return -2;
    }*/

  while (low <= high)
  {

    int mid = low + (high - low) / 2;

    if (target == arr[mid])
    {
      return mid;
    }
    // end if

    if (isAsc)
    {

      if (target > arr[mid])
      {

        low = mid + 1;
      }
      else
      {
        high = mid - 1;
      }
    }
    else
    {

      if (target < arr[mid])
      {

        low = mid + 1;
      }
      else
      {
        high = mid - 1;
      }
    }

    // end loop
  }

  return -1;
}

int main()
{

  br();

  const int size = 7;

  int arr[size] = {10, 20, 30, 40, 50, 60, 70};
  int result = 0;
  int value = 100;

  result = search(arr, size, value);

  if (result == -2)
  {
    cout << "array not sorting \n";
  }
  else if (result == -1)
  {
    cout << "seach not found \n";
  }
  else
  {
    cout << "Search   " << value << " Found in index " << result << endl;
  }

  return 0;
}
