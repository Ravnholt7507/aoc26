#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>

int64_t quest1();

void day1() { std::cout << "Quest 1:\n" << quest1() << "\n"; }

int64_t quest1() {
    std::fstream file{"day1/input.txt"};
    std::string str;
    std::unordered_map<std::string, int> container;

    while (std::getline(file, str)) {
        if (str.empty()) { continue; }
        container[str] += 1;
    }

    std::pair<std::string, int> one, two, three;
    for (const std::pair<std::string, int> n : container) {
        if (n.second >= one.second) {
            three = two;
            two = one;
            one = n;
        } else if (n.second >= two.second) {
            three = two;
            two = n;
        } else if (n.second >= three.second) {
            three = n;
        }
    }
    return std::stoi(one.first) * std::stoi(two.first) * std::stoi(three.first);
}
