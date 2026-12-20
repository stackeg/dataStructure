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
  - shuffle array ;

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
  srand(time(0));

  for (int i = size - 1; i > 0; i--)
  {
    int random = rand() % (i + 1);
    int swap = arr[i];
    arr[i] = arr[random];
    arr[random] = swap;
    // arr[i] = a
  }

  display(arr, size);

  return 0;
}
