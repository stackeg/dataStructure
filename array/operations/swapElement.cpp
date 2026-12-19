#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

/*
  - swap Two element in Array  ;

*/

void display(int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

/*
swap elem
*/
void swapElement(int arr[], int size, int firstPosition, int secondPosition)
{

  if ((firstPosition < 0 || firstPosition >= size) || (secondPosition < 0 || secondPosition >= size))
  {
    cout << "invalid Array Position" << endl;
    return;
  }

  int temp = arr[firstPosition];

  arr[firstPosition] = arr[secondPosition];

  arr[secondPosition] = temp;
}
int main()
{

  br();

  const int size = 8;
  int arr[size] = {5, 4, 3, 2, 7, 4, 6, 3};
  swapElement(arr, size, 2, 6);
  display(arr, size);

  return 0;
}
