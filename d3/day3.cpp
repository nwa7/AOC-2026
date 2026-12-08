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

int seek_rotated_squares(const std::string& path)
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
                if(file_input[row][column] != "#")
                {
                 continue;   
                }
                for (int dr = -height; dr < height; ++dr)
                {
                    for (int dc = -width; dc < width; ++dc)
                    {
                        if (dr == 0 && dc == 0)
                        {
                            continue;
                        }
                        int r2 = row + dr;
                        int c2 = column + dc;

                        int r3 = row + dc;
                        int c3 = column - dr;

                        int r4 = row + dr + dc;
                        int c4 = column + dc - dr;

                        if (r2 < 0 || r2 >= height || r3 < 0 || r3 >= height || r4 < 0 || r4 >= height ||
                        c2 < 0 || c2 >= width || c3 < 0 || c3 >= width || c4 < 0 || c4 >= width)
                        {
                            continue;
                        }
                        if (file_input[r2][c2] == "#" && file_input[r3][c3] == "#" && file_input[r4][c4] == "#")
                        {
                            sum++;
                        }
                    }
                }
            }
        }
    }
    return sum/4;
}

int main(){
    std::cout << seek_squares("day3_input.txt") << std::endl;
    std::cout << seek_rotated_squares("day3_input.txt") << std::endl;

    return 0;

}