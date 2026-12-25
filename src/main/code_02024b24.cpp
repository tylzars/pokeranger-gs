#include "main/code_02024b24.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"

void UnkStruct_02032de4::func_v5(s32 a1) {
    mUnk_7c = a1;
}

s32 func_02024b2c(UnkStruct_020287f4 *a0, s32 a1, UnkStruct_02023088 *a2, s32 a3) {
    s32 v1;

    v1 = a1;
    switch (v1) {
        case 0x34:
            data_020b617c.func_0202208c(0x1de);
            break;
        case 0x59:
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
            v1 = 0;
            break;
    }
    return a0->func_0202730c(v1, a2, a3, 1);
}

s32 func_02024ca4(...);

// non-matching: size: 4 bytes larger (0xcc vs 0xc8); 4 words differ (first +0xac)
s32 func_02024bb0(s32 a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = -1;
    v2 = 0;
    do {
        if (*(s32 *) ((u8 *) a0 + (v2 << 2)) == 0) {
            v3 = func_02024ca4(a0, a1, a2);
            *(s32 *) ((u8 *) a0 + (v2 << 2)) = v3;
            if (v3 != 0) {
                v4 = a0 + (v2 << 2);
                v5 = -1;
                *(s32 *) ((u8 *) v4 + 0x80) = a1;
                if (a2 != v5) {
                    v5 = *(s32 *) ((u8 *) a0 + (v2 << 2));
                    *(s32 *) ((u8 *) v5 + 0x78) = a2;
                }
                if (a1 != 0xe9 && a1 != 0x104 && a1 != (v4 = 0x105) && a1 != (v5 = v4 + 1) && a1 != (v5 = v4 + 2) &&
                    a1 != 0xf0) {
                    v6 = *(s32 *) ((u8 *) a0 + (v2 << 2));
                    v5 = (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v6) + 0x48))(v6, 0, -1);
                }
                v1 = v2;
                v5 = a1 == 0xf1 ? *(s32 *) ((u8 *) a0 + (v2 << 2)) : 0;
                *(s32 *) ((u8 *) a0 + 0x7e8) = v5;
            }
            return v1;
        }
        v2++;
    } while (v2 < 0x20);
    return v1;
}

void *func_02024c78(s32 a0, s32 a1) {
    s32 v1;

    v1 = -1;
    if (a1 == 0x10c - v1) {
        v1 = 0x2125;
    }
    return func_02029a94((struct Unk02029a94Y *) (a0 + 0x4e8), v1);
}
