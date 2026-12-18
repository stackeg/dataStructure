#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// copy shallow in heap

int main()
{

  br();
  const int size = 5;
  int *arr = new int[size]{1, 2, 3, 4, 5};

  int *copy = arr;

  copy[0] = 100;
  copy[1] = 200;

  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;

  delete[] arr;

  arr = nullptr;
  copy = nullptr;
  return 0;
}
