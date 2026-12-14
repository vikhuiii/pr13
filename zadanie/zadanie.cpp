#include <iostream>
#include <cmath>
#include <string>

bool isSimple(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= std::sqrt(n); ++i) {
        if (n % i == 0) return false;
    }
    return true;
}

int main(int argc, char* argv[]) {
    setlocale(LC_ALL, "Russian");
    if (argc != 3) {
        std::cout << "Ошибка\n";
        return 1;
    }

    int start = std::stoi(argv[1]);
    int end = std::stoi(argv[2]);
    int count = 0;

    for (int i = start; i <= end; ++i) {
        if (isSimple(i)) count++;
    }

    std::cout << count << std::endl;
}
