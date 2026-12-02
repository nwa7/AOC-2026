#include <fstream>
#include <sstream>
#include "getInput.hpp"


bool getString(const std::string &path, std::string &lines) {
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