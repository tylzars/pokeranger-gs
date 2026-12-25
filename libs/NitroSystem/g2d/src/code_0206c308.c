#include "types.h"
#include "code_0206acf0.h"
#include "code_0206c0ec.h"

struct Unk0206c0ec {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0206abb0 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0206c308Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: size, frame: 40 bytes smaller (0xfc vs 0x124); 59 words differ (first +0x0)
void func_0206c308(struct Unk0206c0ec *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk0206c308Z sp18;

    v1 = a1;
    v2 = a2;
    ((s32(*)()) NNSi_G2dFontGetTextRect)(&sp18, a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a5);
    v3 = sp18.mUnk_00;
    v4 = sp18.mUnk_04;
    v5 = v3;
    v6 = v4;
    sp18.mUnk_08 = v3;
    sp18.mUnk_0c = v4;
    if ((a4 & 0x10) != 0) {
        v8 = -(v3 + 1);
        v9 = v8 / 2;
        v1 += v9 * a6;
        v2 += v9 * a6;
    } else if ((a4 & 0x20) != 0) {
        v7 = -v3;
        v1 += v7 * a6;
        v2 += v7 * a6;
    }
    if ((a4 & 2) != 0) {
        v11 = -(sp18.mUnk_0c + 1);
        v12 = v11 / 2;
        v1 += v12 * -a6;
        v2 += v12 * a6;
    } else if ((a4 & 4) != 0) {
        v10 = -sp18.mUnk_0c;
        v1 += v10 * -a6;
        v2 += v10 * a6;
    }
    v13 = a6;
    ((s32(*)()) func_0206c1a0)(a0, v1, v2, sp18.mUnk_08, a3, a4, a5, a6);
}
