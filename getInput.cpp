#include <fstream>
#include <sstream>
#include <vector>
#include "getInput.hpp"


bool get_string(const std::string &path, std::string &lines) {
    std::ifstream input(path);
    if (input.is_open()) {

        std::stringstream buffer;
        buffer << input.rdbuf();
        lines = buffer.str();
        return 1;

        } 
    else {
        std::cout << "Unable to open file";
        return 0;
    }

}

bool get_string_lines(const std::string &path,
                   std::vector<std::vector<std::string>> &lines) {
  std::ifstream input(path);

  if (input.is_open()) {
    std::string line;
    while (std::getline(input, line)) {
      std::vector<std::string> current_line;

      for (char letter : line) {
        current_line.push_back(std::string(1, letter));
      }

      lines.push_back(current_line);
    }
    return 1;

  } else {
    std::cout << "Unable to open file";
    return 0;
  }

  return 0;
}

bool get_string_map(const std::string &path, std::vector<std::vector<std::string>> &lines) 
{
  std::ifstream input(path);

  if (input.is_open()) {
    std::string line;
    // Reading each line from the file
    while (std::getline(input, line)) {
      std::vector<std::string> current_line;
    // Reading each char from the line
      for (char letter : line) {
        current_line.push_back(std::string(1, letter));
      }

      lines.push_back(current_line);
    }

  } else {
    std::cout << "Unable to open file";
    return 0;
  }
    return 1;
}
