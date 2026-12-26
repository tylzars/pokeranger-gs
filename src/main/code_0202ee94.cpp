#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "g3_inlines.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203271c.h"
#include "code_0207178c.h"
#include "ov005/code_020d00c0_ov005.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023108.h"
#include "main/code_0202bfd0.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

struct Unk0202dae4Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[1];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk0202dae4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
};

struct Unk0202dae4X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_02029298(...);
s32 func_0202da6c(...);

struct Unk0202df80E {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x18];
    /* 40 */ u8 mUnk_40[0x40];
    /* 80 */ struct Unk0202ed8c mUnk_80;
};

struct Unk0202df80R {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0202df80E *mUnk_0c;
};

struct Unk0202df80G {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ struct Unk0202df80E mUnk_0c[8];
    /* 46c */ struct Unk0202df80R mUnk_46c[8];
};

struct Unk0202e22cZ {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[1];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[6];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
};

struct Unk0202e22cY_2 {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unk0202e22cZ *mUnk_0c;
};

struct Unk0202e22cX {
    /* 000 */ s32 pad_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 pad_14[2];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 pad_20[1];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 pad_2c[4];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 pad_40[12];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 pad_74[9];
    /* 098 */ s16 mUnk_98;
    /* 09a */ s16 mUnk_9a;
    /* 09c */ s32 pad_9c[3];
    /* 0a8 */ u8 mUnk_a8[0x14];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 pad_c4[21];
    /* 118 */ s32 mUnk_118;
    /* 11c */ struct Unk0202e22cY_2 *mUnk_11c[1];
};

typedef s32 (*FN)(...);

extern const u8 data_0209bf74[];
extern const u8 data_0209bf75[];
extern const u8 data_0209bf76[];
extern const u8 data_0209bf77[];
extern const u8 data_0209bf90[];
extern const u8 data_0209bfb0[];
extern const u8 data_0209bfd0[];
extern const u8 data_0209bfd4[];
extern const u8 data_0209bfd8[];
extern const u8 data_0209bfdc[];
extern const u8 data_0209bfe0[];

struct Unk0202e3fcWord {
    s32 mUnk_00;
    s32 pad_04[4];
};

struct Unk0202e3fcByte {
    u8 mUnk_00;
    u8 pad_01[3];
};

struct Unk0202e3fcOut {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk0202e4d0 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ struct Unk0202e4d0B *mUnk_04;
    /* 08 */ struct Unk0202e4d0C *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk0202e4d0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0202e4d0C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
};

extern const u8 data_0209bf7c[];
extern const u8 data_0209bf80[];
extern const u8 data_0209bf82[];
extern const u8 data_0209bf84[];

struct Unk0202ea08B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0202ea08C_2 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

typedef s32 (*FN)(...);

extern const u8 data_0209bff8[];
extern const u8 data_0209bffc[];
extern const u8 data_0209bffe[];
extern const u8 data_0209c000[];

CEnvEffectEmitterBase::CEnvEffectEmitterBase() {}

CEnvEffectEmitterBase::~CEnvEffectEmitterBase() {
    func_v6();
}

struct Unk0202ef24Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unk0202ef24Y {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x6];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
};

struct Unk0202ef24X {
    /* 00 */ struct Unk0202ef24Z *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 pad_20[2];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[11];
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0xe];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 pad_6c[1];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 pad_80[1];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88[4];
    /* 98 */ s32 mUnk_98[4];
    /* a8 */ struct Unk0202ef24Y *mUnk_a8[4];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 pad_c0[2];
    /* c8 */ u16 mUnk_c8;
};

struct Unk0202ef24V_2 {
    /* 00 */ struct Unk0202ef24W mUnk_00[1];
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 pad_0c[4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34[4];
    /* 44 */ s32 mUnk_44[4];
    /* 54 */ struct Unk0202ef24Y *mUnk_54[4];
};

// non-matching: sched
void CEnvEffectEmitterBase::func_v4(struct Unk0202ef24V *a1) {
    struct Unk0202ef24X *a0 = (struct Unk0202ef24X *) this;
    struct Unk0202ef24V_2 *p1 = (struct Unk0202ef24V_2 *) a1;
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk0202ef24Y *v5;
    s32 v6;
    s32 v9;

    ((UnkVirtuals *) a0)->func_v6(p1);
    a0->mUnk_1c = p1->mUnk_2c;
    a0->mUnk_14 = 0;
    a0->mUnk_10 = 1;
    a0->mUnk_18 = 0x3c;
    a0->mUnk_08 = 1;
    a0->mUnk_04 = 0;
    a0->mUnk_b8 = 0;
    a0->mUnk_bc = 0;
    v1 = p1->mUnk_0a;
    if (v1 == 0) {
        v1 = 0x7fff;
    }
    a0->mUnk_c8 = v1;
    a0->mUnk_70 = p1->mUnk_1c;
    a0->mUnk_74 = p1->mUnk_20;
    a0->mUnk_68 = 0xffff;
    a0->mUnk_84 = p1->mUnk_30;
    for (v2 = 0; v2 < 4; v2++) {
        a0->mUnk_88[v2] = p1->mUnk_34[v2];
        a0->mUnk_98[v2] = p1->mUnk_44[v2];
        a0->mUnk_a8[v2] = p1->mUnk_54[v2];
    }
    a0->mUnk_78 = p1->mUnk_24;
    a0->mUnk_7c = p1->mUnk_28;
    v5 = a0->mUnk_a8[0];
    if (p1->mUnk_00[0].mUnk_00 != 0xffff) {
        v6 = p1->mUnk_06;
    } else {
        v6 = (s32) ((((s64) (-v5->mUnk_14 * 0x1000) * 0xb60b60b60bLL + 0x80000000000)) >> 44);
    }
    a0->mUnk_58 = v6;
    if (v5) {
        a0->mUnk_28 = v5->mUnk_18;
    }
    v9 = p1->mUnk_00[0].mUnk_02;
    if (v9 != 0xffff) {
        a0->mUnk_18 = v9;
    } else {
        a0->mUnk_18 = v5->mUnk_0c;
    }
    if (a0->mUnk_18 == 0) {
        a0->mUnk_10 = 0;
    }
}

void CEnvEffectEmitterBase::func_v6() {}

void CEnvEffectEmitterBase::func_v8() {
    s32 v1;

    if (mUnk_10 == 1) {
        v1 = mUnk_18;
        if (v1 != 0) {
            mUnk_18 = v1 - 1;
        } else {
            mUnk_08 = 0;
            mUnk_04 = 1;
        }
    }
    mUnk_bc = mUnk_bc + 1;
}

void CEnvEffectEmitterBase::func_v18(s32 a1, s32 a2, s32 a3) {
    if (a1 > 0x1f || a1 < 0) {
        a1 = 0x1f;
    }
    if (a2 > 0x1f || a2 < 0) {
        a2 = 0x1f;
    }
    if (a3 > 0x1f || a3 < 0) {
        a3 = 0x1f;
    }
    mUnk_c8 = a1 | (a2 << 5) | (a3 << 0xa);
}

s32 CEnvEffectEmitterBase::func_v14() {
    return mUnk_08;
}
