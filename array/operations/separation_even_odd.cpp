#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

/*
  - operations
   get even and odd and add in separation array;
*/

void display(const int arr[], int size)
{
  for (int i = 0; i <= size - 1; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

int main()
{

  br();

  const int size = 10;
  int counter1 = 0;
  int counter2 = 0;
  int even = 0;
  int odd = 0;
  int arr[size] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

  int arrEven[size];
  int arrOdd[size];

  for (int i = 0; i < size; i++)
  {
    if (arr[i] % 2 == 0)
    {
      arrEven[counter1++] = arr[i];
      even++;
    }
    else
    {
      arrOdd[counter2++] = arr[i];
      odd++;
    }
  }

  cout << "Even : " << even << endl;
  cout << "Odd : " << odd << endl;

  display(arrEven, counter1);
  dot();
  display(arrOdd, counter2);
  return 0;
}
