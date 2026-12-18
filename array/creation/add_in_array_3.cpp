#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// creation array

void display(int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

// create in heap

int readInput(string message)
{
  int val;
  do
  {
    cout << message << endl;
    cin >> val;
  } while (val < 0);
  return val;
}

int main()
{

  br();

  const int size = 100;

  int *arr = new int[size];

  int counter = 0;
  char input;
  cout << "do you want add new value [y or n] \n";
  cin >> input;
  while ((input == 'y' || input == 'Y') && counter < size)
  {

    //   cout << "Enter value \n";
    int result = readInput("enter value");
    arr[counter++] = result;

    if (counter < size)
    {
      cout << "do you want add new value [y or n] \n";
      cin >> input;
    }
  }

  display(arr, counter);

  delete[] arr;

  arr = nullptr;

  return 0;
}
