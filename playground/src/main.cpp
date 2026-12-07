#include <iostream>
#include <string>

std::string reverse_string(const std::string &str) {
    std::string reversed;

    reversed = str; // Here we DO NOT MUTE the original string
    char* start = &reversed[0];
    char* end = &reversed[reversed.length() - 1];

    while (start < end) {
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }

    return reversed;
}

int main() {
    std::string name{"Hola buenas tardes"};
    std::cout << reverse_string(name) << std::endl;
    return 0;
}