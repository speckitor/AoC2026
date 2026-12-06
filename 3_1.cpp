#include <iostream>
#include <string>
#include <fstream>

int main()
{
  std::ifstream f("input.txt");
  std::string x;

  int **t = new int*[1024];
  int lc = 0;

  int i, j, k;
  while (std::getline(f, x)) {
    t[lc] = new int[x.length()];
    for (i = 0; i < x.length(); ++i) {
      if (x[i] == '#') {
        t[lc][i] = 1;
      } else {
        t[lc][i] = 0;
      }
    }
    lc += 1;
  }

  int c = 0;
  int d;
  for (i = 0; i < lc - 1; ++i) {
    for (j = 0; j < lc - 1; ++j) {
      if (!t[i][j]) continue; 
      for (k = j + 1; k < lc; ++k) {
        if (!t[i][k]) continue; 
        d = k - j;
        if (i + d >= lc) continue;

        if (!t[i+d][k]) continue;
        if (!t[i+d][j]) continue;

        c += 1;
      }
    }
  }

  std::cout << c << '\n';

  for (i = 0; i < lc; ++i) {
    delete[] t[i];
  }
  delete[] t;

  return 0;
}
