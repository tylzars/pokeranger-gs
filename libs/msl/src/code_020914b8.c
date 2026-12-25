#include "code_020914b8.h"
#include "code_02091614.h"

// non-matching: size: 4 bytes smaller (0x48 vs 0x4c); 4 words differ (first +0x4)
void func_020914b8(DecDigits *a0, int a1) {
    u8 *v1;
    u8 *v2;
    u32 v3;
    struct Unk02091d38 *v4;
    v4 = (struct Unk02091d38 *) a0;

    v1 = &v4->mUnk_05;
    v2 = &v1[a1 - 1];
    while (TRUE) {
        v3 = *v2;
        if (v3 < 9) {
            *v2 = v3 + 1;
            return;
        }
        if (v2 == v1) {
            break;
        }
        *v2 = 0;
        v2--;
    }
    *v2 = 1;
    v4->mUnk_02 = v4->mUnk_02 + 1;
}

void func_02091504(void) {}
