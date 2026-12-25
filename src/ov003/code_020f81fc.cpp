#include "ov003/code_020f81fc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_0205167c.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02055f40.h"
#include "main/code_02062d28.h"
#include "ov002/code_020ef150.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f752c.h"
#include "array_delete.h"
#include "main/code_02012fe8.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"

struct Unkov003_0211e228 *func_ov003_020f81fc(struct Unkov003_0211e228 *a0) {
    func_ov003_020f82d4(a0);
    func_02095118(a0, 8, 0x38, (s32(*)(...)) func_ov003_020f7d50);
    return a0;
}

void func_ov003_020f8228(struct Unkov003_0211e228 *a0, void *a1) {
    s32 v2;
    s32 v3;

    a0->mUnk_1c8 = 0x18;
    a0->mUnk_1c0 = (s32) new UnkStruct_020dae48[a0->mUnk_1c8];
    for (v2 = 0; v2 < a0->mUnk_1c8; v2++) {
        func_02052e78((struct Unk02052e78X *) (a0->mUnk_1c0 + v2 * 0x40c), 0x10, (u8 *) a1);
    }
    v3 = 0;
    a0->mUnk_1c4 = v3;
    do {
        func_ov003_020f7d64(&a0->mUnk_00[v3]);
        v3++;
    } while (v3 < 8);
}

s32 func_02052de0(...);

void func_ov003_020f82d4(s32 a0) {
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0;
    v2 = 0;
    do {
        func_ov003_020f8140((struct Unkov003_020f8140 *) v1);
        func_ov003_020f7d70((struct Unkov003_020f7d70 *) v1);
        v2++;
        v1 += 0x38;
    } while (v2 < 8);
    v3 = *(s32 *) ((u8 *) a0 + 0x1c0);
    if (v3 != 0) {
        ((s32(*)(...)) __cxa_vec_delete)(v3, 0x40c, 8, func_02052de0);
        *(s32 *) ((u8 *) a0 + 0x1c0) = 0;
    }
    *(s32 *) ((u8 *) a0 + 0x1c4) = 0;
}

void func_ov003_020f833c(struct Unkov003_0211e228 *a0) {
    s32 v2;

    v2 = 0;
    do {
        func_ov003_020f8140((struct Unkov003_020f8140 *) &a0->mUnk_00[v2]);
        func_ov003_020f7d70(&a0->mUnk_00[v2]);
        v2++;
    } while (v2 < 8);
    a0->mUnk_1c4 = 0;
}

void func_ov003_020f8378(struct Unkov003_0211e228 *a0, s32 a1) {
    s32 v2;

    v2 = 0;
    do {
        func_ov003_020f7dc4((s32) &a0->mUnk_00[v2], a1);
        v2++;
    } while (v2 < 8);
}

void func_ov003_020f83a8(struct Unkov003_0211e228 *a0) {
    s32 v2;

    v2 = 0;
    do {
        func_ov003_020f7ebc((struct Unkov003_020f7ebc *) &a0->mUnk_00[v2]);
        v2++;
    } while (v2 < 8);
}

struct Unkov003_020f7d70 *func_ov003_020f83d0(struct Unkov003_020f7d70 *a0) {
    for (s32 i = 0; i < 8; i++) {
        if (a0[i].mUnk_34 == 0) {
            func_ov003_020f7d64(&a0[i]);
            a0[i].mUnk_34 = 1;
            return &a0[i];
        }
    }
    return NULL;
}

struct Unkov003_020f7efcZ *func_ov003_020f8424(struct Unkov003_0211e228 *a0) {
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_1c8;
    v2 = 0;
    if (v1 > 0) {
        v3 = a0->mUnk_1c4;
        do {
            if ((v3 & (1 << v2)) == 0) {
                a0->mUnk_1c4 = a0->mUnk_1c4 | (1 << v2);
                return (struct Unkov003_020f7efcZ *) (v2 * 0x40c + a0->mUnk_1c0);
            }
            v2++;
        } while (v2 < v1);
    }
    return 0;
}

void func_ov003_020f8478(struct Unkov003_0211e228 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = a0->mUnk_1c8;
    if (v2 <= 0) {
        return;
    }
    do {
        if (a1 == a0->mUnk_1c0 + v1 * 0x40c) {
            func_02053128((UnkStruct_02052d68 *) a1);
            a0->mUnk_1c4 = a0->mUnk_1c4 & ~(1 << v1);
        }
        v1++;
    } while (v1 < a0->mUnk_1c8);
}

void func_ov003_020f84e0(struct Unkov003_0211e228 *a0) {
    s32 v2;

    v2 = 0;
    do {
        func_ov003_020f8140((struct Unkov003_020f8140 *) &a0->mUnk_00[v2]);
        v2++;
    } while (v2 < 8);
}

struct Unkov003_020f7efc_3 {
    /* 00 */ u16 mUnk_00[6];
    /* 0c */ u16 mUnk_0c[6];
    /* 18 */ struct Unk02052da4 *mUnk_18[1];
};

struct Unkov003_020f8508C_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
};

struct Unkov003_020f8508_2 {
    /* 0000 */ u8 pad_00[0x1e6];
    /* 01e6 */ u16 mUnk_1e6;
    /* 01e8 */ u8 pad_1e8[0x68];
    /* 0250 */ struct Unkov003_020f8508C_2 mUnk_250;
    /* 025a */ u8 pad_25a[0x29de];
    /* 2c38 */ struct Unkov003_020f7efc_3 *mUnk_2c38;
};

// non-matching: size: 28 bytes larger (0x9c vs 0x80); 8 words differ (first +0x4)
void func_ov003_020f8508(struct Unkov003_020f8508_2 *a0, s32 a1, struct Unkov003_020f8508B *a2) {
    struct Unkov003_020f8508C_2 *v1;
    struct Unkov003_020f8508C_2 *v2;
    struct Unkov003_020f7efc_3 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = &a0->mUnk_250;
    v2 = &v1[a1];
    v1[a1].mUnk_00 = a2->mUnk_00;
    v2->mUnk_02 = a2->mUnk_02;
    v2->mUnk_04 = a2->mUnk_04;
    v2->mUnk_06 = a2->mUnk_06;
    v2->mUnk_08 = a2->mUnk_08;
    v2->mUnk_09 = a2->mUnk_09;
    v3 = a0->mUnk_2c38;
    if (!v3) {
        return;
    }
    ((s32(*)(...)) func_ov003_020f7efc)(v3, a1, v2->mUnk_00, 1, v4, v5, v6, v7);
    a0->mUnk_2c38->mUnk_0c[a1] = v2->mUnk_02;
}

void func_ov003_020f8588(struct Unkov003_020f8508 *a0) {
    struct Unkov003_0211c0b4 *v1;
    s32 v2;

    v1 = &data_ov003_0211c0b4;
    while (TRUE) {
        v2 = v1->mUnk_00;
        if (v2 == 0xffff) {
            break;
        }
        if (v2 == a0->mUnk_1e6) {
            func_ov003_020f8508(a0, v1->mUnk_02, &v1->mUnk_04);
        }
        v1++;
    }
}

void UnkStruct_020edb9c::func_ov003_020f85d8() {
    (*(u8 *) ((u8 *) this + 0x534)) = 0;
}

struct Unk02010668_27 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_27 *mUnk_2c;
};

struct Unkov003_020f85e4 {
    /* 00 */ struct Unkov003_020f85e4B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov003_0211e4dc_28 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668_27 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020f85e4B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

void func_ov003_020f85e4(struct Unkov003_020f85e4 *a0, struct Unkov003_0211e4dc_28 *a1) {
    struct Unk02010668_27 *v2;
    s32 v1;
    struct Unkov003_020f85e4 *v3;
    struct Unkov003_020f85e4 *v4;

    v2 = ((struct Unk02010668_27 * (*) (...)) func_0200e61c)(a1, 0x18df, 0xff, 0x45);
    v3 = a0;
    for (v1 = 0; v1 < 2; v1++) {
        func_02010668(v3, v2, 0);
        v3++;
    }
    ((UnkVirtuals *) a0)->func_v5(1, 0);
    v4 = a0 + 1;
    ((UnkVirtuals *) v4)->func_v5(2, 0);
}

struct Unkov003_020f8668 {
    /* 000 */ struct Unkov003_020f8668B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unkov003_020f8668D *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x15c];
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u8 pad_33c[0x1ec];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
};

struct Unkov003_020f8668B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020f8668D {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_ov003_020f8668(struct Unkov003_020f8668 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov003_020f8668D **v9;

    v1 = a0->mUnk_534;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        case 1:
            v2 = a0->mUnk_530;
            if (v2 != 0) {
                v3 = a0->mUnk_532;
                v4 = v3 - v2 << 0xc;
                v5 = v3 << 0xc;
                v6 = a0->mUnk_528;
                v7 = (s32) ((((s64) v4 << 0xc) / (s64) v5));
                v8 = (s32) (((s64) v6 * v7 + 0x800) >> 12) >> 4;
                a0->mUnk_52c = v8;
                a0->mUnk_334 = v8;
                a0->mUnk_338 = v8;
                a0->mUnk_530 = a0->mUnk_530 - 1;
            }
            ((UnkVirtuals *) a0)->func_v2(a1);
            v9 = &a0->mUnk_1d4;
            ((UnkVirtuals *) v9)->func_v2(a1);
            break;
        case 2:
            break;
    }
}

struct Unkov003_020f872c_2 {
    /* 000 */ struct Unkov003_020f872cB *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unkov003_020f872cD *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x35c];
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x3];
};

struct Unkov003_020f872cB {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020f872cD {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov003_020f872c(struct Unkov003_020f872c_2 *a0) {
    s32 v1;
    struct Unkov003_020f872cD **v2;

    v1 = a0->mUnk_534;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        case 1:
            ((UnkVirtuals *) a0)->func_v3();
            v2 = &a0->mUnk_1d4;
            ((UnkVirtuals *) v2)->func_v3();
            break;
        case 2:
            break;
    }
}

struct Unkov003_020f8770Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020f8770Y {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020f8770X {
    /* 000 */ struct Unkov003_020f8770Z *mUnk_00;
    /* 004 */ s32 pad_04[116];
    /* 1d4 */ struct Unkov003_020f8770Y *mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[60];
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ s32 pad_2cc[13];
    /* 300 */ s32 mUnk_300;
    /* 304 */ s32 pad_304[3];
    /* 310 */ s32 mUnk_310;
    /* 314 */ s32 pad_314[8];
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u8 pad_33c[0x6a];
    /* 3a6 */ u8 mUnk_3a6;
    /* 3a7 */ u8 pad_3a7[0x181];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
};

struct Unkov003_020f8770W {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020f8770V {
    /* 000 */ struct Unkov003_020f8770W *mUnk_00;
    /* 004 */ s32 pad_04[60];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[54];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
};

// non-matching: size, frame: 8 bytes larger (0x148 vs 0x140); 47 words differ (first +0x0)
void func_ov003_020f8770(struct Unkov003_020f8770X *a0, struct Unkov003_020f8770V *a1, s32 a2) {
    s32 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f8770Y **v8;
    s32 v9;
    s32 *v10;
    struct Unkov003_020f8770Y **v11;

    a0->mUnk_534 = 1;
    a0->mUnk_530 = a2;
    a0->mUnk_532 = a2;
    v1 = (int *) (((UnkVirtuals *) a1)->func_v11());
    ((UnkVirtuals *) a0)->func_v9(*v1, *(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11() + 4));
    v2 = a1->mUnk_1d4;
    v3 = a1->mUnk_1dc;
    v4 = a1->mUnk_1d8;
    a0->mUnk_528 = v3 + 0x8000;
    v5 = a1->mUnk_1d4;
    v6 = a1->mUnk_1d8;
    v7 = a1->mUnk_1dc;
    v8 = &a0->mUnk_1d4;
    ((UnkVirtuals *) v8)->func_v9(v5, v6, v9, v5, v6, v5, v6, v7, v5, v6, v7, v2, v4, v3);
    v10 = (int *) (((UnkVirtuals *) a1)->func_v11());
    v11 = &a0->mUnk_1d4;
    ((UnkVirtuals *) v11)->func_v9(*v10, *(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11() + 4) + 0x199);
    a0->mUnk_300 = 0x10;
    a0->mUnk_2c8 = a1->mUnk_f4 + a1->mUnk_f8 + 0x8000;
    a0->mUnk_3a6 = 0x26;
    a0->mUnk_310 = 0x10;
    a0->mUnk_52c = 0;
    a0->mUnk_334 = 0;
    a0->mUnk_338 = 0;
}

void func_ov003_020f88b0(struct Unkov003_020f8770 *a0) {
    a0->mUnk_534 = 2;
}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov003_0211c148[];

UnkStruct_020f88bc::UnkStruct_020f88bc() {
    mUnk_1e0 = 1;
}

struct Unkov003_020f7a00_12 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk02052a1c_78 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_78 {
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
    /* 088 */ struct Unk02052a1c_78 mUnk_88;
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

struct Unk0204f340_11 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk0204f1f8_11 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_11 mUnk_04;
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

struct Unk02010448_11 {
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
    /* 028c */ struct Unkov003_020f7a00_12 mUnk_28c;
    /* 0294 */ u8 pad_294[0x34c];
    /* 05e0 */ struct Unk020a1e78 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a1e78 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_78 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x1c28];
    /* 2c3c */ struct Unk020a1e78 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a1e78 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_11 mUnk_36a0;
    /* 3a78 */ struct Unk020a1e78 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a1e78 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a1e78 *mUnk_3e20;
};

void **func_ov003_020f8b9c(void **a0) {
    func_02010448(a0);
    return a0;
}

struct Unk02010448_11 *func_ov003_020f8bb0(struct Unk02010448_11 *a0) {
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unk02010448_11 *func_ov003_020f8bcc(struct Unk02010448_11 *a0) {
    func_02010448((void **) a0);
    return a0;
}

s32 UnkStruct_020f88bc::func_v2(s32 a1) {
    func_0201046c(a1);
}

void UnkStruct_020f88bc::func_v3() {
    func_0201071c((struct Unk0201071c *) this);
}

struct Unkov003_020f8bf8 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
};

struct Unkov003_020f8bf8B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020f8bf8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_020f8bf8(struct Unkov003_020f8bf8 *a0, struct Unkov003_020f8bf8B_2 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_020f8bf8Z sp0;

    if (a0->mUnk_1e0 == 0) {
        return 0;
    }
    sp0.mUnk_00 = func_02003228(a1->mUnk_00 - a0->mUnk_1d4);
    v1 = func_02003228(a1->mUnk_04 - a0->mUnk_1d8);
    sp0.mUnk_04 = v1;
    v2 = a1->mUnk_08 + a0->mUnk_1dc;
    if (sp0.mUnk_00 > v2 || v1 > v2) {
        return 0;
    }
    v3 = 0;
    v3 = func_020031ac((struct Unk020031ac *) &sp0) <= (s32) (((s64) v2 * v2 + 0x800) >> 12) ? 1 : v3;
    return v3;
}

struct Unkov003_020f8c98 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
};

struct Unkov003_020f8c98B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f8c98Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_020f8c98(struct Unkov003_020f8c98 *a0, struct Unkov003_020f8c98B_2 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_020f8c98Z sp0;

    if (a0->mUnk_1e0 == 0) {
        return 0;
    }
    sp0.mUnk_00 = func_02003228(a1->mUnk_00 - a0->mUnk_1d4);
    v1 = func_02003228(a1->mUnk_04 - a0->mUnk_1d8);
    sp0.mUnk_04 = v1;
    v2 = a0->mUnk_1dc;
    if (sp0.mUnk_00 > v2 || v1 > v2) {
        return 0;
    }
    v3 = 0;
    v3 = func_020031ac((struct Unk020031ac *) &sp0) <= (s32) (((s64) v2 * v2 + 0x800) >> 12) ? 1 : v3;
    return v3;
}

struct Unkov003_020f8d30 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
};

struct Unkov003_020f8d30Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: size: 4 bytes smaller (0x4c vs 0x50); 5 words differ (first +0x1c)
s32 func_ov003_020f8d30(struct Unkov003_020f8d30 *a0, s32 a1, s32 a2) {
    struct Unkov003_020f8d30Z sp0;

    if (a0->mUnk_1e0 == 0) {
        return 0;
    }
    sp0.mUnk_00 = a0->mUnk_1d4;
    sp0.mUnk_04 = a0->mUnk_1d8;
    sp0.mUnk_08 = a0->mUnk_1dc + a2;
    return ((s32(*)(...)) func_02003be4)(a1, &sp0);
}

struct Unkov003_020f8d80 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
};

struct Unkov003_020f8d80Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_02003ca0(...);

// non-matching: size: 4 bytes smaller (0x50 vs 0x54); 10 words differ (first +0x0)
s32 func_ov003_020f8d80(struct Unkov003_020f8d80 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_020f8d80Z sp0;

    if (a0->mUnk_1e0 == 0) {
        return 0;
    }
    sp0.mUnk_00 = a0->mUnk_1d4;
    sp0.mUnk_04 = a0->mUnk_1d8;
    sp0.mUnk_08 = a0->mUnk_1dc;
    return func_02003ca0(a1, a2, a3, &sp0);
}

struct Unkov003_020f8dd4 {
    /* 000 */ struct Unkov003_020f8dd4B *mUnk_00;
    /* 004 */ u8 pad_04[0xf0];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0xd8];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020f8dd4B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020f8dd4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_020f8dd4(struct Unkov003_020f8dd4 *a0, s32 a1, s32 a2) {
    struct Unkov003_020f8dd4Z *v1;

    v1 = (Unkov003_020f8dd4Z *) (((UnkVirtuals *) a0)->func_v11(a1, a2));
    a0->mUnk_1d4 = v1->mUnk_00;
    a0->mUnk_1d8 = v1->mUnk_04;
    a0->mUnk_1d4 = a0->mUnk_1d4 + a1;
    a0->mUnk_1d8 = a0->mUnk_1d8 + (a2 - (a0->mUnk_f4 + a0->mUnk_f8));
}

struct Unkov003_020f8eacT *func_ov003_020f8e2c(struct Unkov003_020f8eacT *a0) {
    func_0200ab40(a0);
    func_02094fd8(a0->mUnk_78, 3, 0x88, (s32(*)(...))((s32) func_0200b248), (s32(*)(...))((s32) func_0200b294));
    func_02006cf8((void **) &a0->mUnk_210);
    return a0;
}

struct Unkov003_020f8eacT *func_ov003_020f8e74(struct Unkov003_020f8eacT *a0) {
    func_02006d08((void **) &a0->mUnk_210);
    func_02095118(a0->mUnk_78, 3, 0x88, (s32(*)(...)) func_0200b294);
    func_0200ab6c((s32) a0);
    return a0;
}
