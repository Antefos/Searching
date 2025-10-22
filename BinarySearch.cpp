#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <algorithm>

struct Iterations {
    int it{0};
    std::string name;

    Iterations(const std::string& input_name) : name(input_name) {}

    ~Iterations() {
        std::cout << "\n" << name << " took " << it << " iteration(s) to find the target!\n";
    }
};

template <typename T>
bool binarySearch(const std::vector<T>& vec, const T& target) {
    Iterations IT("binarySearch");
    int left = 0;
    int right = static_cast<int>(vec.size()) - 1;

    while (left <= right) {
        IT.it++;
        int mid = left + (right - left) / 2;
        std::cout << vec[mid] << " ";
        if (vec[mid] == target) {
            std::cout << "\n";
            return true;
        } else if (vec[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return false;
}

template <typename T>
bool binarySearchWithDistance(const std::vector<T>& vec, const T& target) {
    Iterations IT("binarySearchWithDistance");
    int left = 0;
    int right = static_cast<int>(vec.size()) - 1;
    int size = static_cast<int>(vec.size());
    int close = (vec[size - 1] - vec[0]) / size;

    std::cout << "Close: " << close;

    while (left <= right) {
        IT.it++;
        int mid = left + (right - left) / 2;
        auto distance = target - vec[mid];

        std::cout << "\nChecking: " << vec[mid] << " | Distance: " << distance;

        if (std::abs(distance) <= close) {
            mid += (distance < 0) ? -1 : 1;
        }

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

template <typename T>
bool interpolationSearch(const std::vector<T>& vec, const T& target) {
    Iterations IT("interpolationSearch");
    int left = 0;
    int right = static_cast<int>(vec.size()) - 1;

    while (left <= right && target >= vec[left] && target <= vec[right]) {
        IT.it++;
        if (vec[left] == vec[right]) break;

        int pos = left + ((target - vec[left]) * (right - left)) / (vec[right] - vec[left]);
        std::cout << "Checking: " << vec[pos] << "\n";

        if (vec[pos] == target) {
            return true;
        } else if (vec[pos] < target) {
            left = pos + 1;
        } else {
            right = pos - 1;
        }
    }

    return false;
}

int main() {
    std::vector<std::string> words = {"apple", "ananas", "banana", "cherry", "date", "fig", "grape", "kiwi"};

    std::vector<int> numbers = {
        0, 1, 2, 5, 7, 9, 11, 12, 17, 18, 23, 27, 28, 29, 30, 32, 34, 39, 44, 45,
        50, 52, 57, 61, 63, 67, 72, 75, 76, 78, 82, 85, 88, 90, 92, 95, 96, 97,
        101, 102, 105, 108, 113, 116, 117, 121, 126, 127, 131, 132, 137, 140, 145,
        148, 153, 155, 156, 157, 159, 162, 163, 165, 166, 170, 173, 177, 180, 182,
        185, 188, 190, 193, 194, 199, 201, 206, 208, 210, 214, 218, 221, 226, 228,
        231, 232, 234, 235, 238, 242, 245, 246, 248, 253, 256, 258, 262, 266, 270,
        272, 275, 277, 279, 284, 289, 292, 297, 301, 306, 310, 313, 315, 317, 322,
        326, 327, 328, 329, 331, 333, 337, 342, 343, 347, 351, 356, 360, 365, 368,
        373, 374, 375, 380, 383, 386, 387, 390, 394, 396, 400, 401, 404, 409, 411,
        416, 417, 420, 425, 430, 432, 434, 437, 439, 444, 449, 450, 455, 458, 462,
        463, 464, 467, 470, 472, 473, 475, 480, 481, 482, 486, 487, 492, 494, 496, 500
    };

    std::string target = "banana";
    int num_target = 126;

    if (binarySearch(words, target)) {
        std::cout << target << " found in the vector.\n";
    } else {
        std::cout << target << " not found in the vector.\n";
    }

    if (binarySearch(numbers, num_target)) {
        std::cout << num_target << " found in the vector.\n";
    } else {
        std::cout << num_target << " not found in the vector.\n";
    }

    if (binarySearchWithDistance(numbers, num_target)) {
        std::cout << num_target << " found in the vector.\n";
    } else {
        std::cout << num_target << " not found in the vector.\n";
    }

    if (interpolationSearch(numbers, num_target)) {
        std::cout << num_target << " found in the vector.\n";
    } else {
        std::cout << num_target << " not found in the vector.\n";
    }

    return 0;
}
