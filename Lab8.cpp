#include "Lab8.h"
#include "Product.h"

void Lab8::executeTask1() {
    std::cout << "--- Task 1: Rotate std::array Clockwise ---\n";

    std::array<int, 5> arrInt = {1, 2, 3, 4, 5};
    rotateClockwise(arrInt, 2);
    std::cout << "Rotated ints: ";
    for (int x : arrInt) std::cout << x << " ";
    std::cout << "\n";

    std::array<Product, 3> arrProd = {Product("A", 100), Product("B", 200), Product("C", 300)};
    rotateClockwise(arrProd, 1);
    std::cout << "Rotated products: ";
    for (const auto& p : arrProd) std::cout << p << " ";
    std::cout << "\n\n";
}

void Lab8::executeTask2() {
    std::cout << "--- Task 2: Insert Range into std::vector ---\n";

    std::vector<int> destInt = {10, 20, 50};
    std::vector<int> srcInt = {30, 40};
    insertRange(destInt, 2, srcInt);
    std::cout << "Vector ints: ";
    for (int x : destInt) std::cout << x << " ";
    std::cout << "\n";

    std::vector<Product> destProd = {Product("P1", 10), Product("P4", 40)};
    std::vector<Product> srcProd = {Product("P2", 20), Product("P3", 30)};
    insertRange(destProd, 1, srcProd);
    std::cout << "Vector products: ";
    for (const auto& p : destProd) std::cout << p << " ";
    std::cout << "\n\n";
}

void Lab8::executeTask3() {
    std::cout << "--- Task 3: Remove Middle from std::deque ---\n";

    std::deque<int> deqOdd = {1, 2, 3, 4, 5};
    removeMiddle(deqOdd);
    std::cout << "Deque odd (after remove): ";
    for (int x : deqOdd) std::cout << x << " ";
    std::cout << "\n";

    std::deque<int> deqEven = {1, 2, 3, 4, 5, 6};
    removeMiddle(deqEven);
    std::cout << "Deque even (after remove): ";
    for (int x : deqEven) std::cout << x << " ";
    std::cout << "\n";

    std::deque<Product> deqProd = {Product("A", 10), Product("B", 20), Product("C", 30)};
    removeMiddle(deqProd);
    std::cout << "Deque products (after remove): ";
    for (const auto& p : deqProd) std::cout << p << " ";
    std::cout << "\n\n";
}