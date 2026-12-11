#include <print>

int addNumber(int first, int second)
{
  return (first + second);
}

int main()
{
  const int firstNumber{5}, secondNumber{11};
  int sum = addNumber(firstNumber, secondNumber);

  std::println("Adding {} and {} gives {}.", firstNumber, secondNumber, sum);

  return EXIT_SUCCESS;
}

