#pragma once

#include <cstddef>

template<class T>
T* merge(const T* const* a, size_t sa, const size_t* sai, T* c) {
    size_t total = 0;
    for (size_t i = 0; i < sa; ++i) {
        total += sai[i];
    }
    size_t* pos = new size_t[sa];
    for (size_t i = 0; i < sa; ++i) {
        pos[i] = 0;
    }
    T* out = c;
    for (size_t written = 0; written < total; ++written) {
        bool found = false;
        size_t idx = 0;
        for (size_t j = 0; j < sa; ++j) {
            if (pos[j] < sai[j]) {
                if (!found || a[j][pos[j]] < a[idx][pos[idx]]) {
                    idx = j;
                    found = true;
                }
            }
        }
        *out = a[idx][pos[idx]];
        ++out;
        ++pos[idx];
    }
    delete[] pos;
    return out;
}
