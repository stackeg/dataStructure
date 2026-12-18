#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

/*
  - accept input data

*/

int getData()
{
  int age;

  while (true)
  {

    cout << "Please Enter Age \n";

    cin >> age;
    if (cin.fail())
    {
      cout << "Error: Enter Invalid age \n";
      cin.clear();
      cin.ignore();

      continue;
    }
    if (age <= 0)
    {

      cout << "Invalid Data please Enter age\n";
      continue;
    }
    break;
  }

  return age;
}

int main()
{

  br();

  cout << getData() << endl;

  return 0;
}
