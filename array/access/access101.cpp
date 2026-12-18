#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// access array

int main()
{

  br();
  const int size = 5;

  int arr[size] = {1, 2, 3, 4, 5};

  cout << arr[0] << " - " << arr[size - 1] << endl;

  line();

  cout << arr << " - " << &arr[0] << " -  " << &arr << endl;

  cout << &arr[1] << " - " << (arr + 1) << endl;
  cout << &arr[2] << endl;
  cout << &arr[4] << " - " << &arr[size - 1] << " - " << (arr + size - 1) << endl;
  line();

  cout << *arr << endl;
  cout << *(arr + 1) << endl;
  cout << *(arr + size - 1) << endl;
  line();

  return 0;
}
