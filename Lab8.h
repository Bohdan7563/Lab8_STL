#ifndef LAB8_H
#define LAB8_H

#include <array>
#include <vector>
#include <deque>
#include <iostream>

class Lab8 {
public:
    template <typename T, size_t N>
    static void rotateClockwise(std::array<T, N>& arr, size_t steps) {
        if (N == 0) return;
        steps = steps % N;
        for (size_t s = 0; s < steps; ++s) {
            T last = *(arr.end() - 1);
            for (auto it = arr.end() - 1; it != arr.begin(); --it) {
                *it = *(it - 1);
            }
            *(arr.begin()) = last;
        }
    }

    template <typename T>
    static void insertRange(std::vector<T>& dest, size_t pos, const std::vector<T>& src) {
        if (pos > dest.size()) return;

        size_t oldSize = dest.size();
        size_t srcSize = src.size();
        dest.resize(oldSize + srcSize);

        for (size_t i = oldSize; i > pos; --i) {
            dest[i + srcSize - 1] = dest[i - 1];
        }

        for (size_t i = 0; i < srcSize; ++i) {
            dest[pos + i] = src[i];
        }
    }

    template <typename T>
    static void removeMiddle(std::deque<T>& deq) {
        if (deq.empty()) return;

        size_t size = deq.size();
        auto it = deq.begin() + static_cast<std::deque<T>::difference_type>(size / 2);

        if (size % 2 == 0) {
            deq.erase(it - 1, it + 1);
        } else {
            deq.erase(it);
        }
    }

    static void executeTask1();
    static void executeTask2();
    static void executeTask3();
};

#endif