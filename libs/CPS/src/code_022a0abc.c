#include "code_022a0abc.h"

BOOL maccmp(const u16 *first, const u16 *second) {
    s32 wordIndex;

    for (wordIndex = 0; wordIndex < 3; wordIndex++) {
        if (*first++ != *second++) {
            return TRUE;
        }
    }
    return FALSE;
}
