#include <fstream>
#include "../getInput.hpp"

int processDistance(const std::string& filename){
    std::string lines;
    std::string path = "roygbv";
    getString(filename, lines);
    int currPos = 0;
    int distance = 0;
    for(char letter:lines)
    {
        while(path[currPos] != letter)
        {
            distance++;
            currPos++;
            currPos = currPos % 6;
        }
    
        distance++;
        currPos++;
        currPos = currPos % 6;
    }
    return distance-1;
}

int main(){
    int distance = processDistance("day2_input.txt");
    std::cout << distance << '\n';
    return 0;
}