#include <filesystem>
#include <iostream>
#include <string>

void day1();
void day2();

int main(int argc, char** argv) {
    int day = 0;
    for (int i = 1; i < argc; ++i) {
        const std::string arg = argv[i];
        if ((arg == "--day" || arg == "-d") && i + 1 < argc) {
            try {
                day = std::stoi(argv[++i]);
            } catch (const std::exception&) { day = 0; }
        }
    }

    // Inputs are referenced as "dayN/input.txt", relative to the project root.
    std::filesystem::current_path(AOC_SOURCE_DIR);

    if (day == 1) {
        day1();
    } else if (day == 2) {
        day2();
    } else {
        std::cerr << "Usage: " << argv[0] << " --day <n>\n";
        return 1;
    }
    return 0;
}
