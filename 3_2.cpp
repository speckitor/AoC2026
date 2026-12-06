#include <iostream>
#include <string>
#include <fstream>

int main()
{
  std::ifstream f("input.txt");
  std::string x;

  int **t = new int*[1024];
  int lc = 0;

  int i, j, k, l;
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
  int dx, dy;
  for (i = 0; i < lc - 1; ++i) {
    for (j = 0; j < lc - 1; ++j) {
      if (!t[i][j]) continue; 
    
      for (k = i; k < lc; ++k) {
        for (l = j + 1; l < lc; ++l) {
          if (!t[k][l]) continue; 
          dx = l - j;
          dy = k - i;

          if (j - dy < 0) continue;
          if (k + dx >= lc) continue;

          if (!t[i+dx][j-dy]) continue;
          if (!t[k+dx][l-dy]) continue;

          c += 1;
        }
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
