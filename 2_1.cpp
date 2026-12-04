#include <iostream>
#include <string>
#include <fstream>

int main()
{
  std::ifstream f("input.txt");
  std::string prog;
  std::getline(f, prog);

  std::string wayp = "roygbv";

  int count = 0;
  int pi = 0;
  while (pi != prog.length()) {
    count += 1;
    if (wayp[count%6] == prog[pi]) {
      pi += 1;
    }
  }

  std::cout << count << std::endl;
  return 0;
}
