#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// deep copy in stack

int main()
{

  br();
  int size = 5;
  int *arr = new int[size]{1, 2, 3, 4, 5};

  int *copy = new int[size * 2];

  for (int i = 0; i < size; i++)
  {
    copy[i] = arr[i];
  }
  size = size * 2;
  delete[] arr;

  arr = copy;

  delete[] arr;
  copy = nullptr;
  arr = nullptr;

  return 0;
}
