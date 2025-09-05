#include <iostream>
#include "Fixed.hpp"
#include "Point.hpp"

int main(void) {
    Fixed a;
    Fixed const b(Fixed(5.05f) * Fixed(2));

    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << Fixed::max(a, b) << std::endl;

    std::cout << "\n--- BSP Tests ---" << std::endl;

    Point triangle_a(0.0f, 0.0f);
    Point triangle_b(10.0f, 0.0f);
    Point triangle_c(5.0f, 10.0f);

    Point inside(5.0f, 5.0f);
    Point outside(15.0f, 5.0f);
    Point on_edge(5.0f, 0.0f);
    Point on_vertex(0.0f, 0.0f);

    std::cout << "Point inside: " << bsp(triangle_a, triangle_b, triangle_c, inside) << std::endl;
    std::cout << "Point outside: " << bsp(triangle_a, triangle_b, triangle_c, outside) << std::endl;
    std::cout << "Point on edge: " << bsp(triangle_a, triangle_b, triangle_c, on_edge) << std::endl;
    std::cout << "Point on vertex: " << bsp(triangle_a, triangle_b, triangle_c, on_vertex) << std::endl;

    return 0;
}