#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020ee5d4.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02041f14.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f12e0.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020ef41c.h"
#include "main/code_02029ac4.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020f6994.h"
#include "ov003/code_020f752c.h"
#include "unk_virtuals.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02013730.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_02055370.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_0203e6e4.h"
#include "fixed_arctangent.h"
#include "types.h"
#include "main/code_02010000.h"
#include "fixed_vector_math.h"
#include "main/code_02023f64.h"
#include "main/code_02003060.h"
#include "ov003/code_020f67e4.h"
#include "main/code_02054830.h"
#include "ov003/code_020ea688.h"
#include "main/code_020646d4.h"
#include "main/code_0200e724.h"
#include "ov003/code_020f79e8.h"
#include "code_02094ec4.h"
#include "main/code_0200fbcc.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "array_delete.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0205341c.h"
#include "main/code_0205f000.h"
#include "main/code_020096fc.h"

struct Unkov003_020f34ccZ {
    /* 000 */ u8 pad_00[0x21a];
    /* 21a */ u8 mUnk_21a;
};

struct Unkov003_020f360cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unkov003_020f360cX {
    /* 00 */ s32 pad_00[18];
    /* 48 */ u8 mUnk_48;
};

typedef s32 (*FN)(...);

struct Unkov003_020f3968Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unkov003_020f3ac0Z {
    /* 000 */ u8 pad_00[0x1ea];
    /* 1ea */ u16 mUnk_1ea;
};

struct Unkov003_020f3b38Z {
    /* 000 */ u8 pad_00[0x1ea];
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u8 pad_1ec[0x2e];
    /* 21a */ u8 mUnk_21a;
};

struct Unkov003_020f3e28Z;

struct Unkov003_020f4274 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

struct Unkov003_020f4274 *func_ov003_020f4274(s32 a0);

extern struct Unkov003_020f4274 data_ov003_0211bce4[5];

extern u16 data_ov003_0211bcf4[];

struct Unkov003_020f4a14 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov003_020f4a14Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x3];
};

// non-matching: regs, order
struct Unkov003_020f4a14P {
    u16 x, y;
};
struct Unkov003_020f4a14Q {
    struct Unkov003_020f4a14P p, q;
};

struct Unkov003_020f508cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x8];
    /* 0a */ u16 mUnk_0a;
};

void CCapturePokemon::func_ov003_020f508c(s32 a1) {
    class CCaptureCommandManage *v1;
    s32 v2;
    struct Unkov003_020f508cZ sp0;

    v1 = data_ov003_0211e234;
    v2 = mUnk_08;
    sp0.mUnk_0a = a1;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 4;
    v1->func_v2(&sp0, 1);
}

struct Unkov003_020f50d0Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

void CCapturePokemon::func_ov003_020f50d0(s32 a1) {
    class CCaptureCommandManage *v1;
    s32 v2;
    struct Unkov003_020f50d0Z sp0;

    v1 = data_ov003_0211e234;
    v2 = mUnk_08;
    sp0.mUnk_04 = a1;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 5;
    v1->func_v2(&sp0, 1);
}

struct Unkov003_020f5114Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f5114(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    s32 v2;
    class CCaptureCommandManage *v3;
    struct Unkov003_020f26f4B *v1;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    Unk020031ac sp8;
    struct Unkov003_020f5114Y sp10;

    v1 = a0->mUnk_248;
    v2 = a1;
    v3 = data_ov003_0211e234;
    if (a0->mUnk_1e8 != 2) {
        v4 = v1->mUnk_04;
    } else {
        v4 = v1->mUnk_08;
        v2 = v2 * v1->mUnk_04 / v4;
    }
    v5 = a0->mUnk_08;
    v6 = (a0->mUnk_213 & 2) != 0;
    sp10.mUnk_00 = v5;
    sp10.mUnk_01 = 6;
    v4 >>= v6;
    v7 = v4;
    if (func_ov003_020f4d64(&sp8, a0->func_v11(), v1, v2, v7, a0->mUnk_213 & 0x80) == 0) {
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = a0->func_v11()->mUnk_00 >> 0xc;
                sp8.mUnk_04 = a0->func_v11()->mUnk_04 >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64(&sp8, a0->func_v11(), v1, v2, v7, a0->mUnk_213 & 0x80) ==
                 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    v3->func_v2(&sp10, 1);
}

#pragma opt_common_subs off
void CCapturePokemon::func_ov003_020f5278(s32 a1, s32 a2) {
    struct Unkov003_020f26f4B *v1;
    class CCaptureCommandManage *v3;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk020031ac *v8;
    s32 v9;
    Unk020031ac sp8;
    struct Unkov003_020f5114Y sp10;

    v1 = mUnk_248;
    sp10.mUnk_00 = mUnk_08;
    sp10.mUnk_01 = 6;
    v3 = data_ov003_0211e234;
    v2 = a2;
    v6 = (mUnk_213 & 2) != 0;
    a1 >>= v6;
    v7 = a1;
    if (func_ov003_020f4d64(&sp8, func_v11(), v1, v2, v7, mUnk_213 & 0x80) == 0) {
        v8 = &sp8;
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = func_v11()->mUnk_00 >> 0xc;
                sp8.mUnk_04 = func_v11()->mUnk_04 >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64(&sp8, func_v11(), v1, v2, v7, mUnk_213 & 0x80) == 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    v3->func_v2(&sp10, 1);
}
#pragma opt_common_subs reset

void func_ov003_020f53b8(CCapturePokemon *a0, s32 a1, s32 a2) {
    class CCaptureCommandManage *v1;
    struct Unkov003_020f26f4B *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f5114Y sp0;

    v1 = data_ov003_0211e234;
    v2 = a0->mUnk_248;
    v3 = a0->mUnk_1e8 == 2 ? v2->mUnk_08 : v2->mUnk_04;
    s32 t = v3 >> ((a0->mUnk_213 & 2) != 0);
    s32 idx = a2 >> 4 << 1;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 6;
    v5 = FX_SinCosTable_[idx + 1];
    v6 = MUL_FIXED12_ROUNDED(v5, t * a1) + a0->func_v11()->mUnk_00 >> 0xc;
    v7 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[idx], t * a1) + a0->func_v11()->mUnk_04 >> 0xc;
    sp0.mUnk_04 = v6;
    sp0.mUnk_0a = a1;
    sp0.mUnk_06 = v7;
    v1->func_v2(&sp0, 1);
}

void CCapturePokemon::func_ov003_020f54c8(s32 a1, s32 a2) {
    class CCaptureCommandManage *v2 = data_ov003_0211e234;
    struct Unkov003_020f26f4B *v3 = mUnk_248;
    s16 v15;
    Unk020031ac sp0;
    struct Unkov003_020f5114Y sp8;

    if (a1 == func_v11()->mUnk_00) {
        if (a2 == func_v11()->mUnk_04) {
            a2 += 0x1000;
        }
    }
    s32 v6 = mUnk_1e8 == 2 ? v3->mUnk_08 : v3->mUnk_04;
    s32 v10 = (mUnk_213 & 2) != 0;
    sp8.mUnk_00 = mUnk_08;
    sp8.mUnk_01 = 6;
    sp8.mUnk_04 = a1 >> 0xc;
    sp8.mUnk_06 = a2 >> 0xc;
    s32 v11 = v6 >> v10;
    s32 v12 = func_v11()->mUnk_00 - a1;
    if (v12 < 0) {
        v12 = -v12;
    }
    sp0.mUnk_00 = v12;
    s32 v13 = func_v11()->mUnk_04 - a2;
    if (v13 < 0) {
        v13 = -v13;
    }
    sp0.mUnk_04 = v13;
    v15 = (s32) (((s64) FX_Sqrt(sp0.func_020031ac()) << 0xc) / (s64) v11) >> 0xc;
    if (v15 == 0) {
        v15 = 1;
    }
    sp8.mUnk_0a = v15;
    v2->func_v2(&sp8, 1);
}

void CCapturePokemon::func_ov003_020f5604(s32 a1, s32 a2, s32 a3) {
    class CCaptureCommandManage *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk020031ac sp0;
    struct Unkov003_020f5114Y sp8;

    sp8.mUnk_00 = mUnk_08;
    sp8.mUnk_01 = 6;
    sp8.mUnk_04 = a1 >> 0xc;
    sp8.mUnk_06 = a2 >> 0xc;
    v1 = data_ov003_0211e234;
    v3 = (mUnk_213 & 2) != 0;
    v4 = a3 >> v3;
    v5 = func_v11()->mUnk_00 - a1;
    if (v5 < 0) {
        v5 = -v5;
    }
    sp0.mUnk_00 = v5;
    v6 = func_v11()->mUnk_04 - a2;
    if (v6 < 0) {
        v6 = -v6;
    }
    sp0.mUnk_04 = v6;
    v7 = FX_Sqrt(sp0.func_020031ac());
    sp8.mUnk_0a = (s32) ((((s64) v7 * 0x1000) / (s64) v4)) >> 0xc;
    v1->func_v2(&sp8, 1);
}

struct Unkov003_020f56e8Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f56e8(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    class CCaptureCommandManage *v2;
    struct Unkov003_020f56e8Z sp0;

    v1 = a0->mUnk_08;
    sp0.mUnk_04 = a1;
    sp0.mUnk_06 = a2;
    v2 = data_ov003_0211e234;
    sp0.mUnk_00 = v1;
    sp0.mUnk_01 = 9;
    sp0.mUnk_0a = a4;
    sp0.mUnk_08 = a3;
    v2->func_v2(&sp0, 1);
}

void func_ov003_020f573c(CCapturePokemon *a0, s32 a1, s32 a2) {
    class CCaptureCommandManage *v3;
    struct Unkov003_020f26f4B *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk020031ac *v8;
    s32 v9;
    Unk020031ac sp8;
    struct Unkov003_020f56e8Z sp10;

    v1 = a0->mUnk_248;
    v2 = a1;
    v3 = data_ov003_0211e234;
    if (a0->mUnk_1e8 != 2) {
        v4 = v1->mUnk_04;
    } else {
        v4 = v1->mUnk_08;
        v2 = v2 * v1->mUnk_04 / v4;
    }
    v5 = a0->mUnk_08;
    v6 = (a0->mUnk_213 & 2) != 0;
    sp10.mUnk_00 = v5;
    sp10.mUnk_01 = 7;
    v7 = v4 >> v6;
    if (func_ov003_020f4d64(&sp8, a0->func_v11(), v1, v2, v7, a0->mUnk_213 & 0x80) == 0) {
        v8 = &sp8;
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = a0->func_v11()->mUnk_00 >> 0xc;
                sp8.mUnk_04 = a0->func_v11()->mUnk_04 >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64(&sp8, a0->func_v11(), v1, v2, v7, a0->mUnk_213 & 0x80) ==
                 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    sp10.mUnk_08 = a2;
    v3->func_v2(&sp10, 1);
}

#pragma opt_common_subs off
void func_ov003_020f58a8(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_020f26f4B *v1;
    class CCaptureCommandManage *v3;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk020031ac *v8;
    s32 v9;
    Unk020031ac sp8;
    struct Unkov003_020f56e8Z sp10;

    v1 = a0->mUnk_248;
    sp10.mUnk_00 = a0->mUnk_08;
    sp10.mUnk_01 = 7;
    v3 = data_ov003_0211e234;
    v2 = a2;
    v6 = (a0->mUnk_213 & 2) != 0;
    a1 >>= v6;
    v7 = a1;
    if (func_ov003_020f4d64(&sp8, a0->func_v11(), v1, v2, v7, a0->mUnk_213 & 0x80) == 0) {
        v8 = &sp8;
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = a0->func_v11()->mUnk_00 >> 0xc;
                sp8.mUnk_04 = a0->func_v11()->mUnk_04 >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64(&sp8, a0->func_v11(), v1, v2, v7, a0->mUnk_213 & 0x80) ==
                 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    sp10.mUnk_08 = a3;
    v3->func_v2(&sp10, 1);
}
#pragma opt_common_subs reset

void func_ov003_020f59f0(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    class CCaptureCommandManage *v1;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f56e8Z sp0;

    v1 = data_ov003_0211e234;
    struct Unkov003_020f26f4B *v2 = a0->mUnk_248;
    s32 v3 = a0->mUnk_1e8 == 2 ? v2->mUnk_08 : v2->mUnk_04;
    s32 t = v3 >> ((a0->mUnk_213 & 2) != 0);
    s32 idx = a2 >> 4 << 1;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 7;
    v5 = FX_SinCosTable_[idx + 1];
    v6 = MUL_FIXED12_ROUNDED(v5, t * a1) + a0->func_v11()->mUnk_00 >> 0xc;
    v7 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[idx], t * a1) + a0->func_v11()->mUnk_04 >> 0xc;
    sp0.mUnk_04 = v6;
    sp0.mUnk_0a = a1;
    sp0.mUnk_06 = v7;
    sp0.mUnk_08 = a3;
    v1->func_v2(&sp0, 1);
}

void func_ov003_020f5b08(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3, s16 a4) {
    class CCaptureCommandManage *v1;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f56e8Z sp0;

    v1 = data_ov003_0211e234;
    s32 t = a3 >> ((a0->mUnk_213 & 2) != 0);
    s32 idx = a2 >> 4 << 1;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 7;
    v5 = FX_SinCosTable_[idx + 1];
    v6 = MUL_FIXED12_ROUNDED(v5, t * a1) + a0->func_v11()->mUnk_00 >> 0xc;
    v7 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[idx], t * a1) + a0->func_v11()->mUnk_04 >> 0xc;
    sp0.mUnk_04 = v6;
    sp0.mUnk_0a = a1;
    sp0.mUnk_06 = v7;
    sp0.mUnk_08 = a4;
    v1->func_v2(&sp0, 1);
}

void func_ov003_020f5c08(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    class CCaptureCommandManage *v2 = data_ov003_0211e234;
    struct Unkov003_020f26f4B *v3 = a0->mUnk_248;
    s16 v15;
    Unk020031ac sp0;
    struct Unkov003_020f56e8Z sp8;

    if (a1 == a0->func_v11()->mUnk_00) {
        if (a2 == a0->func_v11()->mUnk_04) {
            a2 += 0x1000;
        }
    }
    s32 v6 = a0->mUnk_1e8 == 2 ? v3->mUnk_08 : v3->mUnk_04;
    s32 v10 = (a0->mUnk_213 & 2) != 0;
    sp8.mUnk_00 = a0->mUnk_08;
    sp8.mUnk_01 = 7;
    sp8.mUnk_04 = a1 >> 0xc;
    sp8.mUnk_06 = a2 >> 0xc;
    s32 v11 = v6 >> v10;
    s32 v12 = a0->func_v11()->mUnk_00 - a1;
    if (v12 < 0) {
        v12 = -v12;
    }
    sp0.mUnk_00 = v12;
    s32 v13 = a0->func_v11()->mUnk_04 - a2;
    if (v13 < 0) {
        v13 = -v13;
    }
    sp0.mUnk_04 = v13;
    v15 = (s32) (((s64) FX_Sqrt(sp0.func_020031ac()) << 0xc) / (s64) v11) >> 0xc;
    if (v15 == 0) {
        v15 = 1;
    }
    sp8.mUnk_0a = v15;
    sp8.mUnk_08 = a3;
    v2->func_v2(&sp8, 1);
}

void CCapturePokemon::func_ov003_020f5d4c(s32 a1, s32 a2, s32 a3, s16 a4) {
    class CCaptureCommandManage *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk020031ac sp0;
    struct Unkov003_020f56e8Z sp8;

    sp8.mUnk_00 = mUnk_08;
    sp8.mUnk_01 = 7;
    sp8.mUnk_04 = a1 >> 0xc;
    sp8.mUnk_06 = a2 >> 0xc;
    v1 = data_ov003_0211e234;
    v3 = (mUnk_213 & 2) != 0;
    v4 = a3 >> v3;
    v5 = func_v11()->mUnk_00 - a1;
    if (v5 < 0) {
        v5 = -v5;
    }
    sp0.mUnk_00 = v5;
    v6 = func_v11()->mUnk_04 - a2;
    if (v6 < 0) {
        v6 = -v6;
    }
    sp0.mUnk_04 = v6;
    v7 = FX_Sqrt(sp0.func_020031ac());
    sp8.mUnk_0a = (s32) ((((s64) v7 * 0x1000) / (s64) v4)) >> 0xc;
    sp8.mUnk_08 = a4;
    v1->func_v2(&sp8, 1);
}

void CCapturePokemon::func_ov003_020f5e38(s32 a1, s32 a2) {
    class CCaptureCommandManage *v3;
    struct Unkov003_020f26f4B *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk020031ac *v8;
    s32 v9;
    Unk020031ac sp8;
    struct Unkov003_020f56e8Z sp10;

    v1 = mUnk_248;
    v2 = a1;
    v3 = data_ov003_0211e234;
    if (mUnk_1e8 != 2) {
        v4 = v1->mUnk_04;
    } else {
        v4 = v1->mUnk_08;
        v2 = v2 * v1->mUnk_04 / v4;
    }
    v5 = mUnk_08;
    v6 = (mUnk_213 & 2) != 0;
    sp10.mUnk_00 = v5;
    sp10.mUnk_01 = 0xa;
    v7 = v4 >> v6;
    if (func_ov003_020f4d64(&sp8, func_v11(), v1, v2, v7, mUnk_213 & 0x80) == 0) {
        v8 = &sp8;
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = func_v11()->mUnk_00 >> 0xc;
                sp8.mUnk_04 = func_v11()->mUnk_04 >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64(&sp8, func_v11(), v1, v2, v7, mUnk_213 & 0x80) == 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    sp10.mUnk_08 = a2;
    v3->func_v2(&sp10, 1);
}

void func_ov003_020f5fa4(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    class CCaptureCommandManage *v1;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f56e8Z sp0;

    v1 = data_ov003_0211e234;
    struct Unkov003_020f26f4B *v2 = a0->mUnk_248;
    s32 v3 = a0->mUnk_1e8 == 2 ? v2->mUnk_08 : v2->mUnk_04;
    s32 t = v3 >> ((a0->mUnk_213 & 2) != 0);
    s32 idx = a2 >> 4 << 1;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 0xa;
    v5 = FX_SinCosTable_[idx + 1];
    v6 = MUL_FIXED12_ROUNDED(v5, t * a1) + a0->func_v11()->mUnk_00 >> 0xc;
    v7 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[idx], t * a1) + a0->func_v11()->mUnk_04 >> 0xc;
    sp0.mUnk_04 = v6;
    sp0.mUnk_0a = a1;
    sp0.mUnk_06 = v7;
    sp0.mUnk_08 = a3;
    v1->func_v2(&sp0, 1);
}

void CCapturePokemon::func_ov003_020f60bc(s32 a1, s32 a2, s32 a3) {
    class CCaptureCommandManage *v2 = data_ov003_0211e234;
    struct Unkov003_020f26f4B *v3 = mUnk_248;
    s16 v15;
    Unk020031ac sp0;
    struct Unkov003_020f56e8Z sp8;

    if (a1 == func_v11()->mUnk_00) {
        if (a2 == func_v11()->mUnk_04) {
            a2 += 0x1000;
        }
    }
    s32 v6 = mUnk_1e8 == 2 ? v3->mUnk_08 : v3->mUnk_04;
    s32 v10 = (mUnk_213 & 2) != 0;
    sp8.mUnk_00 = mUnk_08;
    sp8.mUnk_01 = 0xa;
    sp8.mUnk_04 = a1 >> 0xc;
    sp8.mUnk_06 = a2 >> 0xc;
    s32 v11 = v6 >> v10;
    s32 v12 = func_v11()->mUnk_00 - a1;
    if (v12 < 0) {
        v12 = -v12;
    }
    sp0.mUnk_00 = v12;
    s32 v13 = func_v11()->mUnk_04 - a2;
    if (v13 < 0) {
        v13 = -v13;
    }
    sp0.mUnk_04 = v13;
    v15 = (s32) (((s64) FX_Sqrt(sp0.func_020031ac()) << 0xc) / (s64) v11) >> 0xc;
    if (v15 == 0) {
        v15 = 1;
    }
    sp8.mUnk_0a = v15;
    sp8.mUnk_08 = a3;
    v2->func_v2(&sp8, 1);
}

void CCapturePokemon::func_ov003_020f6200(s32 a1, s32 a2) {
    s32 v1;
    class CCaptureCommandManage *v2;
    struct Unkov003_020f5114Y sp0;

    if (mUnk_21b == 2) {
        func_ov003_020f68bc(a1, a2);
        return;
    }
    v1 = mUnk_08;
    v2 = data_ov003_0211e234;
    sp0.mUnk_00 = v1;
    sp0.mUnk_01 = 0xb;
    sp0.mUnk_04 = a1 >> 0xc;
    sp0.mUnk_06 = a2 >> 0xc;
    sp0.mUnk_0a = 0x1e;
    v2->func_v2(&sp0, 1);
}

struct Unkov003_020f6270Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f6270(CCapturePokemon *a0, s32 a1, s32 a2) {
    s32 v1;
    class CCaptureCommandManage *v2;
    struct Unkov003_020f6270Z sp0;

    v1 = a0->mUnk_08;
    sp0.mUnk_0a = a2;
    sp0.mUnk_08 = a1;
    v2 = data_ov003_0211e234;
    sp0.mUnk_00 = v1;
    sp0.mUnk_01 = 0xc;
    v2->func_v2(&sp0, 1);
}

struct Unkov003_020f62b8Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
};

void CCapturePokemon::func_ov003_020f62b8() {
    struct Unkov003_020f26f4B *v1;
    s32 v2;
    class CCaptureCommandManage *v3;
    struct Unkov003_020f62b8Z sp0;

    v1 = mUnk_248;
    v2 = mUnk_08;
    sp0.mUnk_01 = 0xd;
    sp0.mUnk_00 = v2;
    v3 = data_ov003_0211e234;
    sp0.mUnk_06 = v1->mUnk_20[0];
    v3->func_v2(&sp0, 1);
}

struct Unkov003_020f6304Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
};

static inline u16 rand020f6304(s32 n) {
    return MATH_Rand16_i(&gRandContext, n);
}
static inline u16 dir020f6304(u16 base) {
    return rand020f6304(0x4000) + base;
}
void CCapturePokemon::func_ov003_020f6304(s32 a1, s32 a2) {
    class CCaptureCommandManage *v2;
    UnkStruct_020edb9cD *v1;
    s32 v3;
    u16 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    struct Unkov003_020f6304Z sp0;

    v1 = &mUnk_250[a1];
    v2 = data_ov003_0211e234;
    v3 = func_ov003_020f4cf0((struct UnkS32x2 *) func_v11());
    v4 = mUnk_124;
    switch (v3) {
        case 1:
            v4 = dir020f6304(0);
            break;
        case 2:
            v4 = dir020f6304(0x4000);
            break;
        case 3:
            v4 = dir020f6304(0xc000);
            break;
        case 4:
            v4 = dir020f6304(0x8000);
            break;
    }
    sp0.mUnk_00 = mUnk_08;
    sp0.mUnk_01 = 0xe;
    sp0.mUnk_08 = a1;
    sp0.mUnk_06 = v1->mUnk_04;
    sp0.mUnk_04 = v4;
    sp0.mUnk_09 = MATH_Rand16_i(&gRandContext, 0x100);
    sp0.mUnk_0a = a2;
    v2->func_v2(&sp0, 1);
}

void CCapturePokemon::func_ov003_020f6498(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    class CCaptureCommandManage *v5;
    struct Unkov003_020f6304Z sp0;

    v1 = mUnk_124;
    v2 = mUnk_08;
    sp0.mUnk_08 = a1;
    sp0.mUnk_01 = 0xe;
    sp0.mUnk_00 = v2;
    v3 = gRandContext.mValue;
    sp0.mUnk_06 = mUnk_250[a1].mUnk_04;
    sp0.mUnk_04 = v1;
    v4 = gRandContext.mMultiplier * v3 + gRandContext.mIncrement;
    sp0.mUnk_0a = a2;
    gRandContext.mValue = v4;
    v5 = data_ov003_0211e234;
    sp0.mUnk_09 = (u16) ((v4 >> 0x10) * 0x100 >> 0x10);
    v5->func_v2(&sp0, 1);
}

struct Unkov003_020f6528W {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x8];
    /* 0a */ u16 mUnk_0a;
};

void CCapturePokemon::func_ov003_020f6528() {
    UnkStruct_020edb9cD *v1;
    class CCaptureCommandManage *v2;
    struct Unkov003_020f6528W sp0;

    v1 = &mUnk_250[mUnk_6e8];
    sp0.mUnk_00 = mUnk_08;
    v2 = data_ov003_0211e234;
    sp0.mUnk_0a = v1->mUnk_06;
    if ((mUnk_213 & 8) != 0) {
        sp0.mUnk_01 = 0x10;
    } else {
        sp0.mUnk_01 = 0x11;
    }
    v2->func_v2(&sp0, 1);
}

void CCapturePokemon::func_ov003_020f6594(s32 a1, s32 a2) {
    UnkStruct_020edb9cD *v1;
    class CCaptureCommandManage *v2;
    struct Unkov003_020f5114Y sp0;

    v1 = &mUnk_250[mUnk_6e8];
    sp0.mUnk_00 = mUnk_08;
    sp0.mUnk_0a = v1->mUnk_06;
    sp0.mUnk_04 = a1 >> 0xc;
    sp0.mUnk_06 = a2 >> 0xc;
    v2 = data_ov003_0211e234;
    if ((mUnk_213 & 8) != 0) {
        sp0.mUnk_01 = 0x10;
    } else {
        sp0.mUnk_01 = 0x14;
    }
    v2->func_v2(&sp0, 1);
}

void func_ov003_020f660c(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    class CCaptureCommandManage *v2;
    struct Unkov003_020f26f4B *v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    struct Unkov003_020f5114Y *v10;
    struct Unkov003_020f5114Y sp0;

    v1 = a1;
    v2 = data_ov003_0211e234;
    v3 = a0->mUnk_248;
    v4 = a2 >> 4;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 0x12;
    if (v1 == 0) {
        v1 = v3->mUnk_20[0];
    }
    v5 = a3 * v1;
    v7 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[(v4 << 1) + 1], a3 * v1) + a0->func_v11()->mUnk_00 >> 0xc;
    s32 sin = FX_SinCosTable_[v4 * 0x2];
    v8 = MUL_FIXED12_ROUNDED(sin, a3 * v1) + a0->func_v11()->mUnk_04 >> 0xc;
    sp0.mUnk_04 = v7;
    sp0.mUnk_0a = v1;
    sp0.mUnk_06 = v8;
    v10 = &sp0;
    if ((a0->mUnk_213 & 8) != 0) {
        sp0.mUnk_01 = 0x10;
    }
    v2->func_v2((&sp0), 1);
}

void CCapturePokemon::func_ov003_020f6708(s32 a1, s32 a2) {
    class CCaptureCommandManage *v3 = data_ov003_0211e234;
    struct Unkov003_020f26f4B *v1 = mUnk_248;
    s32 v4;
    s32 v5;
    Unk020031ac sp0;
    struct Unkov003_020f5114Y sp8;

    sp8.mUnk_00 = mUnk_08;
    sp8.mUnk_01 = 0x13;
    sp8.mUnk_04 = a1 + func_v11()->mUnk_00 >> 0xc;
    sp8.mUnk_06 = a2 + func_v11()->mUnk_04 >> 0xc;
    v4 = v1->mUnk_04;
    sp0.mUnk_00 = a1;
    sp0.mUnk_04 = a2;
    v5 = FX_Sqrt(sp0.func_020031ac());
    sp8.mUnk_0a = (s32) ((((s64) v5 << 0xc) / (s64) v4)) >> 0xc;
    if ((mUnk_213 & 8) != 0) {
        sp8.mUnk_01 = 0x10;
    }
    v3->func_v2(&sp8, 1);
}

struct Unkov003_020f67e4Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
};

void CCapturePokemon::func_ov003_020f67e4(s32 a1, s32 a2, s32 a3) {
    class CCaptureCommandManage *v2;
    struct Unkov003_020f67e4Z sp0;

    sp0.mUnk_00 = mUnk_08;
    sp0.mUnk_08 = a1;
    sp0.mUnk_01 = 0x15;
    sp0.mUnk_06 = 5;
    sp0.mUnk_09 = (u16) (data_020c20bc_inline(0x100));
    sp0.mUnk_0a = a2;
    v2 = data_ov003_0211e234;
    if ((mUnk_213 & 8) != 0 && a3 == 0) {
        sp0.mUnk_01 = 0x10;
    }
    v2->func_v2(&sp0, 1);
}

struct Unkov003_020f6874Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

void CCapturePokemon::func_ov003_020f6874(s32 a1) {
    class CCaptureCommandManage *v1;
    s32 v2;
    struct Unkov003_020f6874Z sp0;

    v1 = data_ov003_0211e234;
    v2 = mUnk_08;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 0x19;
    sp0.mUnk_04 = a1 & 0xff;
    v1->func_v2(&sp0, 1);
}

struct Unkov003_020f68bcZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
};

void CCapturePokemon::func_ov003_020f68bc(s32 a1, s32 a2) {
    s32 v1;
    class CCaptureCommandManage *v2;
    struct Unkov003_020f68bcZ sp0;

    v1 = mUnk_08;
    sp0.mUnk_01 = 0x1a;
    v2 = data_ov003_0211e234;
    sp0.mUnk_00 = v1;
    sp0.mUnk_04 = a1 >> 0xc;
    sp0.mUnk_06 = a2 >> 0xc;
    v2->func_v2(&sp0, 1);
}

void CCapturePokemon::func_ov003_020f690c(s32 a1) {
    class CCaptureCommandManage *v1;
    s32 v2;
    struct Unkov003_020f6874Z sp0;

    v1 = data_ov003_0211e234;
    v2 = mUnk_08;
    sp0.mUnk_04 = a1;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 0x16;
    v1->func_v2(&sp0, 1);
}

void CCapturePokemon::func_ov003_020f6950(s32 a1) {
    class CCaptureCommandManage *v1;
    s32 v2;
    struct Unkov003_020f6874Z sp0;

    v1 = data_ov003_0211e234;
    v2 = mUnk_08;
    sp0.mUnk_04 = a1;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 0x18;
    v1->func_v2(&sp0, 1);
}

s32 CCapturePokemon::func_ov003_020f6994() {
    s32 v1;

    v1 = mUnk_702;
    switch (v1) {
        case 1:
            return mUnk_6e4 == 0;
        case 2:
            return mUnk_6e4 == 0;
        case 3:
            return func_v13() == 0;
        case 8:
            return mUnk_6e4 == 0;
        case 4:
            return func_v13() == 0;
        case 5:
            return func_v13() == 0;
        case 6:
            return mUnk_6e4 == 0;
        case 9:
            return mUnk_6e4 == 0;
        case 0xa:
            return mUnk_6e4 == 0;
        case 0xb:
            return mUnk_6e4 == 0;
        case 0xc:
            return func_v13() == 0;
        case 0x11:
            return mUnk_6e4 == 0;
        case 0x12:
            return mUnk_6e4 == 0;
        case 0x13:
            return mUnk_6e4 == 0;
        case 0x14:
            return mUnk_6e4 == 0;
        case 0x15:
            return mUnk_6e4 == 0;
        case 0xf:
            return mUnk_6e4 == 0;
        case 0x10:
            return mUnk_6e4 == 0;
    }
    return 1;
}

void func_ov003_020f6b94(Unkov003_020f6b94 *a0, s32 a1, s32 a2) {
    a0->mUnk_23c = a2;
    if (a2 <= 0) {
        a0->mUnk_f4 = a1;
        a0->mUnk_238 = 0;
        return;
    }
    a0->mUnk_234 = a1;
    a0->mUnk_238 = (a1 - (a0->mUnk_f4 + a0->mUnk_f8)) / a2;
}

void func_ov003_020f6bdc(CCapturePokemon *a0, s32 a1) {
    Unkov003_020f8084 *v1;
    CPokemonSkill *v2;
    s32 v3;

    a0->mUnk_702 = 0xf;
    a0->mUnk_6e8 = a1;
    a0->mUnk_6e4 = 0xa;
    a0->mUnk_700 = 0;
    a0->func_02010a04(1, 0);
    switch (a1) {
        case 0:
            v1 = a0->mUnk_2c38;
            v2 = v1 ? v1->mUnk_18[3] : 0;
            v2->func_v9();
            v3 = a0->mUnk_21b;
            switch (v3) {
                case 1:
                    a0->func_v5(0x4000, 1);
                    break;
                case 2:
                    a0->func_v5(0x800, 1);
                    break;
                case 3:
                    a0->func_v5(0x100, 1);
                    break;
            }
            a0->mUnk_21b = 0;
            break;
        case 1:
            func_ov003_020f1904(a0, 3);
            a0->func_v5(0x1000, 1);
            break;
        case 2:
            func_ov003_020f1904(a0, 2);
            a0->func_v5(0x200, 1);
            break;
        case 3:
            a0->func_v5(0x40, 1);
            break;
    }
    a0->mUnk_b0.func_020139a0_inline();
    func_ov003_020f0a7c((Unk020108b8_2 *) a0, 1);
}

void func_ov003_020f6d54(CCapturePokemon *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CPokemonSkill *v8;
    s32 v5;
    s32 v6;
    s32 v7;

    switch (a0->mUnk_6e8 & 0xff) {
        case 0:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            v1 = 1;
            a0->mUnk_6e4 = v1;
            if (a0->mUnk_20.mUnk_8c == 0) {
                if (a0->mUnk_20.mUnk_04 != 0) {
                    v1 = 0;
                }
                if (v1 == 0) {
                    return;
                }
            }
            a0->mUnk_6e4 = 0;
            break;
        case 1:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            switch (a0->mUnk_700) {
                default:
                    return;
                case 0:
                    v2 = 1;
                    a0->mUnk_6e4 = v2;
                    if (a0->mUnk_20.mUnk_8c == 0) {
                        if (a0->mUnk_20.mUnk_04 != 0) {
                            v2 = 0;
                        }
                        if (v2 == 0) {
                            return;
                        }
                    }
                    a0->func_v5(0x2000, 1);
                    a0->mUnk_700 = 1;
                    return;
                case 1:
                    v3 = 1;
                    a0->mUnk_6e4 = v3;
                    if (a0->mUnk_20.mUnk_8c == 0) {
                        if (a0->mUnk_20.mUnk_04 != 0) {
                            v3 = 0;
                        }
                        if (v3 == 0) {
                            return;
                        }
                    }
                    v4 = a0->mUnk_6e8;
                    a0->mUnk_21b = (unsigned char) (v4);
                    v8 = a0->mUnk_2c38 ? a0->mUnk_2c38->mUnk_18[3] : 0;
                    v8->mUnk_18 = 1;
                    (a0->mUnk_2c38 ? a0->mUnk_2c38->mUnk_18[3] : 0)
                        ->func_02055d44((CSkyCapturePokemon *) a0, 0, 0, 0x800, 0x1000, 0, 0, 0);
                    a0->mUnk_700 = 2;
                    a0->mUnk_6e4 = 0xa;
                    return;
                case 2:
                    break;
            }
            break;
        case 2:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            switch (a0->mUnk_700) {
                case 0:
                    break;
                case 1:
                    return;
                default:
                    return;
            }
            v5 = 1;
            a0->mUnk_6e4 = v5;
            if (a0->mUnk_20.mUnk_8c == 0) {
                if (a0->mUnk_20.mUnk_04 != 0) {
                    v5 = 0;
                }
                if (v5 == 0) {
                    return;
                }
            }
            a0->mUnk_21b = (unsigned char) (a0->mUnk_6e8);
            a0->func_v5(0x400, 1);
            a0->func_v9(0x80000, 0x100000);
            a0->mUnk_700 = 1;
            a0->mUnk_6e4 = 0xa;
            break;
        case 3:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            switch (a0->mUnk_700) {
                default:
                    return;
                case 0:
                    v6 = 1;
                    a0->mUnk_6e4 = v6;
                    if (a0->mUnk_20.mUnk_8c == 0) {
                        if (a0->mUnk_20.mUnk_04 != 0) {
                            v6 = 0;
                        }
                        if (v6 == 0) {
                            return;
                        }
                    }
                    a0->func_v5(0x80, 1);
                    a0->mUnk_700 = 1;
                    return;
                case 1:
                    v7 = 1;
                    a0->mUnk_6e4 = v7;
                    if (a0->mUnk_20.mUnk_8c == 0) {
                        if (a0->mUnk_20.mUnk_04 != 0) {
                            v7 = 0;
                        }
                        if (v7 == 0) {
                            return;
                        }
                    }
                    a0->mUnk_21b = (unsigned char) (a0->mUnk_6e8);
                    a0->mUnk_700 = 2;
                    a0->mUnk_6e4 = 0xa;
                    return;
                case 2:
                    return;
            }
            break;
    }
}

void func_ov003_020f708c(CCapturePokemon *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    a0->mUnk_1e0 = v1;
    v2 = a0->mUnk_700;
    switch (v2) {
        case 0:
            if (a0->mUnk_6e4 == 0x27) {
                a0->mUnk_3ff4->func_0202208c(0x124);
            }
            v3 = a0->mUnk_6e4;
            if (v3 > 0x1e) {
                v4 = v3 - 0x1e;
                a0->mUnk_148.mUnk_18 = _ffix(_fmul(0x45800000, _fmul(0x3dcccccd, _fflt(v4))));
                a0->mUnk_148.mUnk_1c = _ffix(_fmul(0x45800000, _fadd(0x3f800000, _fmul(0x3dcccccd, _fflt(0xa - v4)))));
            }
            if (a0->mUnk_6e4 != 0x1e) {
                return;
            }
            a0->func_v9(0x140000, 0);
            a0->mUnk_148.mUnk_18 = 0x1000;
            a0->mUnk_148.mUnk_1c = 0x1000;
            a0->mUnk_700 = 1;
            a0->mUnk_6e4 = 0x1e;
            break;
        case 1:
            if (a0->mUnk_6e4 != 0x14) {
                return;
            }
            a0->mUnk_3ff4->func_0202208c(0x124);
            a0->func_v9(a0->mUnk_6f8, a0->mUnk_6fc);
            a0->func_v5(0x400, 0);
            a0->mUnk_700 = 2;
            a0->mUnk_6e4 = 0x28;
            break;
        case 2:
            if (a0->mUnk_6e4 >= 0x1e) {
                return;
            }
            if (a0->mUnk_20.mUnk_8c != 0 || (a0->mUnk_20.mUnk_04 == 0 ? 1 : 0)) {
                a0->mUnk_6e4 = 0;
                a0->mUnk_1e0 = 1;
            } else {
                a0->mUnk_6e4 = a0->mUnk_6e4 + 1;
                return;
            }
            break;
    }
}

void func_ov003_020f724c(CCapturePokemon *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_21b;
    if (v1 != 1 || (v2 = a0->mUnk_230) != 0x6c) {
        return;
    }
    if ((a0->mUnk_6e4 & 2) != 0) {
        a0->mUnk_148.mUnk_21 = 1;
    } else {
        a0->mUnk_148.mUnk_21 = 0;
    }
}

void func_ov003_020f727c(Unkov003_020f727c *a0, s32 a1, Unkov003_020f727cB *a2) {
    struct Unkov003_020f727cZ b0;

    b0.mUnk_00 = a1;
    b0.mUnk_04 = a2;
    a2 = a0->mUnk_2c38 ? a0->mUnk_2c38->mUnk_20 : 0;
    a2->mUnk_0f = 1;
    ((CPokemonSkill *) (a0->mUnk_2c38 ? a0->mUnk_2c38->mUnk_20 : 0))->func_02055154((UnkS32x2 *) (&b0));
}

s32 func_ov003_020f72cc(Unkov003_020f72cc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_1e6;
    v2 = 1;
    v3 = v2 + 0x300;
    if (v1 != v3 && v1 != 0x192) {
        v2 = 0;
    }
    return v2;
}

s32 func_ov003_020f72f4(CCapturePokemon *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_702;
    return v1 == 0xf && (v2 = a0->mUnk_6e8) == 2;
}

typedef s32 (*FN)(...);
struct Unkov003_020f7744 data_ov003_0211bda8[8] = {
    {0x40, 88, 120, 0x8, 0},   {0x41, 20, 120, 0x8, 0x10}, {0x42, 20, 120, 0x8, 0x10},  {0x43, 20, 120, 0x8, 0x10},
    {0x149, 20, 40, 0x200, 0}, {0x14a, 20, 40, 0x40, 0},   {0x168, 20, 40, 0x40, 0x80}, {0xffff, 20, 40, 0x40, 0x80},
};

void func_ov003_020f7314(CCapturePokemon *a0, s32 a1) {
    s32 v2;

    s32 w = a0->mUnk_242;
    v2 = 0;
    s32 v1 = w != 0 ? w : a0->mUnk_1e6;
    a0->mUnk_242 = a1;
    a0->mUnk_244 = (Unkov003_020f7744 *) v2;
    for (v2 = 0; data_ov003_0211bda8[v2].mUnk_00 != 0xffff; v2++) {
        if (v1 == data_ov003_0211bda8[v2].mUnk_00) {
            a0->mUnk_244 = &data_ov003_0211bda8[v2];
            break;
        }
    }
    if (a0->mUnk_244 == 0) {
        a0->mUnk_244 = data_ov003_0211bda8;
    }
    a0->mUnk_702 = 0xd;
    a0->mUnk_6e4 = a0->mUnk_244->mUnk_03;
    a0->mUnk_700 = 0;
    a0->func_02010a04(1, 0);
    a0->func_v5(a0->mUnk_244->mUnk_04, 1);
    a0->func_02010968(0x6000);
    a0->mUnk_b0.func_020139a0_inline();
    func_ov003_020f0a7c((Unk020108b8_2 *) a0, 1);
}

void func_ov003_020f741c(CCapturePokemon *a0) {
    s32 v5;
    s32 v4;
    UnkStruct_020edb9cD *v3;
    Unkov003_020f8084 *v2;
    s32 v1;

    a0->mUnk_241 = 0;
    a0->mUnk_702 = 0;
    a0->mUnk_704 = 0;
    v1 = a0->mUnk_242;
    data_020aa0c8.func_02000ff0(3);
    if (func_ov003_020d1634() != 0) {
        a0->mUnk_298->Reset();
    }
    func_ov003_020f7c28(&a0->mUnk_28c);
    v2 = a0->mUnk_2c38;
    if (v2 != 0) {
        func_ov003_020f7fe8(v2);
    }
    data_ov003_0211e4dc.func_0200e920((UnkS32x3 *) a0->mUnk_1c);
    a0->func_02010668(0, 0);
    (&data_020ab014)->func_0200c530();
    func_02001034((s32) &data_020aa0c8, (s32) 3);
    v3 = a0->mUnk_250;
    v4 = 0;
    do {
        v4++;
        v3->mUnk_00 = 0xffff;
        v3++;
    } while (v4 < 6);
    v5 = (s32) data_020b7c78.func_02041f5c((s32) v1);
    a0->mUnk_24c = (Unkov003_020f26f4C *) data_020bd37c.func_0205f25c(v1);
    func_ov003_020f752c(a0, (Unkov003_020f26f4B *) v5);
    func_ov003_020f7694(a0);
    a0->mUnk_1e0 = 1;
    a0->mUnk_369f = 0;
}

struct Unkov003_020f752cP {
    Unkov003_020f752cP() {
        mUnk_00 = 0;
        mUnk_04 = 0;
    }
    ~Unkov003_020f752cP() {}
    s32 mUnk_00;
    s32 mUnk_04;
};

void func_ov003_020f752c(CCapturePokemon *a0, Unkov003_020f26f4B *a1) {
    a0->mUnk_248 = a1;
    if (!a1) {
        return;
    }
    s32 v3 = a1->mUnk_44;
    Unkov003_020f752cP p1;
    a0->mUnk_1d4 = 0;
    a0->mUnk_1d8 = 0;
    a0->mUnk_1dc = v3 >> 1 << 0xc;
    Unkov003_020f752cP p2;
    a0->mUnk_f0.mUnk_04 = a0->mUnk_248->mUnk_4a << 0xc;
    UnkStruct_020edb9cD *v7 = a0->mUnk_250;
    for (s32 i = 0; i < 4; i++, v7++) {
        if (a1->mUnk_18[i] != 0) {
            v7->mUnk_00 = a1->mUnk_18[i];
            v7->mUnk_02 = a0->mUnk_248->mUnk_10[i];
            v7->mUnk_04 = a0->mUnk_248->mUnk_20[i];
            v7->mUnk_06 = a0->mUnk_248->mUnk_28[i];
            u32 v9 = a0->mUnk_248->mUnk_40[i];
            v7->mUnk_08 = v9;
            if (v9 >= 0xf) {
                v7->mUnk_08 = v9 - 0xf;
                v7->mUnk_09 = 1;
            } else {
                v7->mUnk_09 = 0;
            }
            if (a0->mUnk_2c38) {
                func_ov003_020f7efc(a0->mUnk_2c38, i, v7->mUnk_00, 0);
                a0->mUnk_2c38->mUnk_0c[i] = v7->mUnk_02;
            }
        }
    }
    switch (a0->mUnk_1e8) {
        case 0:
        case 1:
            a0->mUnk_6e0 = func_ov003_020f79d8(a0->mUnk_248->mUnk_30);
            break;
        case 2:
            a0->mUnk_6e0 = func_ov003_020f79d8(a0->mUnk_248->mUnk_32);
            break;
    }
}

void func_ov003_020f7694(CCapturePokemon *t) {
    if (t->mUnk_248 == 0) {
        return;
    }
    s32 i;
    for (i = 0; i < 4; i++) {
        if (t->mUnk_248->mUnk_40[i] >= 0xf) {
            t->mUnk_230 = 0x6c;
            break;
        }
    }
    func_ov003_020f103c((struct Unkov003_020f0fa4Z *) t, t->mUnk_248->mUnk_0c + 0x6b7);
    func_ov003_020f7b88(&t->mUnk_28c, 0, t->mUnk_6e0);
    for (s32 j = 0; j < 4; j++) {
        if (t->mUnk_248->mUnk_18[j] != 0) {
            func_ov003_020d1a14(&data_ov003_0211e134.mUnk_84[j], ((Unkov003_020d1a14 **) t->mUnk_2c38->mUnk_18)[j]);
        }
    }
}

void func_ov003_020f7744(CCapturePokemon *a0) {
    s32 v1;
    struct Unkov003_020f7744 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_700;
    switch (v1) {
        case 0:
            v2 = a0->mUnk_244;
            v3 = v2->mUnk_02;
            v4 = v2->mUnk_03 - a0->mUnk_6e4;
            if (v4 <= v3) {
                return;
            }
            v5 = v2->mUnk_08;
            if (v5 != 0) {
                if (a0->mUnk_20.mUnk_8c == 0) {
                    return;
                }
                a0->func_v5(v5, 1);
                a0->mUnk_700 = 1;
                return;
            }
            a0->mUnk_700 = 1;
            break;
        case 1:
            if (a0->mUnk_6e4 == 1) {
                a0->mUnk_1e0 = 0;
            }
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            a0->mUnk_241 = a0->mUnk_241 | 1;
            a0->mUnk_700 = 2;
            break;
        case 2:
            break;
    }
}

typedef s32 (*FN)(...);

void func_ov003_020f7804(s32 a0, s32 a1) {
    CCapturePokemon *t = (CCapturePokemon *) a0;
    t->mUnk_242 = a1;
    t->mUnk_244 = 0;
    for (s32 i = 0; data_ov003_0211bda8[i].mUnk_00 != 0xffff; i++) {
        if (t->GetUnk1e6() == data_ov003_0211bda8[i].mUnk_00) {
            t->mUnk_244 = &data_ov003_0211bda8[i];
            break;
        }
    }
    if (t->mUnk_244 == 0) {
        t->mUnk_244 = data_ov003_0211bda8;
    }
    t->mUnk_702 = 0xe;
    t->mUnk_6e4 = t->mUnk_244->mUnk_03;
    t->mUnk_700 = 0;
    t->func_02010a04(1, 0);
    t->func_v5(t->mUnk_244->mUnk_04, 1);
    t->func_02010968(0x6000);
    t->mUnk_b0.func_020139a0_inline();
    t->mUnk_1e0 = 0;
    t->func_ov003_020f0a7c(1);
}

void CCapturePokemon::func_ov003_020f7904() {
    mUnk_241 = 0;
    mUnk_702 = 0;
    mUnk_704 = 0;
    func_v28();
    data_020b7b38.func_02041e98(mUnk_242);
}

void func_ov003_020f7944(CCapturePokemon *a0) {
    s32 v1;
    struct Unkov003_020f7744 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_700;
    switch (v1) {
        case 0:
            v2 = a0->mUnk_244;
            v3 = v2->mUnk_02;
            v4 = v2->mUnk_03 - a0->mUnk_6e4;
            if (v4 <= v3) {
                return;
            }
            v5 = v2->mUnk_08;
            if (v5 != 0) {
                a0->func_v5(v5, 1);
            }
            a0->mUnk_700 = 1;
            break;
        case 1:
            if (a0->mUnk_6e4 != 0) {
                return;
            }
            a0->mUnk_241 = a0->mUnk_241 | 2;
            a0->mUnk_700 = 2;
            break;
        case 2:
            break;
    }
}
