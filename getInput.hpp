#pragma once
#include <iostream>
#include <string>

bool get_string(const std::string &path, std::string &lines);

bool get_string_lines(const std::string &path, std::vector<std::vector<std::string>> &lines);

bool get_string_map(const std::string &path, std::vector<std::vector<std::string>> &lines);