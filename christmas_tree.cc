#include <iostream>

int main() {
    std::cout << "Enter the height of the Christmas tree: ";
    int h;
    if (!(std::cin >> h) || h <= 0) {
        return 0;
    }

    for (int i = 1; i <= h; ++i) {
        int spaces = h - i;
        int leaves = 2 * i - 1;
        for (int s = 0; s < spaces; ++s) std::cout << ' ';
        for (int j = 0; j < leaves; ++j) std::cout << '*';
        std::cout << '\n';
    }

    for (int t = 0; t < 3; ++t) {
        for (int s = 0; s < h - 1; ++s) std::cout << ' ';
        std::cout << '#';
        std::cout << '\n';
    }

    return 0;
}