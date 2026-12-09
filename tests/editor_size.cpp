#include "../DrumCloudEditorSize.hpp"
#include <cassert>
int main() {
    drumcloud::EditorSize first, second;
    assert(drumcloud::EditorSize::parse("1230 1110", first));
    assert(drumcloud::EditorSize::parse("1640 1480", second));
    drumcloud::EditorSize restoredFirst, restoredSecond;
    assert(drumcloud::EditorSize::parse(second.serialise().c_str(), restoredSecond));
    assert(drumcloud::EditorSize::parse(first.serialise().c_str(), restoredFirst));
    assert(restoredFirst.width == 1230 && restoredFirst.height == 1110);
    assert(restoredSecond.width == 1640 && restoredSecond.height == 1480);
    for (const char* bad : {"", "0 0", "1 1", "-1 740", "820 999999", "820 740 garbage"})
        assert(!drumcloud::EditorSize::parse(bad, restoredFirst));
    assert(restoredFirst.width == 1230 && restoredFirst.height == 1110);
}
