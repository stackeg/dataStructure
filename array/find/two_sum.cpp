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
  - Find a pair with a given target sum in an array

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

  const int size = 7;
  int arr[size] = {4, 2, 1, 5, 2, 1, 4};

  int target = 6;

  bool found = false;

  for (int i = 0; i < size; i++)
  {

    for (int j = i + 1; j < size; j++)
    {
      if (arr[i] + arr[j] == target)
      {
        cout << "Found " << arr[i] << " + " << arr[j] << " = " << target << endl;
        found = true;
        break;
      }
    }
    if (found)
    {
      break;
    }
  }
  if (!found)
  {
    cout << "not found" << endl;
  }

  display(arr, size);
  return 0;
}
