#include <cstdint>
#include <iostream>
#include <string>
#include <vector>

#include "common.h"

namespace {

int64_t Part1([[maybe_unused]] const std::vector<std::string>& lines) {
  return 0;
}

int64_t Part2([[maybe_unused]] const std::vector<std::string>& lines) {
  return 0;
}

}  // namespace

int main(int argc, char** argv) {
  const std::string path = argc > 1 ? argv[1] : ADVENT_OF_CODE_INPUT_PATH;
  const std::vector<std::string> lines = advent_of_code::ReadLines(path);
  std::cout << "Part 1: " << Part1(lines) << "\n";
  std::cout << "Part 2: " << Part2(lines) << "\n";
}
