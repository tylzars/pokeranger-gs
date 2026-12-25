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

Unkov003_0211e228::~Unkov003_0211e228() {
    func_ov003_020f82d4(this);
}

void func_ov003_020f8228(struct Unkov003_0211e228 *a0, void *a1) {
    s32 v2;
    s32 v3;

    a0->mUnk_1c8 = 0x18;
    a0->mUnk_1c0 = (s32) new UnkStruct_020dae48[a0->mUnk_1c8];
    for (v2 = 0; v2 < a0->mUnk_1c8; v2++) {
        func_02052e78((struct Unk02052e78X_2 *) (a0->mUnk_1c0 + v2 * 0x40c), 0x10, (u8 *) a1);
    }
    v3 = 0;
    a0->mUnk_1c4 = v3;
    do {
        func_ov003_020f7d64(&a0->mUnk_00[v3]);
        v3++;
    } while (v3 < 8);
}

s32 func_02052de0(...);

void func_ov003_020f82d4(struct Unkov003_0211e228 *a0) {
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = (s32) a0;
    v2 = 0;
    do {
        func_ov003_020f8140((struct Unkov003_020f8140 *) v1);
        func_ov003_020f7d70((struct Unkov003_020f7d70 *) v1);
        v2++;
        v1 += 0x38;
    } while (v2 < 8);
    v3 = *(s32 *) ((u8 *) a0 + 0x1c0);
    if (v3 != 0) {
        __cxa_vec_delete((void *) v3, 0x40c, 8, (void (*)(void *)) func_02052de0);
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
        func_ov003_020f7dc4((struct Unkov003_020f7dc4 *) &a0->mUnk_00[v2], a1);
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

void func_ov003_020f8478(struct Unkov003_0211e228 *a0, void *a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = a0->mUnk_1c8;
    if (v2 <= 0) {
        return;
    }
    do {
        if ((s32) a1 == a0->mUnk_1c0 + v1 * 0x40c) {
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

void func_ov003_020f8508(struct Unkov003_020f8508_2 *a0, s32 a1, struct Unkov003_020f8508B *a2) {
    struct Unkov003_020f8508C_2 *v1;
    struct Unkov003_020f8508C_2 *v2;
    struct Unkov003_020f7efc_3 *v3;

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
    func_ov003_020f7efc((struct Unkov003_020f8084 *) v3, a1, v2->mUnk_00, 1);
    a0->mUnk_2c38->mUnk_0c[a1] = v2->mUnk_02;
}

void func_ov003_020f8588(struct Unkov003_020f8508 *a0) {
    struct Unkov003_0211c0b4 *v1;
    s32 v2;

    v1 = data_ov003_0211c0b4;
    while (TRUE) {
        v2 = v1->mUnk_00;
        if (v2 == 0xffff) {
            break;
        }
        if (v2 == a0->mUnk_1e6) {
            func_ov003_020f8508((struct Unkov003_020f8508_2 *) a0, v1->mUnk_02, (struct Unkov003_020f8508B *) &v1->mUnk_04);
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

    v2 = (struct Unk02010668_27 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a1, 0x18df, 0xff, 0x45);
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

static inline struct Unk020031ac func_ov003_020f8770_xy(Vec3 v) {
    struct Unk020031ac r;
    r.mUnk_00 = v.x;
    r.mUnk_04 = v.y;
    return r;
}
static inline Vec3 func_ov003_020f8770_pos(struct Unkov003_020f8770V *a) {
    return *(Vec3 *) &a->mUnk_1d4;
}
// non-matching: size: 4 bytes smaller (0x13c vs 0x140)
void func_ov003_020f8770(struct Unkov003_020f8770X *a0, struct Unkov003_020f8770V *a1, s32 a2) {
    a0->mUnk_534 = 1;
    a0->mUnk_530 = a2;
    a0->mUnk_532 = a2;
    s32 *v1 = (s32 *) ((UnkVirtuals *) a1)->func_v11();
    ((UnkVirtuals *) a0)->func_v9(*v1, ((s32 *) ((UnkVirtuals *) a1)->func_v11())[1]);
    Vec3 v = func_ov003_020f8770_pos(a1);
    a0->mUnk_528 = v.z + 0x8000;
    struct Unk020031ac p = func_ov003_020f8770_xy(func_ov003_020f8770_pos(a1));
    ((UnkVirtuals *) &a0->mUnk_1d4)->func_v9(p.mUnk_00, p.mUnk_04);
    ((UnkVirtuals *) &a0->mUnk_1d4)->func_v9(((s32 *) ((UnkVirtuals *) a1)->func_v11())[0], ((s32 *) ((UnkVirtuals *) a1)->func_v11())[1] + 0x199);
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

UnkStruct_020f88bc::~UnkStruct_020f88bc() {}

void UnkStruct_020f88bc::func_v2(s32 a1) {
    func_0201046c(a1);
}

void UnkStruct_020f88bc::func_v3() {
    func_0201071c((struct Unk0201071c_4 *) this);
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
    return func_02003be4((void *) a1, (struct Unk02003a90_2 *) &sp0);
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


// non-matching: size: 4 bytes smaller (0x50 vs 0x54); 10 words differ (first +0x0)
s32 func_ov003_020f8d80(struct Unkov003_020f8d80 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_020f8d80Z sp0;

    if (a0->mUnk_1e0 == 0) {
        return 0;
    }
    sp0.mUnk_00 = a0->mUnk_1d4;
    sp0.mUnk_04 = a0->mUnk_1d8;
    sp0.mUnk_08 = a0->mUnk_1dc;
    return func_02003ca0((struct Unk02003ca0_2 *) a1, a2, a3, (struct Unk02003a90_3 *) &sp0);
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

Unkov003_020f8eacT::Unkov003_020f8eacT() {}

struct Unkov003_0211c0b4 data_ov003_0211c0b4[10] = {
    {0x54, 4, {0xd6, 0xe, 0x1e, 0xc8, 0xe, 0}},
    {0x54, 5, {0xd7, 0x14, 0x1e, 0xc8, 4, 0}},
    {0xba, 4, {0x52, 4, 0x28, 0x28, 0, 0}},
    {0x174, 4, {0x17a, 0xa, 0x1e, 0xb4, 4, 0}},
    {0x174, 5, {0x169, 0xc, 0x14, 0x3c, 4, 0}},
    {0x19b, 4, {0xd6, 0x14, 0x1e, 0xc8, 0xe, 0}},
    {0x19b, 5, {0xd7, 0x1e, 0x1e, 0xc8, 4, 0}},
    {0x1a2, 4, {0x52, 4, 0x28, 0x28, 0, 0}},
    {0x1ae, 4, {0x17a, 0x14, 0x1e, 0xb4, 4, 0}},
    {0xffff, 0, {0, 0, 0, 0, 0, 0}}};

Unkov003_020f8eacT::~Unkov003_020f8eacT() {}
