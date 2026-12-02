#ifndef ADVENT_OF_CODE_COMMON_H_
#define ADVENT_OF_CODE_COMMON_H_

#include <fstream>
#include <iostream>
#include <string>
#include <vector>

namespace advent_of_code {

inline std::vector<std::string> ReadLines(const std::string& path) {
  std::ifstream file(path);
  if (!file) {
    std::cerr << "Could not open " << path << "\n";
    std::exit(1);
  }
  std::vector<std::string> lines;
  for (std::string line; std::getline(file, line);) lines.push_back(line);
  return lines;
}

}  // namespace advent_of_code

#endif  // ADVENT_OF_CODE_COMMON_H_
