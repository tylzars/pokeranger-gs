#include "ov002/code_020eccb0.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f09e0.h"
#include "ov002/code_020f162c.h"
#include "ov002/code_020f22d8.h"
#include "ov002/code_020f2f9c.h"
#include "ov002/code_020f3c80_ov002.h"
#include "ov002/code_020f5544.h"
#include "main/code_02045bb4.h"
#include "main/code_0204b960.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"

void func_ov002_020eccb0(void **a0) {
    void *v1;

    v1 = *a0;
    if (v1 == 0) {
        return;
    }
    func_020011b4(v1);
    *a0 = 0;
}

void func_ov002_020eccd4(struct Unkov002_020eccd4 *a0) {
    a0->mUnk_08 = 0;
    a0->mUnk_0c = a0->mUnk_04 - 1;
    a0->mUnk_10 = 0;
}

s32 func_ov002_020eccf0(struct Unkov002_020eccf0 *a0, struct Unkov002_020eccf0B *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov002_020eccf0B *v4;
    struct Unkov002_020eccf0B *v5;

    v1 = 0;
    if (a2 != 0) {
        v2 = a0->mUnk_08;
        if (v2 <= a0->mUnk_0c) {
            a0->mUnk_08 = v2 + 1;
            v1 = 1;
            a0->mUnk_00[v2] = a1;
        }
    } else {
        v3 = a0->mUnk_0c;
        if (v3 >= a0->mUnk_08) {
            a0->mUnk_0c = v3 - 1;
            v1 = 1;
            a0->mUnk_00[v3] = a1;
        }
    }
    if (v1 != 0) {
        v4 = a0->mUnk_10;
        v5 = 0;
        for (; v4; v4 = v4->mUnk_08) {
            if (v4->mUnk_0c <= a1->mUnk_0c) {
                break;
            }
            v5 = v4;
        }
        a1->mUnk_08 = v4;
        if (!v5) {
            a0->mUnk_10 = a1;
        } else {
            v5->mUnk_08 = a1;
        }
    }
    return 0;
}

// non-matching: regs, sched: 11 words differ (first +0x24)
void func_ov002_020ecd9c(struct Unkov002_020ecd9cX *a0, struct Unkov002_020d5d8cZ *a1) {
    struct Unkov002_020ecd9cX *v1 __attribute__((aligned(4)));
    struct Unkov002_020ecd9cW *v2;
    u16 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u16 v10;
    struct Unkov002_020ecd9cY *v11;
    struct Unkov002_020ecd9cZ **v12;
    s32 v13;
    struct Unkov002_020ecd9cX *v14;

    v1 = a0;
    v2 = (struct Unkov002_020ecd9cW *) data_020aa0f4.func_0200148c();
    v3 = v2->mUnk_06 & 0x2fff;
    v4 = (v2->mUnk_04 & 0x2fff) << 0x10;
    v5 = (v2->mUnk_08 & 0x2fff) << 0x10;
    v6 = (v2->mUnk_0a & 0x2fff) << 0x10;
    v7 = v4 >> 0x10;
    v9 = v6 >> 0x10;
    v8 = v5 >> 0x10;
    v10 = v3 | (v4 >> 0x10) | (v5 >> 0x10) | (v6 >> 0x10);
    if (v10 != 0) {
        for (v11 = v1->mUnk_10; v11 && v10 != 0; v11 = (struct Unkov002_020ecd9cY *) v11->mUnk_08) {
            v12 = v11->mUnk_04;
            if (v12) {
                v13 = ((UnkVirtuals *) v12)->func_v0(v10);
                if (v13 != 0) {
                    if ((v3 & v13) != 0) {
                        v3 &= ~((UnkVirtuals *) v12)->func_v1(a1, v3);
                    }
                    if ((v7 & v13) != 0) {
                        v7 = (u16) (v7 & ~((UnkVirtuals *) v12)->func_v2(a1, v7));
                    }
                    if ((v8 & v13) != 0) {
                        ((UnkVirtuals *) v12)->func_v3(a1, v7);
                        v8 = (u16) (v8 & ~v13);
                    }
                    if ((v9 & v13) != 0) {
                        v9 = (u16) (v9 & ~((UnkVirtuals *) v12)->func_v4(a1, v7));
                    }
                }
                v10 = v9 | (v8 | (v3 | v7));
            }
        }
    }
    v14 = v1;
    v14->mUnk_08 = 0;
    v14->mUnk_10 = 0;
}

s32 UnkStruct_02121a5c::func_v8() {
    return (s32) new UnkStruct_020ed9e8();
}

UnkStruct_020ed9e8 *func_ov002_020ecf5c(struct UnkStruct_020ed510B *a0, s32 a1) {
    switch (a1) {
        case 0:
        case 32:
            return new UnkStruct_020ed9e8();
        case 1:
            return new UnkStruct_020ef3d0();
        case 2:
            return new UnkStruct_020eef28();
        case 3:
        case 33:
            return new UnkStruct_020ef888();
        case 4:
            return new UnkStruct_020efd8c();
        case 5:
            return new UnkStruct_020efe6c();
        case 6:
            return new UnkStruct_020f035c();
        case 7:
            return new UnkStruct_020f0934();
        case 8:
            return new UnkStruct_02122884();
        case 9:
            return new UnkStruct_020f1044();
        case 10:
            return new UnkStruct_02122c18();
        case 11:
            return new UnkStruct_020f15dc();
        case 12:
            return new UnkStruct_020f18ac();
        case 13:
            return new UnkStruct_02122ff8();
        case 28:
            return new UnkStruct_021230f8();
        case 14:
            return new UnkStruct_02121c88();
        case 15:
            return new UnkStruct_02121b88();
        case 16:
            return new UnkStruct_02121a88();
        case 17:
            return new UnkStruct_020f23f4();
        case 18:
            return new UnkStruct_020f2840();
        case 19:
            return new UnkStruct_020f2ca8();
        case 20:
            return new UnkStruct_020f2f64();
        case 21:
            return new UnkStruct_02122b18();
        case 22:
            return new UnkStruct_02122784();
        case 23:
            return new UnkStruct_020f34dc();
        case 24:
            return new UnkStruct_020f3918();
        case 25:
            return new UnkStruct_020f3c08();
        case 26:
            return new UnkStruct_020f4290();
        case 27:
            return new UnkStruct_020f5638();
        case 29:
            return new UnkStruct_020f57c8();
        case 30:
            return new UnkStruct_020f5c98();
        case 31:
            return new UnkStruct_020ed9e8();
        default:
            return new UnkStruct_020ed9e8();
    }
}

UnkStruct_020ed9e8 *func_ov002_020ed510(struct UnkStruct_020ed510B *a0, s32 a1) {
    UnkStruct_020ed9e8 *v1 = 0;

    if (a0->mUnk_08 != 0) {
        for (u32 i = 0; i < a0->mUnk_04; i++) {
            if (a0->mUnk_08[i] == 0) {
                a0->mUnk_08[i] = (s32) func_ov002_020ecf5c(a0, a1);
                v1 = (UnkStruct_020ed9e8 *) a0->mUnk_08[i];
                a0->mUnk_0c++;
                break;
            }
        }
    }
    return v1;
}

struct Unkov002_020ed510_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov002_020ed57c_2 **mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204c220B_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

struct Unk020b99f4_5 {
    /* 00 */ struct Unk02046a30_3 *mUnk_00;
    /* 04 */ struct Unk020b99f8 *mUnk_04;
    /* 08 */ struct Unkov026_020dc350 *mUnk_08;
};

struct Unk02046a30_3 {
    /* 00 */ struct Unk02046a30B *mUnk_00;
    /* 04 */ struct Unk0204be18D *mUnk_04;
};

struct Unkov002_020ed57c_2 {
    /* 000 */ struct Unkov002_020ed57cB *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x7b4];
    /* 7c0 */ s32 mUnk_7c0;
    /* 7c4 */ u8 pad_7c4[0xb2];
    /* 876 */ u16 mUnk_876;
};

struct Unkov002_020ed57cB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x44];
    /* 74 */ s32 (*mUnk_74)(...);
};

s32 func_02043e98(...);

void func_ov002_020ed57c(struct Unkov002_020ed510_2 *a0, struct Unk01ff8050B **a1) {
    s32 v1;
    u32 v2;
    struct Unkov002_020ed57c_2 *v4;
    u16 v5;
    s32 v6;
    struct Unk0204c220B_2 *v7;
    struct Unk0204c220B_2 *v8;
    s32 v9;

    if (!a0->mUnk_08) {
        return;
    }
    v1 = 0;
    v2 = 0;
    struct Unk02046a30_3 *v3 = (*(struct Unk020b99f4_5 *) &data_020b99f4).mUnk_00;
    for (; v2 < a0->mUnk_04; v2++) {
        v4 = a0->mUnk_08[v2];
        if (v4 && (u32) (v4->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v5 = v4->mUnk_08;
            ((UnkVirtuals *) v4)->func_v29(func_02043e98(a1, v5));
            v6 = v4->mUnk_876;
            if (v6 == 3 || v6 == 0x20) {
                v7 = (struct Unk0204c220B_2 *) func_0204c220((struct Unk0204c220Z *) v3, v1);
                v7->mUnk_00 = *(s32 *) ((u8 *) ((UnkVirtuals *) v4)->func_v11()) >> 0xc;
                v8 = (struct Unk0204c220B_2 *) func_0204c220((struct Unk0204c220Z *) v3, v1);
                v8->mUnk_02 = *(s32 *) ((u8 *) ((UnkVirtuals *) v4)->func_v11() + 4) >> 0xc;
                v9 = v1;
                if (v4->mUnk_876 == 0x20) {
                    ((struct Unk0204c220B_2 * (*) (...)) func_0204c220)(v3, v9)->mUnk_04 = 0x1000;
                } else {
                    ((struct Unk0204c220B_2 * (*) (...)) func_0204c220)(v3, v9)->mUnk_04 = v5;
                }
                v1++;
            }
        }
    }
    func_0204c234((struct Unk02046a30 *) v3, v1);
}

struct Unkov002_020ed6c0 {
    /* 00 */ struct Unkov002_020ed6c0B *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov002_020ed6c0D **mUnk_08;
};

struct Unkov002_020ed6c0B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov002_020ed6c0D {
    /* 00 */ struct Unkov002_020ed6c0E *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ed6c0E {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ s32 (*mUnk_c4)(...);
};

void func_ov002_020ed6c0(struct Unkov002_020ed6c0 *a0, s32 a1, s32 a2, s32 a3) {
    u32 v1;
    struct Unkov002_020ed6c0D *v2;

    if (a0->mUnk_08) {
        for (v1 = 0; v1 < a0->mUnk_04; v1++) {
            v2 = a0->mUnk_08[v1];
            if (v2 && (u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0) {
                ((UnkVirtuals *) v2)->func_v49(a2, a3);
            }
        }
    }
    ((UnkVirtuals *) a0)->func_v6(a1);
}

void func_ov002_020ed74c(void) {}

struct Unkov002_020ed750 {
    /* 00 */ struct Unkov002_020ed750B *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov002_020ed750D **mUnk_08;
};

struct Unkov002_020ed750B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov002_020ed750D {
    /* 00 */ struct Unkov002_020ed750E *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020ed750E {
    /* 00 */ u8 pad_00[0xc8];
    /* c8 */ s32 (*mUnk_c8)(...);
};

void func_ov002_020ed750(struct Unkov002_020ed750 *a0, s32 a1, s32 a2, s32 a3) {
    u32 v1;
    struct Unkov002_020ed750D *v2;

    if (a0->mUnk_08) {
        for (v1 = 0; v1 < a0->mUnk_04; v1++) {
            v2 = a0->mUnk_08[v1];
            if (v2 && (u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0) {
                ((UnkVirtuals *) v2)->func_v50(a2, func_02043e98(a3, (u16) v2->mUnk_08), a3);
            }
        }
    }
    ((UnkVirtuals *) a0)->func_v6(a1);
}

void func_ov002_020ed7f8(void) {}

struct Unkov002_020ed510_2 *func_ov002_020ed7fc(struct Unkov002_020ed510_2 *a0, s32 a1) {
    u32 v1;
    struct Unkov002_020ed57c_2 *v2;

    if (!a0->mUnk_08) {
        return a0;
    }
    v1 = 0;
    while (v1 < a0->mUnk_04) {
        v2 = a0->mUnk_08[v1];
        v1++;
        if (v2) {
            v2->mUnk_7c0 = a1;
        }
    }
    return a0;
}

void func_ov002_020ed83c(void) {}

UnkStruct_02121a5c::~UnkStruct_02121a5c() {}

struct Unk020a20ec_25 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ u8 pad_2c[0x20];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk0200ad34B *mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unkov003_0211e4dc_87 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02052a1c_60 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_58 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_60 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc_87 *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_87 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec_25 *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f7a00_23 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_23 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x5];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x48];
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 pad_71[0xf];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2f];
    /* b0 */ struct Unkov003_020f7a00_23 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_23 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_23 mUnk_04;
    /* 1d8 */ u8 pad_1d8[0x1d4];
    /* 3ac */ s32 mUnk_3ac;
    /* 3b0 */ struct Unk0204f230 *mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
};

struct Unk02012ae0_51 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_51 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_50 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_51 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_51 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_50 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_51 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_50 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_51 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_51 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_51 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_50 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_87 mUnk_260;
    /* 298 */ struct Unk02012ae0_51 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02010448_21 {
    /* 0000 */ struct Unk020a20ec_25 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_23 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec_25 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec_25 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_58 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec_25 *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_51 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec_25 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec_25 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_23 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec_25 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec_25 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec_25 *mUnk_3e20;
};

struct Unk02010448_21 *func_ov002_020ed870(struct Unk02010448_21 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_23 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_21 *func_ov002_020ed898(struct Unk02010448_21 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_23 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unk02010448_21 *func_ov002_020ed8c8(struct Unk02010448_21 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_23 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_21 *func_ov002_020ed8f0(struct Unk02010448_21 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_23 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unk02010448_21 *func_ov002_020ed920(struct Unk02010448_21 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_23 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_21 *func_ov002_020ed948(struct Unk02010448_21 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_23 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}
