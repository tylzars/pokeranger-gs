#include "types.h"
#include "code_02074110.h"

struct Unk020c64dc_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

extern const u16 data_020a0d4c[];
extern struct Unk020c64dc_2 data_020c64dc;

const u16 data_020a0d4c[8] = {0, 0x6880, 0x6890, 0x6880, 0x6894, 0, 0x6890, 0x6880};

void func_02076358(void) {
    s32 v1;
    s32 v2;

    v1 = func_02074194();
    v2 = data_020a0d4c[v1 >> 4];
    data_020c64dc.mUnk_0c = v1;
    data_020c64dc.mUnk_08 = v2 << 0xc;
}
