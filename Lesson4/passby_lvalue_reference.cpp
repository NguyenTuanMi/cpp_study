#include <iostream>

void printLine(std::string& y) {
    std::cout << y << "\n";
}

int main() {
    std::string line {"string"};
    printLine(line);
    return 0;
}
