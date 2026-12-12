#include <iostream>
#include <print>
#include <string>

using namespace std;


int main()
{
  string fullName;
  int age{};

  print("Please type in your full name: ");
  getline(cin, fullName);
  print("Please type in your age: ");
  cin >> age;

  println("Hello, {}. You are {} years old.", fullName, age);

  return EXIT_SUCCESS;
}

