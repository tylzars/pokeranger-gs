#include "types.h"
#include "code_022a5cd0.h"

s32 CompareTextWithWildcard(s8 *text, s8 *pattern) {
    s32 textPartLength;
    s32 patternPartLength;
    s8 patternChar;
    s8 textChar;

    for (;;) {
        while ((textChar = *text++) == (patternChar = *pattern++)) {
            if (textChar == 0) {
                return 0;
            }
        }
        if (patternChar != '*') {
            return 1;
        }
        text--;
        textPartLength = GetTextLengthUpToDot(text);
        patternPartLength = GetTextLengthUpToDot(pattern);
        if (patternPartLength > textPartLength) {
            return 1;
        }
        text += textPartLength - patternPartLength;
    }
}
