#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

/*
  - merge three array in new array;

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

  const int size1 = 3;
  const int size2 = 4;
  const int size3 = 2;

  const int len = size1 + size2 + size3;

  int arr1[size1] = {1, 2, 3};
  int arr2[size2] = {4, 5, 6, 7};
  int arr3[size3] = {8, 9};
  int newArr[len];

  for (int i = 0; i < len; i++)
  {

    if (i < size1)
    {
      // cout << " A - " << i << endl;
      //  cout << arr1[i] << endl;
      newArr[i] = arr1[i];
    }
    else if (i < size1 + size2)
    {
      newArr[i] = arr2[i - size1];
      // cout << arr2[i - size1] << endl;
      // cout << " B - " << i << endl;
    }
    else
    {
      newArr[i] = arr3[i - (size1 + size2)];
      // cout << arr3[i - (size1 + size2)];
      // cout << " C - " << i << endl;
    }

    //
  }

  display(newArr, len);

  return 0;
}
