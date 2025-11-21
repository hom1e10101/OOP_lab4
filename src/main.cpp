#include <iostream>
#include<memory>

#include "Figure.hpp"
#include "Trapez.hpp"
#include "Pentagon.hpp"
#include "Rhomb.hpp"
#include "MyVector.hpp"

int main() {
    std::cout << "Inp vector size\n";
    int n;
    std::cin >> n;
    
    MyVector<std::shared_ptr<Figure<double>>> v;
    for (size_t i = 0; i < n; ++i) {
        std::cout << "\n1 - trap\n2 - pent\n3 - rhomb\n";
        int f;
        std::cin >> f;

        std::shared_ptr<Figure<double>> now;
        if (f == 1) {
            now = std::make_shared<Trapez<double>>();
        } else if (f == 2) {
            now = std::make_shared<Pentagon<double>>();
        } else if (f == 3) {
            now = std::make_shared<Rhomb<double>>();
        }
        std::cin >> *now;
        v.push_back(now);
    }

    std::cout << v.size() << "\n";

    for (size_t i = 0; i < v.size(); ++i) {
        std::cout << v[i]->getArea() << " ";
    }

    std::cout << "\nINPUT ERASE INDEX: ";
    size_t ind;
    std::cin >> ind;
    v.erase(ind);

    std::cout << v.size() << "\n";

    for (size_t i = 0; i < v.size(); ++i) {
        std::cout << v[i]->getArea() << "\n";
    }
}
