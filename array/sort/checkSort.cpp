#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

/*
  - check array sorted ascending or descending or not sorted element in Array  ;

*/

void display(int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

int main()
{

  br();

  const int size = 8;
  int arr[size] = {5, 4, 3, 2, 7, 4, 6, 3};

  bool isAsc = true;
  bool isDesc = true;
  for (int i = 0; i < size - 1; i++)
  {
    if (arr[i] > arr[i + 1])
      isAsc = false;
    if (arr[i] < arr[i + 1])
      isDesc = false;
  }

  // if (isAsc == false && isDesc == false)
  // {
  //     cout << "Not sorted" << endl;
  // }

  if (isAsc)
  {
    cout << "Array Sorted Ascending" << endl;
  }
  else if (isDesc)
  {
    cout << "Array Sorted Descending" << endl;
  }
  else
  {
    cout << "Not sorted" << endl;
  }

  display(arr, size);

  return 0;
}
