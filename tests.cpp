#include "pattern.hpp"
#include <cassert>

int main() {
    using namespace example;
    Font font;
    Placement a{font.glyph('a'), 0}, b{font.glyph('a'), 10};
    assert(&a.glyph == &b.glyph && a.x != b.x);
    assert(&a.glyph != &font.glyph('b'));
}
