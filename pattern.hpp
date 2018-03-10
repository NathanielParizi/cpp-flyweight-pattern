#pragma once

#include <map>

namespace example {

struct Glyph { char symbol; };
class Font {
    std::map<char, Glyph> glyphs;
public:
    const Glyph& glyph(char symbol) {
        return glyphs.try_emplace(symbol, Glyph{symbol}).first->second;
    }
};
struct Placement { const Glyph& glyph; int x; };

} // namespace example
