#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <unordered_map>


int getSmallest(int a, int b, int c)
{
    if (a <= b && a <= c)
        return 0;
    if (b <= a && b <= c)
        return 1;
    return 2;
}

int getBiggest(int a, int b, int c)
{
    if (a >= b && a >= c)
        return 0;
    if (b >= a && b >= c)
        return 1;
    return 2;
}

std::vector<std::pair<int,int>> findMostCommonID(std::string& filename)
{
    std::vector<std::pair<int,int>> res(3, { -1, 0 });
    std::unordered_map<int,int> frequency;
    int id;
    std::fstream fileIn(filename);
    if (fileIn.is_open())
    {
        for (std::string line; std::getline(fileIn, line); )
        {
            id = std::stoi(line);
            frequency[id]++;
        }
        for (const auto& [id, count] : frequency)
        {
            for (int x = 0; x < 3; x++)
            {
                if (count > res[x].second)
                {
                    int newPos = getSmallest(res[0].second, res[1].second, res[2].second); // if it's bigger than at least one then we remove the smallest
                    res[newPos].first = id;
                    res[newPos].second = count;
                }
                break;
            }
        }

    }

    return res; 
}

std::vector<std::pair<int,int>> findLeastCommonID(std::string& filename)
{
    std::vector<std::pair<int,int>> res(3, { -1, 100 });
    std::unordered_map<int,int> frequency;
    int id;
    std::fstream fileIn(filename);
    if (fileIn.is_open())
    {
        for (std::string line; std::getline(fileIn, line); )
        {
            id = std::stoi(line);
            frequency[id]++;
        }
        for (const auto& [id, count] : frequency)
        {
            for (int x = 0; x < 3; x++)
            {
                if (count < res[x].second)
                {
                    int newPos = getBiggest(res[0].second, res[1].second, res[2].second); // if it's smaller than at least one then we remove the biggest
                    res[newPos].first = id;
                    res[newPos].second = count;
                }
                break;
            }
        }

    }

    return res; 
}

int main(){
    int product = 1; // only positive numbers
    std::string filename = "day1_input.txt";
    std::vector<std::pair<int,int>> mostCommonID = findMostCommonID(filename);
    for(auto& [id, count] : mostCommonID){
        product = product * id;
    }
    std::cout << product << '\n';
    product = 1;
    std::vector<std::pair<int,int>> leastCommonID = findLeastCommonID(filename);
    for(auto& [id, count] : leastCommonID){
        product = product * id;
        std::cout << id << '\n';
    }
    std::cout << product << '\n';

    return 0;
}