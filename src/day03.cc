#include <cstdint>
#include <iostream>
#include <string>
#include <vector>

#include "common.h"

namespace {

int64_t Part1(const std::vector<std::string>& lines) {
  int64_t total = 0;

  for (size_t row = 0; row < lines.size(); ++row) {
    for (size_t col = 0; col < lines[row].size(); ++col) {
      if (lines[row][col] == '#') {
        for (size_t side = 1; row + side < lines.size() && col + side < lines[row].size(); ++side) {
          if (lines[row][col + side] == '#' && lines[row + side][col] == '#' && lines[row + side][col + side] == '#') {
            ++total;
          }
        }
      }
    }
  }

  return total;
}

int64_t Part2(const std::vector<std::string>& lines) {
  if (lines.empty()) {
    return 0;
  }

  const int height = static_cast<int>(lines.size());
  const int width = static_cast<int>(lines[0].size());
  int64_t total = 0;

  for (int row = 0; row < height; ++row) {
    for (int col = 0; col < width; ++col) {
      if (lines[row][col] == '#') {
        for (int dr = 0; row + dr < height && col - dr >= 0; ++dr) {
          for (int dc = 1; row + dr + dc < height && col + dc < width; ++dc) {
            if (lines[row + dr][col + dc] == '#' && lines[row + dc][col - dr] == '#' && lines[row + dr + dc][col + dc - dr] == '#') {
              ++total;
            }
          }
        }
      }
    }
  }

  return total;
}

}  // namespace

int main(int argc, char** argv) {
  const std::string path = argc > 1 ? argv[1] : INPUT_PATH;
  const std::vector<std::string> lines = advent_of_code::ReadLines(path);
  std::cout << "Part 1: " << Part1(lines) << "\n";
  std::cout << "Part 2: " << Part2(lines) << "\n";
}
