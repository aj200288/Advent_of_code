#include <fstream>
#include <iostream>
#include <string>
#include <vector>

#include "functions.h"


int main() {

    std::vector<std::string> grid;
    
    std::ifstream file("input.txt");
    std::string line{};
    while (std::getline(file, line))
        grid.push_back(line);
    

    const size_t n_rows = grid.size();
    const size_t n_cols = grid[0].size();
    int n_squares = 0;
    

    for (size_t y1 = 0; y1 < n_rows; y1++) {     //rows
        for (size_t x1 = 0; x1 < n_cols; x1++) { //columns
            if (grid[y1][x1] != '#') continue;

            for (size_t x2 = x1 + 1; x2 < n_cols; x2++) {
                size_t d = x2 - x1; //square side length
                size_t y2 = y1 + d;
                if (y2 >= n_rows) break;          //if out of bounds

                if (grid[y1][x2] == '#' &&
                    grid[y2][x1] == '#' &&
                    grid[y2][x2] == '#')
                    n_squares++;
            }
        }
    }

    std::cout << "Part one: " << n_squares << std::endl;




    // for (auto r : grid) {
    //     for (auto c : r) {
    //         std::cout << c << " ";
    //     }
    //     std::cout << std::endl;
    // }

    
    return 0;
}



// . . . . # . . 
// . . . . . . . 
// # . . . . . . 
// . . . . . . . 
// . . . . . . # 
// . . . . . . . 
// . . # . . . . 

// . # . . . 
// . . . . # 
// . . . . . 
// # . . . . 
// . . . # . 
