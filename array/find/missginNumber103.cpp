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
  - Find the missing number using Frequency array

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

  const int size = 10;
  int arr[size] = {15, 4, 3, 5, 8, 4, 10, 12, 13, 1};

  int min = arr[0];
  int max = arr[0];
  bool foundArr[100] = {false};
  for (int i = 0; i < size; i++)
  {

    if (arr[i] < min)
      min = arr[i];
    if (arr[i] > max)
      max = arr[i];
    foundArr[arr[i]] = true;
  }

  for (int i = min; i < max; i++)
  {
    if (!foundArr[i])
    {
      cout << i << " ";
    }
  }
  cout << endl;

  display(arr, size);
  return 0;
}
