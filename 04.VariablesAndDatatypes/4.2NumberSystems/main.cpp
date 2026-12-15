#include <print>

using namespace std;


int main()
{
  int number{1024};

  println(
    "The number {} in binary: {:#b}, hex: {:#x} and octal: {:#o}.", 
    number, 
    number, 
    number, 
    number
  );

  return EXIT_SUCCESS;
}
