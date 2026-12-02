#include <cstdio>
#include <fstream>
#include <iostream>
#include <iterator>
#include <vector>

int quest1d2();
int quest2d2();

void day2() { std::cout << "Quest 1:\n\t" << quest1d2() << "\n\nQuest 2:\n\t" << quest2d2() << "\n"; }

enum colors { r = 1, o, y, g, b, v };

char to_char(colors color) {
    switch (color) {
    case r: return 'r';
    case o: return 'o';
    case y: return 'y';
    case g: return 'g';
    case b: return 'b';
    case v: return 'v';
    }
    return '\0';
}

int travel_distance(colors from, colors to) {
    const int difference = static_cast<int>(to) - static_cast<int>(from);
    return difference > 0 ? difference : colors::v + difference;
}

int quest1d2() {
    std::fstream file{"day2/input.txt"};
    char input;

    colors latest{r};
    colors incomming{};
    int traveldistance{0};

    while (file.get(input)) {
        if (input == '\n') { continue; }
        if (to_char(r) == input) {
            incomming = r;
        } else if (to_char(o) == input) {
            incomming = o;
        } else if (to_char(y) == input) {
            incomming = y;
        } else if (to_char(g) == input) {
            incomming = g;
        } else if (to_char(b) == input) {
            incomming = b;
        } else {
            incomming = v;
        }

        traveldistance += travel_distance(latest, incomming);
        latest = incomming;
    }
    return traveldistance;
}

int quest2d2() {
    std::fstream file{"day2/input.txt"};
    char input;

    colors latest{r};
    std::vector<colors> incomming{};
    int traveldistance{0};

    while (file.get(input)) {
        if (input == '\n') { continue; }
        if (to_char(r) == input) {
            incomming.emplace_back(r);
        } else if (to_char(o) == input) {
            incomming.emplace_back(o);
        } else if (to_char(y) == input) {
            incomming.emplace_back(y);
        } else if (to_char(g) == input) {
            incomming.emplace_back(g);
        } else if (to_char(b) == input) {
            incomming.emplace_back(b);
        } else {
            incomming.emplace_back(v);
        }
    }

    while (!incomming.empty()) {
        auto next = incomming.begin();
        int furthest_distance = travel_distance(latest, *next);
        for (auto candidate = std::next(next); candidate != incomming.end(); ++candidate) {
            const int distance = travel_distance(latest, *candidate);
            if (distance > furthest_distance) {
                next = candidate;
                furthest_distance = distance;
            }
        }
        traveldistance += furthest_distance;
        latest = *next;
        incomming.erase(next);
    }
    return traveldistance;
}
