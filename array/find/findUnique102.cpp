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
  - Find the unique (using xor) element in an array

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
  int result = 0;
  for (int i = 0; i < size; i++)
  {
    result = result ^ arr[i];
  }

  cout << "Number : " << result << endl;

  display(arr, size);
  return 0;
}
