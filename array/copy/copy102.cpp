#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// copy array
int main()
{

  br();
  const int size = 5;
  int arr[size] = {1, 2, 3, 4, 5};

  int copy[size];

  for (int i = 0; i < size; i++)
  {
    copy[i] = arr[i];
  }

  for (int i = 0; i < size; i++)
  {
    cout << copy[i] << endl;
  }

  return 0;
}
