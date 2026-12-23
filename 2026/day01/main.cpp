#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>
#include <vector>

#include "functions.h"


int main() {

    std::unordered_map<std::string, unsigned int> counts;
    std::ifstream file("input.txt");
    std::string line{};
    while (std::getline(file, line)) {
        counts[line]++; //creates missing key with the value 0
    }

    std::vector<std::pair<std::string, int>> v(counts.begin(), counts.end());
    std::sort(v.begin(), v.end(),
              [](const auto& x, const auto& y) { return x.second > y.second; }); //rule is lamba function

    long long product1 = 1;
    for (int i = 0; i < 3; ++i) {
        product1 *= stoi(v[i].first);
    }
    std::cout << "Part one: " << product1 << std::endl;

    long long product2 = 1;
    for (size_t i = v.size()-1; i >= v.size()-3; --i) {
        product2 *= stoi(v[i].first);
    }
    std::cout << "Part two: " << product2 << std::endl;


    return 0;
}
