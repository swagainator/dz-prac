#include "merge.hpp"

#include <cstddef>
#include <iostream>

int main() {
    int a0[] = {1, 4, 7};
    int a1[] = {2, 5, 8};
    int a2[] = {3, 6, 9};

    const int* arrs[] = {a0, a1, a2};
    size_t sizes[] = {3, 3, 3};

    const size_t total = 9;
    int out[total];

    int* end = merge<int>(arrs, 3, sizes, out);

    for (int* p = out; p != end; ++p) {
        std::cout << *p << " ";
    }
    std::cout << "\n";
    std::cout << "count: " << (end - out) << "\n";

    return 0;
}
