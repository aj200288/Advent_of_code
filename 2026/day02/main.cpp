#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>

#include "functions.h"


int main() {
    std::ifstream file("input.txt");
    std::string program{};
    while (std::getline(file, program)) {} // only one line as input
    
    
    std::string waypoints = "roygbv";
    int sum = 0;
    int pos_prev = 0;
    
    for (char &a : program) {
        int pos_new = waypoints.find(a);
        
        if (pos_new > pos_prev)
            sum += (pos_new - pos_prev);
        else                                       // if smaller or equal
            sum += (waypoints.length() - pos_prev + pos_new);
        
        pos_prev = pos_new;
    }
    std::cout << "Part one: " << sum << std::endl;



    sum = 0;
    std::unordered_map<char, int> counts;
    for (char &a : program) // could do in part 1 loop but then parts are not separated
        counts[a]++;
    

    char color = 'r';
    size_t different = 0;
    size_t n_waypoints = waypoints.length();
    for (size_t i = 0; i < n_waypoints; ++i) { //
        if (counts.find(color) != counts.end()) {
            sum += counts[color] * 6;
            different++;
        }

        if (different >= counts.size()) break;

        color = waypoints.back();
        waypoints.pop_back();
        sum--;

    }
    
    std::cout << "Part two: " << sum << std::endl;





    //CLAUDE much smarter
    const int n = waypoints.length();
    int farthest_back = 0;
    for (char c : program) {
        int back = (n - (int)waypoints.find(c)) % n;   // r=0, v=1, b=2, ... o=5
        farthest_back = std::max(farthest_back, back);
    }
    int part2 = n * (int)program.size() - farthest_back;
    std::cout << "Part two: " << part2 << std::endl;


    return 0;
}
