#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

bool binarySearch(const std::vector<std::string>& vec, const std::string& target) {
    int left = 0;
    int right = static_cast<int>(vec.size()) - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (vec[mid] == target) {
            return true;
        } else if (vec[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return false;
}

int main() {
    std::vector<std::string> words = {"apple", "banana", "cherry", "date", "fig", "grape"};
    std::string target = "cherry";

    if (binarySearch(words, target)) {
        std::cout << target << " found in the vector.\n";
    } else {
        std::cout << target << " not found in the vector.\n";
    }

    return 0;
}
