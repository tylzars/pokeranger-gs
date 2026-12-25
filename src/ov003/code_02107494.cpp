#include "ov003/code_02107494.h"
#include "code_02076ecc.h"
#include "main/code_02009000.h"
#include "main/code_02012314.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_021159bc.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02041f14.h"
#include "unk_virtuals.h"
#include "main/code_0201071c.h"

struct Unkov003_02107494Z {
    /* 000 */ s32 pad_00[918];
    /* e58 */ s32 mUnk_e58;
};

struct Unkov003_02107494Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[0x8];
};

struct Unkov003_02107494X {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[1];
    /* 1c */ struct Unkov003_02107494Y mUnk_1c;
};

struct Unkov003_02107494W_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[72];
    /* 124 */ u16 mUnk_124;
};

struct Unkov003_02107494V {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov003_02107494U {
    /* 0000 */ struct Unkov003_02107494V *mUnk_00;
    /* 0004 */ s32 pad_04[4093];
    /* 3ff8 */ s32 mUnk_3ff8;
    /* 3ffc */ s32 mUnk_3ffc;
    /* 4000 */ struct Unkov003_02107494W_2 mUnk_4000;
};

struct Unkov003_02107494T {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
};

extern struct Unkov003_02107494V data_ov003_0211d980;
struct Unkov003_02107494U *_Znwm(...);
s32 func_ov003_020edb9c(...);
struct Unkov003_02107494U *func_ov003_020f4980(...);
s32 func_ov003_020f3968(...);

// non-matching: size, frame: 4 bytes smaller (0x11c vs 0x120); 37 words differ (first +0x14)
struct Unkov003_02107494W_2 *func_ov003_02107494(s32 a0, struct Unkov003_02107494Z *a1) {
    struct Unkov003_02107494X *v1;
    struct Unkov003_02107494W_2 *v2;
    s32 v3;
    s32 v4;
    struct Unkov003_02107494Y *v5;
    s32 v6;
    struct Unkov003_02107494U *v7;
    struct Unkov003_02107494U *v8;
    struct Unkov003_02107494W_2 *v9;
    struct Unkov003_02107494T sp8;

    v1 = ((struct Unkov003_02107494X *) &data_ov003_02126550);
    v2 = ((struct Unkov003_02107494W_2 * (*) (...)) func_ov003_020d0b9c)();
    v3 = v1->mUnk_14;
    v4 = 0;
    if (v3 <= 0) {
        return v2;
    }
    v5 = &v1->mUnk_1c;
    do {
        v6 = v5->mUnk_06;
        sp8.mUnk_04 = v5->mUnk_04;
        sp8.mUnk_06 = v6;
        sp8.mUnk_08 = 0;
        v7 = _Znwm(0x4004);
        if (v7) {
            func_ov003_020edb9c(v7);
            v7->mUnk_00 = &data_ov003_0211d980;
            v7->mUnk_3ff8 = 0;
            v7->mUnk_3ffc = 0;
            v7->mUnk_4000.mUnk_00 = 0;
        }
        v8 = _Znwm(0x3c);
        if (v8) {
            v8 = func_ov003_020f4980(v8);
        }
        func_ov003_020f3968(v2, v4, v3, &sp8, v8, v7);
        ((UnkVirtuals *) v7)->func_v10(v5->mUnk_08);
        v9 = ((struct Unkov003_02107494W_2 * (*) (...)) func_02012e2c)(a1->mUnk_e58, v5->mUnk_00 | 0x10000000);
        if (v9) {
            ((s32(*)(...)) func_02010968)(v7, v9->mUnk_124);
            v9 = &v7->mUnk_4000;
            v9->mUnk_00 = v9->mUnk_00 | 4;
        }
        v4++;
        v5++;
    } while (v4 < v3);
    return v9;
}

void UnkStruct_02107494::func_ov003_021075b4() {
    struct Unk02126550 *v1 = &data_ov003_02126550;
    s32 v2;
    UnkStruct_020aa770 *v3;
    const char *v4;
    const char *v5;
    const char *v6;
    char b12[128];

    v2 = data_020bd37c.func_0205f25c(v1->mUnk_20)->mUnk_2e;
    v3 = &data_020aa770;
    v4 = v3->func_0200918c(0x1000000, v1->mUnk_08);
    if (v1->mUnk_14 > 1) {
        if (v1->mUnk_08 == 1) {
            v4 = v3->func_0200918c(0x1000000, 0x12);
        }
        if (v1->mUnk_08 == 2) {
            v4 = v3->func_0200918c(0x1000000, 0x13);
        }
    }
    v5 = v3->func_0200918c(0x100010c, v2);
    if (v1->mUnk_14 > 1) {
        v5 = v3->func_0200918c(0x100010c, 0x1f0);
    }
    switch (func_0205eb40(&data_020bd32c)) {
        case 1:
            if (v1->mUnk_14 > 1) {
                OS_SPrintf(b12, data_ov003_0211cf2c, v4, data_ov003_0211cf38, v5, data_ov003_0211cf38,
                           v3->func_0200918c(0x1000000, 0x10));
            } else {
                OS_SPrintf(b12, data_ov003_0211cf2c, v4, data_ov003_0211cf38, v5, data_ov003_0211cf38,
                           v3->func_0200918c(0x1000000, 0xf));
            }
            break;
        case 2:
            if (v1->mUnk_14 > 1) {
                OS_SPrintf(b12, data_ov003_0211cf2c, v5, data_ov003_0211cf38, v4, data_ov003_0211cf38,
                           v3->func_0200918c(0x1000000, 0x10));
            } else {
                v6 = v3->func_0200918c(0x1000000, 0xf);
                if (v1->mUnk_08 == 10 || v1->mUnk_08 == 11) {
                    OS_SPrintf(b12, data_ov003_0211cf2c, v5, data_ov003_0211cf3c, v4, data_ov003_0211cf38, v6);
                } else {
                    OS_SPrintf(b12, data_ov003_0211cf2c, v5, data_ov003_0211cf38, v4, data_ov003_0211cf38, v6);
                }
            }
            break;
        case 3:
            if (v1->mUnk_14 > 1) {
                OS_SPrintf(b12, data_ov003_0211cf2c, v5, data_ov003_0211cf38, v4, data_ov003_0211cf38,
                           v3->func_0200918c(0x1000000, 0x10));
            } else {
                OS_SPrintf(b12, data_ov003_0211cf2c, v5, data_ov003_0211cf38, v4, data_ov003_0211cf38,
                           v3->func_0200918c(0x1000000, 0xf));
            }
            break;
        case 4:
            if (v1->mUnk_14 > 1) {
                OS_SPrintf(b12, data_ov003_0211cf2c, v3->func_0200918c(0x1000000, 0x10), data_ov003_0211cf38, v5,
                           data_ov003_0211cf38, v4);
            } else {
                OS_SPrintf(b12, data_ov003_0211cf2c, v3->func_0200918c(0x1000000, 0xf), data_ov003_0211cf38, v5,
                           data_ov003_0211cf38, v4);
            }
            break;
        case 5:
            if (v1->mUnk_14 > 1) {
                OS_SPrintf(b12, data_ov003_0211cf2c, v3->func_0200918c(0x1000000, 0x10), data_ov003_0211cf38, v5,
                           data_ov003_0211cf38, v4);
            } else if (v1->mUnk_08 == 10 || v1->mUnk_08 == 11) {
                OS_SPrintf(b12, data_ov003_0211cf2c, v3->func_0200918c(0x1000000, 0xf), data_ov003_0211cf38, v5,
                           data_ov003_0211cf3c, v4);
            } else {
                OS_SPrintf(b12, data_ov003_0211cf2c, v3->func_0200918c(0x1000000, 0xf), data_ov003_0211cf38, v5,
                           data_ov003_0211cf38, v4);
            }
            break;
    }
    mUnk_2c.mUnk_224 |= 7;
    mUnk_2c.func_ov003_02115d64(b12, 1);
    func_ov003_02115e28((struct Unkov003_02115bac *) &mUnk_2c, 0x100000, 0xa8000, 0);
    mUnk_2c.func_v6();
}

void UnkStruct_021159bc::func_v6() {
    (*(s32 *) ((u8 *) this + 0x224)) = (*(s32 *) ((u8 *) this + 0x224)) | 1;
}

struct Unkov003_02115bac_2 {
    /* 000 */ struct Unkov003_02115d64 *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64C *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unkov002_02117438_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22;
    /* 23 */ s8 mUnk_23;
    /* 24 */ s8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x4];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 pad_4f[0x4];
    /* 53 */ u8 mUnk_53;
};

struct Unkov003_021075b4 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ struct Unkov003_02115bac_2 mUnk_2c;
};

struct Unkov003_02107494_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[0x8];
};

struct Unkov003_02126550_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov003_02107494_3 mUnk_1c;
    /* 2c */ u8 pad_2c[0x5c];
};

struct Unkov003_02115d64 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_02107998Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_02107998Y {
    /* 000 */ s32 pad_00[1];
    /* 004 */ struct Unkov003_02107998Z mUnk_04;
    /* 008 */ s32 pad_08[157];
    /* 27c */ s32 mUnk_27c;
};

struct Unkov003_02107998X {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 pad_28[1];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_02107998W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 12 bytes smaller (0x7c vs 0x88); 22 words differ (first +0x0)
s32 func_ov003_02107998(struct Unkov003_02107998Y *a0) {
    s32 v1;
    struct Unkov003_02107998X **v2;
    struct Unkov003_02107998W *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_02107998Z *v8;
    struct Unkov003_02107998X **v9;

    v1 = 1;
    v2 = ((struct Unkov003_02107998X * *(*) (...)) func_02012dd0)(&a0->mUnk_04, 2);
    v3 = (Unkov003_02107998W *) (((UnkVirtuals *) v2)->func_v11());
    v4 = a0->mUnk_27c;
    v5 = v3->mUnk_04 - v4;
    v6 = v3->mUnk_00;
    a0->mUnk_27c = v4 - 0x2e1;
    v7 = v5;
    if (v5 <= 0x40000) {
        v7 = 0x40000;
    }
    v8 = &a0->mUnk_04;
    if (v5 <= 0x40000) {
        v1 = 0;
    }
    v9 = ((struct Unkov003_02107998X * *(*) (...)) func_02012dd0)(v8, 2);
    ((UnkVirtuals *) v9)->func_v9(v6, v7);
    return v1;
}

void UnkStruct_021066e4::func_v5() {
    data_020aa770.func_020091b0(0x1000000);
    UnkStruct_02012764::func_02012868();
    func_ov003_02115c50((s32) &mUnk_2c);
}

void UnkStruct_021066e4::func_v3() {
    UnkStruct_02012764::func_v3();
    mUnk_2c.func_v3();
}

void UnkStruct_021066e4::func_v4() {
    func_ov003_02115d3c((struct Unkov003_02115d3c *) &mUnk_2c);
}

UnkStruct_021066e4::~UnkStruct_021066e4() {}

struct Unkov003_02107af8 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

extern u8 data_ov003_0211cf6c[];

void func_ov003_02107af8(struct Unkov003_02107af8 *a0) {
    a0->mUnk_00 = data_ov003_0211cf6c;
    a0->mUnk_08 = 0;
}
