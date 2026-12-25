#include "ov028/code_020d4e70.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02014748.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020ef150.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d34e4.h"
#include "main/code_0201071c.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"

void func_ov028_020d4e70(struct Unkov028_020d3228 *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_160 = a1;
        a0->mUnk_164 = a1;
        return;
    }
    a0->mUnk_460 = 0;
    a0->mUnk_464 = a2;
    a0->mUnk_468 = a0->mUnk_160;
    a0->mUnk_46c = a1;
}

void UnkStruct_ov028_020d45bc::func_ov028_020d4e9c() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if ((*(s32 *) ((u8 *) this + 0x464)) == 0) {
        return;
    }
    v1 = (*(s32 *) ((u8 *) this + 0x460)) + 1;
    (*(s32 *) ((u8 *) this + 0x460)) = v1;
    v2 = (*(s32 *) ((u8 *) this + 0x464));
    if (v1 >= v2) {
        v3 = (*(s32 *) ((u8 *) this + 0x46c));
        (*(s32 *) ((u8 *) this + 0x464)) = 0;
    } else {
        v4 = (*(s32 *) ((u8 *) this + 0x468));
        v3 = v4 + v1 * ((*(s32 *) ((u8 *) this + 0x46c)) - v4) / v2;
    }
    (*(s32 *) ((u8 *) this + 0x160)) = v3;
    (*(s32 *) ((u8 *) this + 0x164)) = v3;
}

void func_ov028_020d4efc(struct Unkov028_020d3228 *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_13c = a1;
        return;
    }
    a0->mUnk_470 = 0;
    a0->mUnk_472 = a2;
    a0->mUnk_474 = a0->mUnk_13c;
    a0->mUnk_476 = a1;
}

void UnkStruct_ov028_020d45bc::func_ov028_020d4f28() {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if ((*(s16 *) ((u8 *) this + 0x472)) == 0) {
        return;
    }
    (*(s16 *) ((u8 *) this + 0x470)) = (*(s16 *) ((u8 *) this + 0x470)) + 1;
    v1 = (*(s16 *) ((u8 *) this + 0x472));
    v2 = (*(s16 *) ((u8 *) this + 0x470));
    if (v2 >= v1) {
        v3 = (*(s16 *) ((u8 *) this + 0x476));
        (*(s16 *) ((u8 *) this + 0x472)) = 0;
    } else {
        v4 = (*(s16 *) ((u8 *) this + 0x474));
        v3 = v4 + v2 * ((*(s16 *) ((u8 *) this + 0x476)) - v4) / v1;
    }
    mUnk_13c = v3;
}

void func_ov028_020d4f94(struct Unkov028_020d3228 *a0, s32 a1, s32 a2) {
    if (a2 != 0) {
        *(s32 *) ((u8 *) a0 + 0x47c) = 0;
        *(s32 *) ((u8 *) a0 + 0x480) = a2;
        *(s32 *) ((u8 *) a0 + 0x484) = *(s32 *) ((u8 *) a0 + 0x478);
        *(s32 *) ((u8 *) a0 + 0x488) = a1;
        return;
    }
    *(s32 *) ((u8 *) a0 + 0x478) = a1;
    *(u16 *) ((u8 *) a0 + 0x16a) = a1;
    *(s32 *) ((u8 *) a0 + 0x16c) = data_0209cb44[*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 1];
    *(s32 *) ((u8 *) a0 + 0x170) = data_0209cb44[(*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 1) + 1];
}

void UnkStruct_ov028_020d45bc::func_ov028_020d5000() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (*(s32 *) ((u8 *) this + 0x480) == 0) {
        return;
    }
    v1 = *(s32 *) ((u8 *) this + 0x47c) + 1;
    *(s32 *) ((u8 *) this + 0x47c) = v1;
    v2 = *(s32 *) ((u8 *) this + 0x480);
    v3 = *(s32 *) ((u8 *) this + 0x488);
    if (v1 >= v2) {
        *(s32 *) ((u8 *) this + 0x480) = 0;
    } else {
        v4 = *(s32 *) ((u8 *) this + 0x484) * (v2 - v1) + v3 * v1;
        v3 = v4 < 0 ? -(-v4 / v2) : v4 / v2;
    }
    *(s32 *) ((u8 *) this + 0x478) = v3;
    *(u16 *) ((u8 *) this + 0x16a) = v3;
    *(s32 *) ((u8 *) this + 0x16c) = data_0209cb44[*(u16 *) ((u8 *) this + 0x16a) >> 4 << 1];
    *(s32 *) ((u8 *) this + 0x170) = data_0209cb44[(*(u16 *) ((u8 *) this + 0x16a) >> 4 << 1) + 1];
}

struct Unkov028_020d50acZ {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[66];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[6];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 pad_1f8[10];
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 pad_224[154];
    /* 48c */ s32 mUnk_48c;
    /* 490 */ s32 mUnk_490;
    /* 494 */ s32 mUnk_494;
    /* 498 */ s32 mUnk_498;
};

struct Unkov028_pos2 {
    s32 x;
    s32 y;
};
struct Unkov028_posOwner {
    /* 000 */ u8 pad_00[0xb0];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x10];
    /* 0c4 */ struct Unkov028_pos2 mUnk_c4;
};
static inline s32 Unk_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
static inline void Unk_SetPos(void *a0, s32 x, s32 y) {
    struct Unkov028_posOwner *o = (struct Unkov028_posOwner *) a0;

    o->mUnk_b0 = 1;
    o->mUnk_c4.x = x;
    o->mUnk_c4.y = y;
}
static inline s32 Unk_Sin(u16 a) {
    return ((s16 *) data_0209cb44)[(a >> 4) * 2];
}
static inline s32 Unk_Cos(u16 a) {
    return ((s16 *) data_0209cb44)[(a >> 4) * 2 + 1];
}
void func_ov028_020d50ac(struct Unkov028_020d50acZ *a0) {
    a0->mUnk_48c++;
    u16 ang = (u16) ((a0->mUnk_494 * (a0->mUnk_490 - a0->mUnk_48c) + a0->mUnk_498 * a0->mUnk_48c) / a0->mUnk_490);
    s32 r = a0->mUnk_220;
    s32 sin = Unk_Sin(ang);
    s32 cos = Unk_Cos(ang);
    Unk_SetPos(a0, a0->mUnk_1f0 + Unk_Mul(cos, r), a0->mUnk_1f4 + Unk_Mul(sin, r));
    if (a0->mUnk_48c >= a0->mUnk_490) {
        a0->mUnk_1d4 = 1;
    }
}

struct Unkov028_020d5168X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov028_020d5168W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline void Unk_Set1f0(struct Unkov028_020d5168Y *o, s32 x, s32 y) {
    o->mUnk_1f0 = x;
    o->mUnk_1f4 = y;
}
void func_ov028_020d5168(struct Unkov028_020d5168Y *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_220 = a1;
    a0->mUnk_494 = a2;
    a0->mUnk_498 = a3;
    a0->mUnk_490 = a4;
    a0->mUnk_48c = 0;
    s32 idx = (u16) a2 >> 4;
    s32 i = idx * 2;
    s32 r = a0->mUnk_220;
    struct Unkov028_020d5168X *v3 = (Unkov028_020d5168X *) (((UnkVirtuals *) a0)->func_v11(idx));
    s32 sin = ((s16 *) data_0209cb44)[i];
    s32 cos = ((s16 *) data_0209cb44)[i + 1];
    Unk_Set1f0(a0, v3->mUnk_00 - Unk_Mul(cos, r), v3->mUnk_04 - Unk_Mul(sin, r));
    a0->mUnk_1d4 = 0xa;
    struct Unkov028_pos2 *p = (struct Unkov028_pos2 *) (((UnkVirtuals *) a0)->func_v11());
    Unk_SetPos(a0, p->x, p->y);
}

void func_ov028_020d5238(struct Unkov028_020d5238 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_04 = a4;
    a0->mUnk_10 = a1;
    a0->mUnk_14 = a2;
    a0->mUnk_1c = a4;
}

struct Unkov028_020d5250 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

static inline void Unk_Trans(s32 x, s32 y, s32 z) {
    *(volatile s32 *) 0x4000470 = x;
    *(volatile s32 *) 0x4000470 = y;
    *(volatile s32 *) 0x4000470 = z;
}
s32 func_ov028_020d5250(struct Unkov028_020d5250 *a0, s32 a1) {
    s32 v1;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = a0->mUnk_1c;
    a1++;
    if (v1 < 0) {
        a1 = v1;
    }
    Unk_Trans(a0->mUnk_10, a0->mUnk_14, a1);
    return 1;
}

struct Unkov028_020d5294 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov028_020d5294C *mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unkov028_020d5294D *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
};

struct Unkov028_020d5294C {
    /* 000 */ u8 pad_00[0x13c];
    /* 13c */ s32 mUnk_13c;
};

struct Unkov028_020d5294D {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ struct Unkov028_020d5294F *mUnk_3c;
    /* 40 */ struct Unkov028_020d5294G *mUnk_40;
};

struct Unkov028_020d5294F {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov028_020d5294G {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

typedef s32 (*FN)(...);

// non-matching: regs, sched: 56 words differ (first +0x88)
void func_ov028_020d5294(struct Unkov028_020d5294 *a0, FN **a1) {
    struct Unkov028_020d5294D *v1;
    struct Unkov028_020d5294G *v2;
    s32 v3;
    s32 v4;
    struct Unkov028_020d5294F *v5;
    struct Unkov028_020d5294F *v6;
    s32 v7;
    s32 v9;
    s32 v10;
    u16 v11;
    u16 v12;
    u16 v13;
    u16 v14;
    u16 v15;
    u16 v16;

    v1 = a0->mUnk_18;
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_40;
    v3 = v2->mUnk_04;
    v4 = v2->mUnk_00 == 2;
    *(volatile s32 *) 0x40004ac = (u32) ((u16) v3 << 3) >> 4 - v4;
    v5 = a0->mUnk_18->mUnk_3c;
    *(volatile s32 *) 0x40004a8 = (u16) v5->mUnk_0c & -0xe0000001 | (v5->mUnk_04 << 0x1a) | 0x40000000 |
                                  (v5->mUnk_20 << 0x14) | (v5->mUnk_24 << 0x17) | 0x30000;
    *(volatile s32 *) 0x40004a4 = (a0->mUnk_20 << 0x18) | 0xc0 | (a0->mUnk_0c->mUnk_13c << 0x10);
    *(volatile s32 *) 0x4000480 = 0x7fff;
    v6 = a0->mUnk_18->mUnk_3c;
    v7 = 8 << v6->mUnk_20;
    v9 = 8 << v6->mUnk_24;
    v10 = v9 >> 1;
    v11 = v7 << 0x14 >> 0x10;
    v12 = (s16) -v10;
    *(volatile s32 *) 0x4000500 = 1;
    v13 = (s16) - (v7 >> 1);
    v14 = (s16) (v7 >> 1);
    *(volatile s32 *) 0x4000488 = 0;
    *(volatile s32 *) 0x400048c = v13 | (v12 << 0x10);
    *(volatile s32 *) 0x400048c = 0;
    v15 = v9 << 0x14 >> 0x10;
    *(volatile s32 *) 0x4000488 = v11;
    *(volatile s32 *) 0x4000494 = v14 | (v12 << 0x10);
    *(volatile s32 *) 0x4000488 = v11 | (v15 << 0x10);
    v16 = (s16) v10;
    *(volatile s32 *) 0x4000494 = v14 | (v16 << 0x10);
    *(volatile s32 *) 0x4000488 = v15 << 0x10;
    *(volatile s32 *) 0x4000494 = v13 | (v16 << 0x10);
    *(volatile s32 *) 0x4000504 = 0;
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

s32 func_ov028_020d543c(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

struct Unkov003_020f7a00_10 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk02052a1c_68 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_68 {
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
    /* 088 */ struct Unk02052a1c_68 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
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
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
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

struct Unk0204f340_10 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk0204f1f8_10 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_10 mUnk_04;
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

struct Unk02010448_10 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ u8 mUnk_1d8[0xe];
    /* 01e6 */ u8 mUnk_1e6;
    /* 01e7 */ u8 pad_1e7[0x5];
    /* 01ec */ u16 mUnk_1ec;
    /* 01ee */ u8 pad_1ee[0x6];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ u8 pad_1f8[0x48];
    /* 0240 */ u16 mUnk_240;
    /* 0242 */ u16 mUnk_242;
    /* 0244 */ s32 mUnk_244;
    /* 0248 */ s32 mUnk_248;
    /* 024c */ u8 mUnk_24c;
    /* 024d */ u8 pad_24d[0xf];
    /* 025c */ u8 mUnk_25c;
    /* 025d */ u8 pad_25d[0x2f];
    /* 028c */ struct Unkov003_020f7a00_10 mUnk_28c;
    /* 0294 */ u8 pad_294[0x34c];
    /* 05e0 */ struct Unk020a1e78 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a1e78 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_68 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x1c28];
    /* 2c3c */ struct Unk020a1e78 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a1e78 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_10 mUnk_36a0;
    /* 3a78 */ struct Unk020a1e78 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a1e78 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a1e78 *mUnk_3e20;
};

struct Unk02010448_10 *func_ov028_020d5464(struct Unk02010448_10 *a0) {
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

void UnkStruct_020dd120::func_v2(s32 a1) {
    func_0201046c(a1);
}

void func_ov028_020d548c(struct Unkov028_020d548cY *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_124;
    ((UnkVirtuals *) a0)->func_v5(a1, 0);
    func_02010968(a0, v1);
    a0->mUnk_b0 = 6;
    a0->mUnk_ec = 0;
    a0->mUnk_e8 = 0;
    a0->mUnk_1d4 = 1;
}

struct Unkov023_020d5ca0_15 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB_15 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_15 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_15 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_15 mUnk_04;
};

struct Unkov028_020d5238_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020114b8_6 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21[0x1];
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x1c];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x1c];
    /* 80 */ s8 mUnk_80;
    /* 81 */ s8 mUnk_81;
    /* 82 */ s8 mUnk_82;
    /* 83 */ s8 mUnk_83;
};

struct Unk0201071c_4 {
    /* 0000 */ struct Unk0201071cB_4 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x8];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ struct Unk0200fe58 *mUnk_1c;
    /* 0020 */ u8 pad_20[0x22];
    /* 0042 */ u16 mUnk_42;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u8 pad_50[0x18];
    /* 0068 */ s32 mUnk_68;
    /* 006c */ u8 pad_6c[0x88];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ u8 pad_fc[0x40];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x4];
    /* 0144 */ s32 mUnk_144;
    /* 0148 */ struct Unk020114b8_6 mUnk_148;
    /* 01cc */ u8 pad_1cc[0x8];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f71c_15 mUnk_1d8;
    /* 03b0 */ u8 pad_3b0[0xec];
    /* 049c */ struct Unkov028_020d5238_4 mUnk_49c;
    /* 04bc */ u8 pad_4bc[0xf4];
    /* 05b0 */ s32 mUnk_5b0[12];
    /* 05e0 */ struct Unkov002_020f7514B *mUnk_5e0;
    /* 05e4 */ s32 mUnk_5e4;
    /* 05e8 */ u8 pad_5e8[0x158];
    /* 0740 */ s32 mUnk_740;
    /* 0744 */ s32 mUnk_744;
    /* 0748 */ u8 pad_748[0x7c];
    /* 07c4 */ s32 mUnk_7c4;
    /* 07c8 */ s32 mUnk_7c8;
    /* 07cc */ u8 pad_7cc[0xe];
    /* 07da */ u16 mUnk_7da;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ u8 pad_7e0[0x58];
    /* 0838 */ struct Unkov002_020fb548 *mUnk_838;
    /* 083c */ u8 pad_83c[0xec];
    /* 0928 */ s32 mUnk_928;
    /* 092c */ s32 mUnk_92c;
    /* 0930 */ u8 pad_930[0x2d4];
    /* 0c04 */ struct Unkov002_020fb548C **mUnk_c04;
    /* 0c08 */ u8 pad_c08[0x640];
    /* 1248 */ u8 mUnk_1248[0x4];
};

struct Unk0200fe58C_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unk0201071cF_5 **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

struct Unk020ab4a0_16 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk0201071cB_4 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x24];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ u8 pad_58[0x40];
    /* 98 */ s32 (*mUnk_98)(...);
};

struct Unk0201071cF_5 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

struct Unkov028_020d54d8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02011598(...);

// non-matching: regs: 11 words differ (first +0x60)
void func_ov028_020d54d8(struct Unk0201071c_4 *a0) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk0200fe58C_7 *v2;
    s32 v3;
    struct Unk0201071cF_5 *v5;
    s32 v6;
    struct Unkov028_020d54d8Z *v7;
    s32 v9;
    s32 v8;
    s32 v10;
    u32 v11;
    s32 v12;
    s32 v13;

    if (!a0->mUnk_1c) {
        return;
    }
    if (((UnkVirtuals *) a0)->func_v21() < 0) {
        v1 = a0->mUnk_10;
        if (v1 == 0) {
            return;
        }
        v2 = ((struct Unk0200fe58C_7 * (*) (...)) func_0200fe58)(a0->mUnk_1c, v1);
        if (!v2) {
            return;
        }
        v3 = a0->mUnk_42;
        v5 = v2->mUnk_08[v3];
        v6 = v2->mUnk_0c ? v2->mUnk_0c[v3] : 0;
        if (!v5) {
            return;
        }
        v7 = (Unkov028_020d54d8Z *) (((UnkVirtuals *) a0)->func_v11());
        v8 = v7->mUnk_00 + a0->mUnk_44 >> 0xc;
        v9 = v7->mUnk_04 + a0->mUnk_48 - (a0->mUnk_f4 + a0->mUnk_f8 + a0->mUnk_4c) >> 0xc;
        func_02011598(&a0->mUnk_148, v8, v9, ((UnkVirtuals *) a0)->func_v21(), v5, v6, a0->mUnk_144);
        v10 = a0->mUnk_148.mUnk_18;
        ((s32(*)(...)) func_ov028_020d5664)(a0->mUnk_1d8.mUnk_04.mUnk_24, v8, v9, v10, v5,
                                            ((UnkVirtuals *) a0)->func_v21());
        v11 = a0->mUnk_13c;
        v12 = a0->mUnk_68;
        if (v11 < 0x1f) {
            v13 = v12 * v11;
            v12 = v13 / 0x1f;
        }
        a0->mUnk_148.mUnk_20 = v12 >> 0xc;
        if (v12 < 0x1000) {
            return;
        }
        ((s32(*)(...)) func_0200ce9c)(((struct Unk020ab4a0_16 *) &data_020ab4a0), a0->mUnk_1d8.mUnk_04.mUnk_24);
        return;
    }
    ((s32(*)(...)) func_0201071c)(a0);
}

void func_ov028_020d5664(struct Unkov028_020d5664 *a0, s32 a1, s32 a2, s32 a3, struct Unk0201071cF *a4, s32 a5) {
    a0->mUnk_04 = a5;
    a0->mUnk_10 = a1;
    a0->mUnk_14 = a2;
    a0->mUnk_18 = a4;
    a0->mUnk_1c = a5;
}

s32 UnkStruct_020dd108::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_18->mUnk_04;
    *(volatile s32 *) 0x4000450 = 0;
    v2 = mUnk_1c + v1;
    v3 = mUnk_14;
    *(volatile s32 *) 0x4000470 = mUnk_10;
    *(volatile s32 *) 0x4000470 = v3;
    *(volatile s32 *) 0x4000470 = v2;
    return 0;
}

UnkStruct_020dd120::~UnkStruct_020dd120() {}

struct Unkov028_020d56c4 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov028_020d56c4B_2 *mUnk_0c;
};

struct Unkov028_020d56c4B_2 {
    /* 000 */ u8 pad_00[0x148];
    /* 148 */ struct Unkov028_020d56c4D *mUnk_148;
};

struct Unkov028_020d56c4D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov028_020d56c4(struct Unkov028_020d56c4 *a0, s32 a1) {
    struct Unkov028_020d56c4D **v1;

    v1 = &a0->mUnk_0c->mUnk_148;
    ((UnkVirtuals *) v1)->func_v3(a1);
}

s32 func_ov028_020d56e0(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

struct Unk02012ae0 {
    /* 00 */ struct Unkov028_020dd188_4 *mUnk_00;
    /* 04 */ struct Unkov028_020dd188_4 *mUnk_04;
    /* 08 */ struct Unk0200ac1c *mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
    /* 10 */ struct Unk0200ac1c *mUnk_10;
    /* 14 */ u8 pad_14[0xb0];
};

struct Unkov026_020dcfac_5 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov028_020dd188_4 *mUnk_0c;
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

struct Unk02013730_70 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov028_020dd188_4 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ struct Unkov026_020d065c *mUnk_04;
    /* 008 */ struct Unkov026_020d065c *mUnk_08;
    /* 00c */ s32 (*mUnk_0c)(...);
    /* 010 */ s32 (*mUnk_10)(...);
    /* 014 */ struct Unkov026_020d065c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x44];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x2];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x20];
    /* 0b0 */ struct Unk02013730_70 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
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
    /* 148 */ struct Unkov026_020dcfac_5 mUnk_148;
};

extern struct Unkov028_020dd188_4 data_ov028_020dd188;

struct Unk02012ae0 *func_ov028_020d5724(struct Unk02012ae0 *a0) {
    a0->mUnk_00 = &data_ov028_020dd188;
    func_ov028_020d57a4((struct Unkov028_020d57a4Z *) a0);
    return a0;
}

struct Unk02012ae0 *func_ov028_020d5744(struct Unk02012ae0 *a0) {
    a0->mUnk_00 = ((struct Unkov028_020dd188_4 *) &data_ov028_020dd188);
    func_ov028_020d57a4((struct Unkov028_020d57a4Z *) a0);
    func_0200119c(a0);
    return a0;
}

// non-matching: order: 2 words differ (first +0x4), the two parameter moves are swapped
void func_ov028_020d576c(struct Unk02012ae0 *a0, s32 a1) {
    ((s32(*)(...)) func_ov028_020d57a4)(a0);
    a0->mUnk_08 = (Unk0200ac1c *) (a1);
    if (!a1) {
        return;
    }
    a0->mUnk_04 = (struct Unkov028_020dd188_4 *) func_02001180(a1 << 2);
    MI_CpuFill8(a0->mUnk_04, 0, a1 * sizeof(s32));
}

void func_ov028_020d57a4(struct Unkov028_020d57a4Z *a0) {
    void *v1;

    func_ov028_020d59fc((struct Unkov028_020d59fcZ *) a0);
    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
}

struct Unkov028_020d57d8Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov028_020d5854(...);

s32 func_ov028_020d57d8(struct Unkov028_020d57d8Z *a0, s32 a1) {
    u32 v3;
    s32 v6;
    s32 v4;
    s32 v7;
    s32 v2;

    v2 = 0;
    v4 = v2 - 1;
    for (v3 = 0; v3 < a0->mUnk_08; v3++) {
        v6 = a0->mUnk_04[v3];
        if (v6 != 0) {
            if (*(s32 *) ((u8 *) v6) == a1) {
                v2 = v6;
                break;
            }
        } else if (v4 < 0) {
            v4 = v3;
        }
    }
    if (v2 != 0) {
        return v2;
    }
    if (v4 < 0) {
        return v2;
    }
    v7 = func_ov028_020d5854(a0, a1);
    a0->mUnk_04[v4] = v7;
    return v7;
}

struct Unkov028_020d5854Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov028_020d5854Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x18];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x18];
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unkov028_020d5854Z **mUnk_3c;
    /* 40 */ s32 mUnk_40;
};

extern u8 data_020ab020[];
extern u8 data_020ab240[];
struct Unkov028_020d5854Y *_Znwm(...);

struct Unkov028_020d5854Y *func_ov028_020d5854(s32 a0, s32 a1) {
    struct Unkov028_020d5854Y *v1;
    FN **v3;
    struct Unkov028_020d5854Z **v4;

    v1 = _Znwm(0x44);
    if (v1) {
        ((s32 (*)(...)) func_0200d254)(v1->mUnk_04);
        ((s32 (*)(...)) func_0200d358)(v1->mUnk_20);
    }
    v1->mUnk_00 = a1;
    v3 = (*(FN **volatile *) &data_020aa2d4);
    ((UnkVirtuals *) ((*(FN **volatile *) &data_020aa2d4)))->func_v0(v1->mUnk_04, a1, 0, 0);
    ((UnkVirtuals *) v3)->func_v0(v1->mUnk_20, a1 + 1, 0, 0);
    DC_StoreAll();
    v1->mUnk_3c = ((struct Unkov028_020d5854Z ** (*)(...)) func_0200bff4)(((u8 *) &data_020ab014), v1->mUnk_1c, 0, 1);
    v1->mUnk_40 = ((s32 (*)(...)) func_0200c9e4)(((u8 *) &data_020ab234), v1->mUnk_38, 1);
    v4 = v1->mUnk_3c;
    ((UnkVirtuals *) v4)->func_v2(data_020ab020, 1, 0, 0);
    ((s32 (*)(...)) func_0200c738)(v1->mUnk_40, data_020ab240, 1, 0, 0);
    return v1;
}

struct Unkov028_020d5954 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 *func_ov028_020d5954(struct Unkov028_020d5954 *a0, s32 a1) {
    s32 *v5;
    s32 *v2;
    u32 v3;

    v2 = 0;
    for (v3 = 0; v3 < a0->mUnk_08; v3++) {
        v5 = a0->mUnk_04[v3];
        if (v5 && *v5 == a1) {
            v2 = v5;
            break;
        }
    }
    return v2;
}

void func_ov028_020d59a0(struct Unkov028_020d59fcZ *a0, struct Unkov028_020d59a0Z *a1) {
    func_0200c37c(&data_020ab014, a1->mUnk_3c);
    func_02002150((struct Unk02002150Z *) a1->mUnk_04);
    func_0200cbb0(&data_020ab234, a1->mUnk_40);
    func_02002150((struct Unk02002150Z *) a1->mUnk_20);
    if (!a1) {
        return;
    }
    ((UnkStruct_0200d358 *) a1->mUnk_20)->UnkStruct_0200d358::~UnkStruct_0200d358();
    ((UnkStruct_0200d254 *) a1->mUnk_04)->UnkStruct_0200d254::~UnkStruct_0200d254();
    func_0200119c(a1);
}

void func_ov028_020d59fc(struct Unkov028_020d59fcZ *a0) {
    u32 v1;
    s32 v2;

    v1 = 0;
    for (; v1 < a0->mUnk_08; v1++) {
        v2 = a0->mUnk_04[v1];
        if (v2 != 0) {
            func_ov028_020d59a0((struct Unkov028_020d59fcZ *) a0, (struct Unkov028_020d59a0Z *) v2);
            a0->mUnk_04[v1] = 0;
        }
    }
}

void func_ov028_020d5a4c(void) {}

s32 func_ov028_020d5a50(s32 a0) {
    func_ov028_020d5a68(a0);
    return a0;
}

void func_ov028_020d5a64(u8 *a0) {}

void func_ov028_020d5a68(s32 a0) {
    func_ov028_020d5a84();
    *(volatile s32 *) 0x4000014 = 0;
}

void func_ov028_020d5a84(void) {}

void func_ov028_020d5a88(s32 a0) {}

void func_ov028_020d5a8c(u8 *a0) {
    s32 v1;

    v1 = 0;
    if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov028_020dd700) + 0x65c) == 0) {
        v1 += 0xc0;
    }
    *(volatile s32 *) 0x4000014 = 0x1ff0000 & (v1 << 0x10);
}
