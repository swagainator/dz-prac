#include "merge.hpp"

#include <cstddef>
#include <iostream>

int main() {
    int a0[] = {1, 4, 7};
    int a1[] = {2, 5, 8};
    int a2[] = {3, 6, 9};

    const int* arrays[] = {a0, a1, a2};
    size_t sizes[] = {3, 3, 3};

    int result[9];
    int* last = merge<int>(arrays, 3, sizes, result);

    for (int* p = result; p != last; ++p) {
        std::cout << *p << " ";
    }
    std::cout << "\n";
    std::cout << "count: " << (last - result) << "\n";

    return 0;
}
