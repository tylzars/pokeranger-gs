#include "code_0207331c.h"

// non-matching: size: 4 bytes smaller (0x40 vs 0x44); 10 words differ (first +0x4)
s32 func_0207331c(u16 *a0) {
    u16 v1;

    v1 = *a0 & 0xc000;
    if (v1 == 0) {
        return 0;
    }
    if (v1 == 0x4000) {
        return *a0 & 0x1f;
    }
    switch (v1) {
        case 0x8000:
            return -(*a0 & 0x1f);
    }
    return 0;
}
