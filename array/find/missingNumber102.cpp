#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include <ctime>
#include "src/functions.h"
using namespace std;

/*
  - Find the missing number in an arithmetic sequence array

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

  const int size = 5;
  int arr[size] = {10, 20, 40, 50, 60};

  int realSize = 0;
  int first = arr[0];
  int last = arr[0];
  for (int i = 0; i < size; i++)
  {
    if (arr[i] < first)
      first = arr[i];
    if (arr[i] > last)
      last = arr[i];
    realSize += arr[i];
  }

  int n = size + 1;

  int exceptSize = n * (first + last) / 2;

  cout << "Missing Number " << (exceptSize - realSize) << endl;

  display(arr, size);
  return 0;
}
