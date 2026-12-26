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
  - Separate even and odd numbers into two separate arrays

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
  int arr[size] = {1, 2, 3, 4, 5, 6, 7, 8};

  int evenArr[size];
  int oddArr[size];
  int evenCount = 0;
  int oddCount = 0;

  for (int i = 0; i < size; i++)
  {

    if (arr[i] % 2 == 0)
    {
      evenArr[evenCount++] = arr[i];
    }
    else
    {
      oddArr[oddCount++] = arr[i];
    }
  }

  display(evenArr, evenCount);
  dot();
  display(oddArr, oddCount);
  return 0;
}
