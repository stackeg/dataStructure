#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

//  linear and sequential search array

void display(const int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

int search(int arr[], int size, int target)
{

  for (int i = 0; i < size - 1; i++)
  {
    if (arr[i] == target)
    {
      return i;
    }
  }

  return -1;
}

int main()
{

  br();

  const int size = 7;

  int arr[size] = {10, 20, 30, 40, 50, 60, 70};
  int result = 0;
  int value = 40;
  result = search(arr, size, value);

  if (result != -1)
  {

    cout << "Search   " << value << " Found in index " << result << endl;
  }
  else
  {
    cout << "not found \n";
  }

  return 0;
}
