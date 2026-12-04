#include <cstdint>
#include <iostream>
#include <string>
#include <vector>

#include "common.h"

namespace {

constexpr std::string_view kColors = "roygbv";
constexpr int64_t kCount = kColors.size();

int64_t Part1([[maybe_unused]] const std::vector<std::string>& lines) {
  int64_t current = 0;
  int64_t total = 0;

  for (const std::string& line : lines) {
    for (const char c : line) {
      const auto next = static_cast<int64_t>(kColors.find(c));
      total += (next - current + kCount - 1) % kCount + 1;
      current = next;
    }
  }

  return total;
}

int64_t Part2([[maybe_unused]] const std::vector<std::string>& lines) {
  std::array<int64_t, kCount> remaining{};
  int64_t instructions = 0;

  for (const std::string& line : lines) {
    for (const char c : line) {
      ++remaining[kColors.find(c)];
      ++instructions;
    }
  }

  int64_t current = 0;
  int64_t total = 0;

  for (int64_t i = 0; i < instructions; ++i) {
    for (int64_t distance = kCount; distance > 0; --distance) {
      const int64_t next = (current + distance) % kCount;
      if (remaining[next] > 0) {
        --remaining[next];
        total += distance;
        current = next;
        break;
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
