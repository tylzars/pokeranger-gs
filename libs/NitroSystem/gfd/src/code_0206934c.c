#include "code_0206934c.h"

void AddVramBlockSize(s32 addr, s32 size, s32 *total) {
    if (size != 0) {
        *total = *total + size;
    }
}
