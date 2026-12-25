#include "types.h"
#include "main/code_02028e3c.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020f489c.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204d88c.h"
#include "main/code_0204ac88.h"
#include "ov002/code_020d2f50.h"
#include "code_02094ec4.h"
#include "code_02079c48.h"

struct Unkov002_0210adb0P {
    void func_ov002_0210adb0_inline(s32 a, s32 b) {
        mUnk_08 = a;
        mUnk_0c = b;
    }

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_0210adb0G {
    /* 00 */ struct Unkov002_0210adb0P mUnk_00[4];
    /* 40 */ void *mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 pad_59[0x5];
    /* 5e */ u16 mUnk_5e;
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[0x6];
    /* 7c */ UnkStruct_020422a4 *mUnk_7c;
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x3];
};

struct Unkov002_0210adb0R {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern UnkStruct_020d3fe4 *data_ov002_021260e0;
extern s32 data_ov002_0212c264;
extern struct Unkov002_0210ea5cZ data_ov002_0212c268;
void *operator new(unsigned long a);
void func_020226a8(void);

s32 data_ov002_0212c264;

// non-matching: sched: str [r6, #8] before add r0, r6, #12 vs behind it (+0x254, constructor of mUnk_21e0)
// (0 words with mUnk_08 and mUnk_0c of UnkStruct_020f6224 in a struct with its own constructor, but then
// UnkStruct_ov002_021208d0::func_v10 of code_020d1cec.cpp, the same inlined constructor, loses its match)
void UnkStruct_0210aac8::func_v10() {
    UnkStruct_020d3fe4 *d = new UnkStruct_0210cd90();
    d->func_ov002_020d3f9c();
    func_v9();
    mUnk_20 = data_020b99f8;
    mUnk_14 = (struct Unkov002_020d5d8cZ *) data_ov002_021260e0;
    mUnk_10 = data_ov002_0212c4f4;
    ((UnkStruct_020d3fe4 *) mUnk_14)->mUnk_1f14 = 1;

    struct Unkov002_0210adb0G b;
    MIi_CpuClearFast(0, &b, sizeof(b));
    b.mUnk_7c = mUnk_20;
    struct Unk020b8a92 *t = &data_020b8a92[mUnk_20->vfunc_74()];
    u16 n = t->mUnk_01[0] & 0xf;
    struct Unk0204b7b4 *q = mUnk_20->mUnk_fc.func_0204b7b4(n);
    b.mUnk_54 = n;
    b.mUnk_56 = 1;
    b.mUnk_57 = q->mUnk_00;
    b.mUnk_58 = q->mUnk_01;
    b.mUnk_60 = q->mUnk_08;
    b.mUnk_62 = q->mUnk_0c;
    b.mUnk_64 = 0xffff;
    b.mUnk_66 = 0xffff;
    b.mUnk_68 = 0xffff;
    b.mUnk_6a = 0xffff;
    b.mUnk_50 = q->mUnk_04;
    b.mUnk_6c = 0xffff;
    b.mUnk_6e = 0xffff;
    b.mUnk_70 = 0xffff;
    b.mUnk_72 = 0;
    b.mUnk_74 = 0;
    s32 tV32 = t->mUnk_08;
    b.mUnk_4c = 0x30000000;
    t = &data_020b8a92[mUnk_20->vfunc_74()];
    b.mUnk_5e = tV32;
    b.mUnk_80 = mUnk_20->vfunc_74();
    struct Unk020b8a92 *p1 = data_020b8a92;
    struct Unk020b8878 *p2 = data_020b8878;
    for (s32 i = 0; i < 4; i++) {
        b.mUnk_00[i].mUnk_00 = 1;
        b.mUnk_00[i].func_ov002_0210adb0_inline(p1[i].mUnk_04 << 12, p1[i].mUnk_06 << 12);
        b.mUnk_00[i].mUnk_04 = p2[i].mUnk_08;
    }
    if ((data_ov002_0212c264 & 1) == 0) {
        data_ov002_0212c264 |= 1;
    }
    b.mUnk_44 = func_ov002_0210ea5c((UnkStruct_0210cd90 *) data_ov002_021260e0, b.mUnk_54, &data_ov002_0212c268,
                                    (s32) mUnk_20);
    b.mUnk_40 = &data_ov002_0212c268;
    b.mUnk_48 = q->mUnk_02 + 0x20000000;
    func_ov002_020d2f70((s32) &b, 1);

    struct Unkov002_0210adb0R *r =
        (struct Unkov002_0210adb0R *) func_0204b8b8(&data_020bcf34, data_020b874c.mUnk_20);
    data_020b617c.func_02021968(r->mUnk_00);
    data_020b617c.func_02021b1c(r->mUnk_02, 0);
    mUnk_1c = ((UnkStruct_020d3fe4 *) mUnk_14)->func_v11(-1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
    func_020226a8();
    mUnk_20->mUnk_20 = 1;
}
