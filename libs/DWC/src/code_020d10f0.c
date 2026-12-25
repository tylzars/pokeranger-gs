#include "types.h"
#include "ov027/code_020d0d58.h"
#include "code_02079d64.h"

void func_ov027_020d10f0(s32 a0) {
    ((s32(*)()) func_ov027_020d0d58)(((u8 *) &data_ov027_020e9f7c), 2, a0);
}

struct Unkov027_020eac90_2 {
    /* 000 */ u8 pad_00[0x340];
    /* 340 */ s32 mUnk_340[20];
    /* 390 */ u8 mUnk_390[8];
    /* 398 */ u8 mUnk_398;
    /* 399 */ u8 mUnk_399;
    /* 39a */ u8 mUnk_39a;
};

s32 _Z13func_020010ecii();

// non-matching: size, frame: 8 bytes larger (0x9c vs 0x94); 20 words differ (first +0x0)
void func_ov027_020d110c(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (*(s32 *) ((u8 *) &data_ov027_020eac90) != 0) {
        return;
    }
    v1 = _Z13func_020010ecii(0x39c, 4);
    *(s32 *) ((u8 *) &data_ov027_020eac90) = v1;
    MI_CpuFill8(v1, 0, 0x39c);
    for (v2 = 0; v2 < 8; v2++) {
        v3 = *(s32 *) ((u8 *) &data_ov027_020eac90);
        *(s32 *) ((u8 *) v3 + (v2 << 2) + 0x340) = v3 + v2 * 0x68 + 0x20;
        func_ov027_020d13c8(v2);
    }
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov027_020eac90) + 0x398) = 0;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov027_020eac90) + 0x399) = 0;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_ov027_020eac90) + 0x39a) = 0;
}
