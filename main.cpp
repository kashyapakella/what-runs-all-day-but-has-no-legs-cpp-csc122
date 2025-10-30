#include <iostream>

#include "src/timer.hpp"

int main()
{
  Timer t;

  std::cout << t.elapsed() << std::endl;

  t.start();
  for (long int i = 0; i < 10000000000; i++)
  {
  }

  t.stop();
  std::cout << t.elapsed() << std::endl;
}
