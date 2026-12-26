#include "main/code_0202271c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "code_020731b8.h"
#include "code_0207331c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02023108.h"
#include "main/code_02024b24.h"
#include "main/code_02025778.h"
#include "main/code_02026a44.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "main/code_020646d4.h"
#include "registers.h"
#include "main/code_020667e0.h"
#include "main/code_02005188.h"
#include "main/code_02022000.h"

extern "C" s32 func_02065a80(void *a0, s32 a1);

s32 CCsv2BinData::func_v2() {
    mUnk_18 = (s32) mUnk_0c;
    return 1;
}

s32 UnkStruct_0202272c::func_0202272c() {
    struct Unk0202272c *a0 = (struct Unk0202272c *) this;
    struct Unk0202272cB *v1;

    v1 = a0->mUnk_18;
    return v1 ? v1->mUnk_08 : 0;
}

s32 CCsv2BinData::func_02022740() {
    s32 v1;

    v1 = mUnk_18;
    return v1 != 0 ? v1 + 0x10 : 0;
}

struct Unk02022754B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void *func_02022754(struct Unk020bcf34 *a0, s32 a1) {
    struct Unk02022754B *v1;

    v1 = a0->mUnk_18;
    if (v1 && a1 >= 0 && a1 < v1->mUnk_08) {
        return ((u8 *) v1 + 0x10) + v1->mUnk_04 * a1;
    }
    return 0;
}

CCsv2BinData::~CCsv2BinData() {}

void func_020227bc(void) {}

Unk020b6208::Unk020b6208() {}

struct Unk020b6208 *func_020227d8(void) {
    return &data_020b6208;
}

Unk020b6208::~Unk020b6208() {
    func_020228b8(this);
}

s32 func_02022800(u16 *a0) {
    s32 v1;

    v1 = *a0;
    if (v1 != 0 && v1 == 1 && func_02065a80(a0 + 6, 0xfffff) == 2) {
        *a0 = 0;
        return 0;
    }
    return func_02022bd0(a0);
}

struct Unk02022848Z {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x6];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 mUnk_0c[0x24];
    /* 030 */ u8 mUnk_30[0x200];
    /* 230 */ u8 mUnk_230[0x1c];
    /* 24c */ s32 mUnk_24c;
};

void func_02022848(struct Unk02022848Z *a0) {
    func_02004228((struct Unk020b6208 *) a0);
    a0->mUnk_00 = 0;
    func_02065940((struct Unk02065940 *) a0->mUnk_0c, (u8 *) a0->mUnk_30, 0x80);
    data_020aa2d4->func_v0(a0->mUnk_230, 0x699, 0, 0);
    a0->mUnk_08 = (s32) func_02021700((struct Unk02021700 *) a0->mUnk_230);
    a0->mUnk_24c = 1;
}

void func_020228b8(Unk020b6208 *a0) {
    s32 v1;
    s32 v2;

    func_02022b84((struct Unk020228b8 *) a0);
    v1 = a0->mUnk_230.mUnk_14;
    v2 = 1;
    if (v1 != 5 && v1 != 0) {
        v2 = 0;
    }
    if (v2 == 0) {
        return;
    }
    func_02002150((struct Unk02002150Z *) &a0->mUnk_230);
}

extern u8 data_020a3020[];

extern u8 data_020a302c[];

struct Unk020228b8_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x228];
    /* 230 */ u8 mUnk_230[0x14];
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
};

struct Unkov003_02113da0B_8 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02113da0_8 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_02113da0_8 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ struct Unk020b617c *mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ struct Unk020a1e78 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x18];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ u8 pad_50[0x60];
    /* 0b0 */ struct Unk02013730 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x1c];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_02113da0B_8 mUnk_148;
    /* 1d4 */ u8 mUnk_1d4[0x94];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274[8];
    /* 294 */ s32 mUnk_294;
    /* 298 */ u8 pad_298[0x188];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unk02022d24Z_2 {
    /* 000 */ s32 pad_00[314];
    /* 4e8 */ u8 mUnk_4e8[0x38c];
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unk02022d24Y_2 {
    /* 00 */ s32 pad_00[21];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 pad_57[0x1d];
    /* 74 */ u16 mUnk_74;
};

extern const struct Unk02022d24X data_02096ce8[11];
