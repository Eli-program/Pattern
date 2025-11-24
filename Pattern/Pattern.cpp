#include <iostream>
#include <string>
#include <vector>

int main() {
    // Lines copied exactly from the problem statement (each contains Pattern A, a space, then Pattern B)
    std::vector<std::string> combined = {
        "+ +++++++++++",
        "++ ++++++++++",
        "+++ +++++++++",
        "++++ ++++++++",
        "+++++ +++++++",
        "++++++ ++++++",
        "+++++++ +++++",
        "++++++++ ++++",
        "++++++++++ ++",
        "+++++++++++ +"
    };

    // Loop to display Pattern A (left part before the first space)
    for (const auto &line : combined) {
        auto pos = line.find(' ');
        if (pos == std::string::npos) {
            std::cout << line << '\n';
        } else {
            std::cout << line.substr(0, pos) << '\n';
        }
    }

    std::cout << '\n'; // blank line between patterns

    // Loop to display Pattern B (right part after the first space)
    for (const auto &line : combined) {
        auto pos = line.find(' ');
        if (pos == std::string::npos || pos + 1 >= line.size()) {
            std::cout << '\n';
        } else {
            std::cout << line.substr(pos + 1) << '\n';
        }
    }

    return 0;
}