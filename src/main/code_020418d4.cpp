#include "main/code_0204123c.h"
#include "main/code_0206149c.h"

struct Unk020b797c data_020b797c;

struct Unk020418d4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x4];
    /* 11 */ u8 mUnk_11[7];
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 pad_20[0x14];
};

struct Unk020418d4Y {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x63];
    /* 06c */ struct Unk020418d4Z mUnk_6c[4];
    /* 13c */ u16 mUnk_13c;
    /* 13e */ u16 mUnk_13e;
    /* 140 */ u16 mUnk_140;
    /* 142 */ u16 mUnk_142;
    /* 144 */ s32 mUnk_144;
    /* 148 */ s32 mUnk_148;
    /* 14c */ u8 pad_14c[0x4];
    /* 150 */ s32 mUnk_150;
    /* 154 */ u16 mUnk_154;
    /* 156 */ u8 pad_156[0x6];
    /* 15c */ s32 mUnk_15c;
};

void func_020418d4(struct Unk020418d4Y *a0) {
    s32 v1;

    v1 = 0;
    a0->mUnk_00 = v1;
    a0->mUnk_04 = 1;
    a0->mUnk_08 = v1;
    a0->mUnk_13c = v1;
    a0->mUnk_13e = 0xffff;
    a0->mUnk_140 = v1;
    a0->mUnk_142 = v1;
    a0->mUnk_148 = 1;
    a0->mUnk_150 = v1;
    a0->mUnk_154 = 1;
    a0->mUnk_15c = v1;
    a0->mUnk_144 = 1;
    do {
        a0->mUnk_6c[0].mUnk_08 = 1;
        a0->mUnk_6c[0].mUnk_00 = 1;
        a0->mUnk_6c[0].mUnk_04 = 0xa;
        a0->mUnk_6c[0].mUnk_09 = 0xa;
        a0->mUnk_6c[0].mUnk_0a = 0xa;
        a0->mUnk_6c[0].mUnk_1e = 0;
        a0->mUnk_6c[0].mUnk_19 = 0;
        a0->mUnk_6c[0].mUnk_1a = 0;
        a0->mUnk_6c[0].mUnk_1b = 0xff;
        a0->mUnk_6c[0].mUnk_1c = 0xff;
        a0->mUnk_6c[0].mUnk_1d = 0;
        a0->mUnk_6c[0].mUnk_0b = 0;
        a0->mUnk_6c[0].mUnk_0c = 0xf;
        a0->mUnk_6c[0].mUnk_06 = 0x1c0;
        for (s32 v2 = 0; v2 < 7; v2++) {
            a0->mUnk_6c[0].mUnk_11[v2] = 0;
        }
        v1++;
        a0 = (struct Unk020418d4Y *) ((u8 *) a0 + sizeof(struct Unk020418d4Z));
    } while (v1 < 4);
}

void func_02041998(struct Unk02041998 *a0, s32 a1, s32 a2, s32 a3, u16 a4) {
    s32 v1;
    struct Unk02041998B *v2;
    struct Unk02041998B *v3;

    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_0c;
    a0->mUnk_00 = v1 + 1;
    v2[v1].mUnk_00 = a2;
    v3 = &v2[v1];
    v3->mUnk_04 = a1;
    v3->mUnk_06 = a3;
    v3->mUnk_08 = a4;
}

void Unk020b797c::func_020419d0(s32 a1, s32 a2) {
    func_02041998((struct Unk02041998 *) this, a1, 0, a2, 0);
}

typedef s32 (*FN)(...);
