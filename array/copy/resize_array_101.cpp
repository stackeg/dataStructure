#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// copy array in heap
int main()
{

  br();

  int size = 5;
  int *arr = new int[size]{1, 2, 3, 4, 5};

  int *temp = new int[size * 2];

  for (int i = 0; i < size; i++)
  {
    temp[i] = arr[i];
  }
  size = size * 2;
  // delete old data
  delete[] arr;

  // pointer refer new data
  arr = temp;

  // old pointer = null
  temp = nullptr;

  arr = nullptr;

  return 0;
}
