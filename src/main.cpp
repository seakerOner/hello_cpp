#include <cstddef>
#include <iostream>
#include <optional>
#include <string>
#include <utility>

int banana(int val) { return val * 2; }

template<typename T>
T consume(T& obj) { return std::exchange(obj, {}); }

std::optional<int> parse_int(const std::string &s) {
  try {
    size_t pos;
    int val = std::stoi(s, &pos);

    if (pos != s.size()) {
      return std::nullopt;
    }
    return val;
  } catch (...) {
    return std::nullopt;
  }
  return std::nullopt;
}

int main() {
  std::cout << "Hello banana\n";
  std::string val_str;
  std::cout << "Type a number:\n";
  std::cin >> val_str;

  if (auto val = parse_int(consume(val_str))) {
    std::cout << std::to_string(banana(*val)) + "\n";
  } else {
    std::cout << "Something Failed\n";
  }

  return 0;
}
