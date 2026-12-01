#include <iostream>
#include <string>
#include <unordered_map>
#include <fstream>
#include <climits>

typedef struct {
    std::string key;
    int value;
} Pair;

int main()
{
  std::ifstream f("input.txt");

  std::string x;

  std::unordered_map<std::string, int> map;
  while (std::getline(f, x)) {
    if(!map.contains(x)) {
      map.insert({x, 1});
    }
    else {
      map[x]++;
    }
  }

  Pair a{.value = INT_MAX}, b{.value = INT_MAX}, c{.value = INT_MAX};
  for(const auto& [k, v]: map) {
    if(v < a.value) {
        c.key = b.key;
        c.value = b.value;

        b.key = a.key;
        b.value = a.value;

        a.key = k;
        a.value = v;
    }
    else if(v < b.value) {
        c.key = b.key;
        c.value = b.value;

        b.key = k;
        b.value = v;
    }
    else if(v < c.value) {
        c.key = k;
        c.value = v;
    }
  }

  std::cout << std::stoi(a.key) * std::stoi(b.key) * std::stoi(c.key) << std::endl;

  return 0;
}
