#include "pattern.hpp"
#include <iostream>

int main() {
    using namespace example;
    Font font;
    Placement a{font.glyph('A'), 0}, b{font.glyph('A'), 8};
    std::cout << std::boolalpha << (&a.glyph == &b.glyph) << '\n';
}
