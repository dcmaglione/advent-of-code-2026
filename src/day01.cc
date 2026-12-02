#include <cstdint>
#include <iostream>
#include <string>
#include <vector>

#include "common.h"

namespace {

int64_t Part1([[maybe_unused]] const std::vector<std::string>& lines) {
  // I'm thinking that I should just iterate through and create an unordered
  // map of counts and then just perform a partial sort. There's pry a fancier
  // way to do this almost like a sliding window but this will do.

  std::unordered_map<int64_t, int64_t> counts;
  for (const std::string& line : lines) ++counts[std::stoll(line)];

  std::vector<std::pair<int64_t, int64_t>> entries(counts.begin(),
                                                   counts.end());

  // https://en.cppreference.com/cpp/algorithm/ranges/partial_sort
  std::ranges::partial_sort(entries, entries.begin() + 3, std::greater{},
                            &std::pair<int64_t, int64_t>::second);

  return entries[0].first * entries[1].first * entries[2].first;
}

int64_t Part2([[maybe_unused]] const std::vector<std::string>& lines) {
  // This is simple. The default comparator for the partial_sort above is just
  // ranges::less so all I need to do is remove std::greater{}. I could probably
  // try and work out a smarter way to do this or create a helper function that
  // takes a parameter but it's fiiiiiiiiiiine.

  std::unordered_map<int64_t, int64_t> counts;
  for (const std::string& line : lines) ++counts[std::stoll(line)];

  std::vector<std::pair<int64_t, int64_t>> entries(counts.begin(),
                                                   counts.end());

  // https://en.cppreference.com/cpp/algorithm/ranges/partial_sort
  std::ranges::partial_sort(entries, entries.begin() + 3, {},
                            &std::pair<int64_t, int64_t>::second);

  return entries[0].first * entries[1].first * entries[2].first;
}

}  // namespace

int main(int argc, char** argv) {
  const std::string path = argc > 1 ? argv[1] : INPUT_PATH;
  const std::vector<std::string> lines = advent_of_code::ReadLines(path);
  std::cout << "Part 1: " << Part1(lines) << "\n";
  std::cout << "Part 2: " << Part2(lines) << "\n";
}
