#include "types.h"
#include "code_02275a28.h"
#include "code_02275ab8.h"

struct Unkov004_02275a40 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
};

struct Unkov004_022ef468 {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ s32 (*mUnk_04)();
};

extern struct Unkov004_022ef468 data_ov004_022ef468;

s32 func_ov004_02275ab8(s32 a0, void *a1, s32 a2) {
    struct Unkov004_02275a40 *v1;

    if (a1 == 0) {
        return a0;
    }
    v1 = func_ov004_02275a40(a1);
    return data_ov004_022ef468.mUnk_00(a0, v1, v1->mUnk_04 + 0x20);
}

struct Unkov004_02275b58_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x3];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x4];
};

struct Unkov004_022ef470_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov004_02275b58_3 *mUnk_04;
};

extern struct Unkov004_022ef470_3 data_ov004_022ef470;
s32 MI_CpuFill8();
s32 func_ov004_022a5324();

void func_ov004_02275af4(struct Unkov004_02275b58_3 *a0, s32 a1, s32 a2, s32 a3) {
    if (data_ov004_022ef470.mUnk_04) {
        return;
    }
    MI_CpuFill8(a0, 0, 0x64);
    a0->mUnk_08 = a1;
    a0->mUnk_0a = 1;
    a0->mUnk_04 = 1;
    a0->mUnk_06 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    data_ov004_022ef470.mUnk_04 = a0;
    func_ov004_022a5324(a3);
}
