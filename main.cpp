#include <iostream>
#include <fstream>
#include <filesystem>
#include <string>
#include <vector>

namespace fs = std::filesystem;

std::string convertstr2the7s(std::string in) {

    std::vector<int> asciicodes;
    for (int i=0; i < in.size(); i++) {
        char a = in[i];
        int b = a;
        asciicodes.push_back(b);
    }
    //std::cout << asciicodes.size();
    std::string outstring;
    for (int i=0; i < asciicodes.size(); i++) {
        for (int o=0; o < asciicodes[i]; o++) {
            outstring += "7";
        }
        outstring += "0";
    }
    return outstring;
}

int main(int argc, char *argv[]) {
    if (argc < 2) {
        std::cout << "Enter a filepath pls";
        return 0;
    }
    char *path = argv[1];
    const fs::path fspath = path;
    if (!fs::exists(fspath)) {
        std::cout << "not real path DONT LIE TO ME DONT FUCKING LIE TO ME";
        return 0;
    }


    std::vector<std::string> convertedlines;
    std::ifstream file(path);
    std::string currentline;

    while (std::getline(file, currentline)) {
        convertedlines.push_back(convertstr2the7s(currentline));
    }

    for (int i=0; i < convertedlines.size(); i++) {
        std::cout << convertedlines[i] << "\n";
    }
    return 0;
}