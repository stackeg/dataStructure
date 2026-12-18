#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// operations
//  min and max in array

void display(const int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

void getMinMax(int *arr, int size)
{

  int min = arr[0];
  int max = arr[0];

  for (int i = 1; i < size - 1; i++)
  {
    if (arr[i] > max)
      max = arr[i];
    if (arr[i] < min)
      min = arr[i];
  }

  cout << "Min Value : " << min << endl;
  cout << "Max Value : " << max << endl;
}

int main()
{

  br();

  const int size = 10;

  int arr[size] = {10, 5, 50, 3, 70, 100, 90, 200, 1, 30};

  getMinMax(arr, size);

  return 0;
}
