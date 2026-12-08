#include <iostream>
#include <string>
#include <vector>
#include "../getInput.cpp"

int count_instructions(std::string& path)
{
    int sum = 0;
    std::vector<std::string> lines;
    get_string_lines(path)
    ssize_t lines_nb = lines.size();
    if (lines_nb == 0)
    {
        return sum;
    }
    for (auto n = 0; n < lines_nb; ++n)
    {
        ssize_t size = lines_nb[n].size();
        int instr = 0;
        for (auto instr_size = 1; instr_size < size; ++instr_size)
        {
            
            for (auto index = 0; index < size; ++index)
            {
                if(lines_nb[n][index] == )
            }

        }

    }

}


int main()
{
    return 0;
}