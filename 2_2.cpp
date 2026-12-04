#include <iostream>
#include <string>
#include <unordered_map>
#include <fstream>

int main()
{
  std::ifstream f("input.txt");
  std::string prog;
  std::getline(f, prog);

  std::string wayp = "rvbgyo";

  std::unordered_map<char, int> map;

  for (int i = 0; i < prog.length(); ++i) {
    if(!map.contains(prog[i])) {
      map.insert({prog[i], 1});
    }
    else {
      map[prog[i]]++;
    }
  }

  int count = 0;
  int shift = 0;
  for (int i = 0; i < wayp.length(); ++i) {
    if (map[wayp[i]] == 0) {
      shift += 1;
    } else if (map[wayp[i]] > 1) {
      count += 6 - shift;
      count += 6 * (map[wayp[i]] - 1); 
      shift = 1;
    } else {
      count += 6 - shift;
      shift = 1;
    }
    std::cout << count << std::endl;
  }

  std::cout << count << std::endl;

  return 0;
}
