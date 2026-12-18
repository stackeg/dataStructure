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

  int *third = (arr + 2);

  cout << third << endl;
  cout << *(third) << endl;
  *third = 50;

  dot();

  for (int i = 0; i < size; i++)
  {
    cout << *(arr + i) << " - " << (arr + i) << endl;
  }

  delete third;
  third = nullptr;

  return 0;
}
