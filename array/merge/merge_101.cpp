#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

/*
  - merge array in new array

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

  const int size1 = 5;
  const int size2 = 3;
  int arrOne[size1] = {1, 2, 3, 4, 5};
  int arrTwo[size2] = {6, 7, 8};

  const int size = size1 + size2;

  int arrThree[size];

  for (int i = 0; i < size; i++)
  {

    if (i < size1)
    {
      cout << i << endl;
      arrThree[i] = arrOne[i];
    }
    else
    {
      cout << " - " << i << endl;
      arrThree[i] = arrTwo[i - size1];
    }
  }

  display(arrThree, size);

  return 0;
}
