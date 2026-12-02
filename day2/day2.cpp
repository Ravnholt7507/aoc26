#include <cstdio>
#include <fstream>
#include <iostream>
#include <string>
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

        if (latest == incomming) {
            traveldistance += colors::v;
        } else if (latest > incomming) {
            traveldistance += ((colors::v - latest) + incomming);
        } else {
            traveldistance += (incomming - latest);
        }
        latest = incomming;
    }
    return traveldistance;
}

int quest2d2() { return 1; }
