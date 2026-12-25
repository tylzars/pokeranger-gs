#include "types.h"
#include "code_02074110.h"

struct Unk020a0d5c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x4];
};

struct Unk020a0d5e {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x4];
};

struct Unk020a0d60 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x4];
};

struct Unk020c64dc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

extern struct Unk020a0d5c data_020a0d5c[];
extern struct Unk020a0d5e data_020a0d5e[];
extern struct Unk020a0d60 data_020a0d60[];
extern struct Unk020c64dc data_020c64dc;

// non-matching: regs, order: 9 words differ (first +0x1c)
void func_02076170(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_02074180();
    v2 = data_020a0d5c[v1].mUnk_00;
    v3 = data_020a0d5e[v1].mUnk_00;
    v4 = data_020a0d60[v1].mUnk_00;
    data_020c64dc.mUnk_18 = v3 * 0x1000;
    data_020c64dc.mUnk_14 = v1;
    data_020c64dc.mUnk_04 = v2 * 0x1000;
    data_020c64dc.mUnk_1c = v4 * 0x1000;
}
