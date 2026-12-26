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
  - find missing number  from array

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
  int arr[size] = {1, 2, 4, 5, 6};

  int realSize = 0;
  for (int i = 0; i < size; i++)
  {
    realSize += arr[i];
  }
  int n = size + 1;
  int expectedSize = n * (n + 1) / 2;

  cout << "Missing Number " << (expectedSize - realSize) << endl;

  // display(arr, size);
  return 0;
}
