#pragma once
#include <cstdio>
#include <string>

namespace drumcloud {
struct EditorSize {
    unsigned width = 820, height = 740;
    static bool parse(const char* text, EditorSize& result) {
        unsigned w = 0, h = 0; char extra = 0;
        if (!text || std::sscanf(text, "%u %u %c", &w, &h, &extra) != 2
            || w < 615 || h < 555 || w > 3280 || h > 2960)
            return false;
        result = {w, h};
        return true;
    }
    std::string serialise() const {
        return std::to_string(width) + " " + std::to_string(height);
    }
};
}
