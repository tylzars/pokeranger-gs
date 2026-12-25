#include "types.h"
#include "code_02074110.h"
#include "code_02076170.h"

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

extern const u16 data_020a0d5c[16][3];
extern struct Unk020c64dc data_020c64dc[1];

s32 func_02076170(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = func_02074180();
    v2 = data_020a0d5c[v1][0];
    v3 = data_020a0d5c[v1][1];
    v4 = data_020a0d5c[v1][2];
    data_020c64dc->mUnk_14 = v1;
    data_020c64dc->mUnk_04 = v2 << 0xc;
    data_020c64dc->mUnk_18 = v3 << 0xc;
    v5 = v4 << 0xc;
    data_020c64dc->mUnk_1c = v5;
    return v5;
}

const u16 data_020a0d5c[16][3] = {
    {0, 0, 0},
    {0x6800, 0, 0},
    {0x6820, 0, 0},
    {0x6800, 0, 0},
    {0x6840, 0, 0},
    {0x6800, 0x6840, 0x20},
    {0x6820, 0, 0},
    {0x6800, 0, 0},
    {0x6860, 0, 0},
    {0x6800, 0x6860, 0x20},
    {0x6820, 0x6860, 0x20},
    {0x6800, 0x6860, 0x40},
    {0x6840, 0, 0},
    {0x6800, 0x6840, 0x20},
    {0x6820, 0, 0},
    {0x6800, 0, 0}};
