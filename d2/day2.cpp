#include <fstream>
#include <unordered_map>
#include <fstream>
#include "../getInput.hpp"

int process_distance(const std::string& filename, const std::string& path){
    std::string lines;
    get_string(filename, lines);
    int curr_pos = 0;
    int distance = 0;
    for(char letter:lines)
    {
        while(path[curr_pos] != letter)
        {
            distance++;
            curr_pos++;
            curr_pos = curr_pos % 6;
        }
    
        distance++;
        curr_pos++;
        curr_pos = curr_pos % 6;
    }
    
    return distance-1;
}

int rearranged_distance(const std::string& filename, const std::string& path)
{
    std::string lines;
    get_string(filename, lines);
    std::string rearranged_lines;
    
    char first_char = lines.at(0);
    int first_char_index = 0;
    for (first_char_index = 0; first_char_index < 6; ++first_char_index){
        if (first_char == path[first_char_index])
        {
            break;
        }
    }

    for (int i = 1; i < 7; ++i)
    {
        int index = (first_char_index - i + 6) % 6;

        for (char letter : lines)
        {
            if (letter == path[index])
                rearranged_lines += letter;
        }
    }
    std::ofstream output("day2_rearranged_input.txt");

    if (!output.is_open())
        return -1;

    output << rearranged_lines;
    
    output.close();  
    return process_distance("day2_rearranged_input.txt", path)+5;
}

int main(){
    std::string path = "roygbv";
    int distance = process_distance("test.txt", path);
    std::cout << distance << '\n';
    int new_distance = rearranged_distance("day2_input.txt", path);
    std::cout << new_distance << '\n';
    return 0;
}