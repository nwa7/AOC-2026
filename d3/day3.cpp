#include <iostream>
#include <string>
#include <vector>
#include "../getInput.hpp"


int seek_squares(const std::string& path)
{
    std::vector<std::vector<std::string>> file_input;
    get_string_map(path, file_input);
    int sum = 0;
    if (file_input.empty() || file_input[0].empty() )
    {
        return 0;
    }
    else
    {
        ssize_t width = file_input[0].size();
        ssize_t height = file_input.size();
        for (auto row = 0; row < height ; ++row)
        {

            for (auto column = 0; column < width ; ++column)
            {
                if(file_input[row][column] == "#")
                {
                    for (auto side = 1; side < width - column && side < height - row; ++side)
                    {
                        if ((file_input[row][column+side] == "#") && (file_input[row+side][column] == "#") && (file_input[row+side][column+side] == "#"))
                        {
                            //std::cout << row << row+side << column << column+side << std::endl;
                            sum++;
                        }

                    }
                }
            }
        }
    }
    return sum;

}

int main(){
    std::cout << seek_squares("day3_input.txt") << std::endl;

    return 0;

}