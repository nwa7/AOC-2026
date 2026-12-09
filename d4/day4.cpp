#include <iostream>
#include <string>
#include <vector>
#include "../getInput.hpp"

int count_instructions(const std::string& path)
{
    int sum = 0;
    std::vector<std::string> lines;

    if (!get_string_lines(path, lines))
        return sum;

    for (const std::string& barcode : lines)
    {
        int n = barcode.size();

        for (int len = 1; len <= n; ++len)
        {
            std::vector<char> pattern(len, '?');

            bool valid = true;

            for (int i = 0; i < n; ++i)
            {
                if (barcode[i] == '?')
                    continue;

                int position = i % len;

                if (pattern[position] == '?')
                {
                    pattern[position] = barcode[i];
                }
                else if (pattern[position] != barcode[i])
                {
                    valid = false;
                    break;
                }
            }

            if (valid)
            {
                sum += len;
                break;
            }
        }
    }

    return sum;
}


int main()
{
    return 0;
}