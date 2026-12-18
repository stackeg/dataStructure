#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

/*
  - accept input data in array

*/

void display(int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

void pushData(int arr[], int &counter, int size)
{

  char input;

  cout << "Add New Value [Y-N] " << endl;
  cin >> input;

  while ((input == 'y' || input == 'Y') && counter < size)
  {

    cout << "Enter Value \n";

    cin >> arr[counter++];

    if (cin.fail())
    {
      cout << "Error: Enter Invalid data \n";
      cin.clear();
      cin.ignore();
      continue;
    }

    if (counter < size)
    {
      cout << "Add New Value [Y-N] " << endl;
      cin >> input;
    }
  }
}

int main()
{

  br();

  const int size = 100;
  int counter = 0;

  int *arr = new int[size];

  pushData(arr, counter, size);
  display(arr, counter);
  delete[] arr;
  return 0;
}
