#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

void copyIt(int arr[], int copy[], int size)
{

  for (int i = 0; i < size; i++)
  {
    copy[i] = arr[i];
    cout << copy[i] << " ";
  }
  cout << endl;
}

void sum(int x, int y, int &result)
{
  result = x + y;
}

// copy array
int main()
{

  br();
  const int size = 5;
  int arr[size] = {1, 2, 3, 4, 5};
  int copy[size];
  copyIt(arr, copy, size);

  dot();

  int total = 0;

  sum(20, 30, total);

  cout << total << endl;

  return 0;
}
