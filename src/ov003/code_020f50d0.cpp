#include "types.h"
#include "main/code_02010000.h"
#include "fixed_vector_math.h"
#include "main/code_02023f64.h"
#include "unk_virtuals.h"
#include "ov003/code_020f4420.h"
#include "main/code_02003060.h"
#include "ov003/code_020f67e4.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020edb9c.h"

struct Unkov003_020f50d0Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

struct Unkov003_0211df3c *data_ov003_0211e234;

void func_ov003_020f50d0(CCapturePokemon *a0, s32 a1) {
    struct Unkov003_0211df3c *v1;
    s32 v2;
    struct Unkov003_020f50d0Z sp0;

    v1 = data_ov003_0211e234;
    v2 = a0->mUnk_08;
    sp0.mUnk_04 = a1;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 5;
    v1->func_v2(&sp0, 1);
}

struct Unkov003_020f5114Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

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
    struct Unkov003_0211df3c *v3;
    struct Unkov003_020f26f4B *v1;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    struct Unkov003_020f5114Z sp8;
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
    if (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) &sp8,
                            (struct Unkov003_020f4d64Y *) a0->func_v11(),
                            (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0) {
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = a0->func_v11()->mUnk_00 >> 0xc;
                sp8.mUnk_04 = a0->func_v11()->mUnk_04 >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) &sp8,
                                     (struct Unkov003_020f4d64Y *) a0->func_v11(),
                                     (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    v3->func_v2(&sp10, 1);
}

struct Unkov003_020f5278Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f5278Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

#pragma opt_common_subs off
void func_ov003_020f5278(CCapturePokemon *a0, s32 a1, s32 a2) {
    struct Unkov003_020f26f4B *v1;
    struct Unkov003_0211df3c *v3;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f5278Z *v8;
    s32 v9;
    struct Unkov003_020f5278Z sp8;
    struct Unkov003_020f5278Y sp10;

    v1 = a0->mUnk_248;
    sp10.mUnk_00 = a0->mUnk_08;
    sp10.mUnk_01 = 6;
    v3 = data_ov003_0211e234;
    v2 = a2;
    v6 = (a0->mUnk_213 & 2) != 0;
    a1 >>= v6;
    v7 = a1;
    if (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) &sp8,
                            (struct Unkov003_020f4d64Y *) a0->func_v11(),
                            (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0) {
        v8 = &sp8;
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = a0->func_v11()->mUnk_00 >> 0xc;
                sp8.mUnk_04 = a0->func_v11()->mUnk_04 >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) (&sp8),
                                     (struct Unkov003_020f4d64Y *) a0->func_v11(),
                                     (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    v3->func_v2(&sp10, 1);
}
#pragma opt_common_subs reset

struct Unkov003_020f53b8V {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f53b8(CCapturePokemon *a0, s32 a1, s32 a2) {
    struct Unkov003_0211df3c *v1;
    struct Unkov003_020f26f4B *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f53b8V sp0;

    v1 = data_ov003_0211e234;
    v2 = a0->mUnk_248;
    v3 = a0->mUnk_1e8 == 2 ? v2->mUnk_08 : v2->mUnk_04;
    s32 t = v3 >> ((a0->mUnk_213 & 2) != 0);
    s32 idx = a2 >> 4 << 1;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 6;
    v5 = FX_SinCosTable_[idx + 1];
    v6 = MUL_FIXED12_ROUNDED(v5, t * a1) + a0->func_v11()->mUnk_00 >> 0xc;
    v7 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[idx], t * a1) + a0->func_v11()->mUnk_04 >>
         0xc;
    sp0.mUnk_04 = v6;
    sp0.mUnk_0a = a1;
    sp0.mUnk_06 = v7;
    v1->func_v2(&sp0, 1);
}

struct Unkov003_020f54c8Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f54c8(CCapturePokemon *a0, s32 a1, s32 a2) {
    struct Unkov003_0211df3c *v2 = data_ov003_0211e234;
    struct Unkov003_020f26f4B *v3 = a0->mUnk_248;
    s16 v15;
    Unk020031ac sp0;
    struct Unkov003_020f54c8Y sp8;

    if (a1 == a0->func_v11()->mUnk_00) {
        if (a2 == a0->func_v11()->mUnk_04) {
            a2 += 0x1000;
        }
    }
    s32 v6 = a0->mUnk_1e8 == 2 ? v3->mUnk_08 : v3->mUnk_04;
    s32 v10 = (a0->mUnk_213 & 2) != 0;
    sp8.mUnk_00 = a0->mUnk_08;
    sp8.mUnk_01 = 6;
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
    v15 = (s32) (((s64) FX_Sqrt(func_020031ac(&sp0)) << 0xc) / (s64) v11) >> 0xc;
    if (v15 == 0) {
        v15 = 1;
    }
    sp8.mUnk_0a = v15;
    v2->func_v2(&sp8, 1);
}

struct Unkov003_020f5604Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f5604Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f5604(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0211df3c *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f5604Z sp0;
    struct Unkov003_020f5604Y sp8;

    sp8.mUnk_00 = a0->mUnk_08;
    sp8.mUnk_01 = 6;
    sp8.mUnk_04 = a1 >> 0xc;
    sp8.mUnk_06 = a2 >> 0xc;
    v1 = data_ov003_0211e234;
    v3 = (a0->mUnk_213 & 2) != 0;
    v4 = a3 >> v3;
    v5 = a0->func_v11()->mUnk_00 - a1;
    if (v5 < 0) {
        v5 = -v5;
    }
    sp0.mUnk_00 = v5;
    v6 = a0->func_v11()->mUnk_04 - a2;
    if (v6 < 0) {
        v6 = -v6;
    }
    sp0.mUnk_04 = v6;
    v7 = FX_Sqrt(func_020031ac((struct Unk020031ac *) &sp0));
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
    struct Unkov003_0211df3c *v2;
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

struct Unkov003_020f573cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f573cY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f573c(CCapturePokemon *a0, s32 a1, s32 a2) {
    struct Unkov003_0211df3c *v3;
    struct Unkov003_020f26f4B *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f573cZ *v8;
    s32 v9;
    struct Unkov003_020f573cZ sp8;
    struct Unkov003_020f573cY sp10;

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
    if (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) &sp8,
                            (struct Unkov003_020f4d64Y *) a0->func_v11(),
                            (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0) {
        v8 = &sp8;
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = a0->func_v11()->mUnk_00 >> 0xc;
                sp8.mUnk_04 = a0->func_v11()->mUnk_04 >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) (&sp8),
                                     (struct Unkov003_020f4d64Y *) a0->func_v11(),
                                     (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    sp10.mUnk_08 = a2;
    v3->func_v2(&sp10, 1);
}

struct Unkov003_020f58a8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f58a8Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

#pragma opt_common_subs off
void func_ov003_020f58a8(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_020f26f4B *v1;
    struct Unkov003_0211df3c *v3;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f58a8Z *v8;
    s32 v9;
    struct Unkov003_020f58a8Z sp8;
    struct Unkov003_020f58a8Y sp10;

    v1 = a0->mUnk_248;
    sp10.mUnk_00 = a0->mUnk_08;
    sp10.mUnk_01 = 7;
    v3 = data_ov003_0211e234;
    v2 = a2;
    v6 = (a0->mUnk_213 & 2) != 0;
    a1 >>= v6;
    v7 = a1;
    if (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) &sp8,
                            (struct Unkov003_020f4d64Y *) a0->func_v11(),
                            (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0) {
        v8 = &sp8;
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = a0->func_v11()->mUnk_00 >> 0xc;
                sp8.mUnk_04 = a0->func_v11()->mUnk_04 >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) (&sp8),
                                     (struct Unkov003_020f4d64Y *) a0->func_v11(),
                                     (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    sp10.mUnk_08 = a3;
    v3->func_v2(&sp10, 1);
}
#pragma opt_common_subs reset

struct Unkov003_020f59f0V {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f59f0(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0211df3c *v1;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f59f0V sp0;

    v1 = data_ov003_0211e234;
    struct Unkov003_020f26f4B *v2 = a0->mUnk_248;
    s32 v3 = a0->mUnk_1e8 == 2 ? v2->mUnk_08 : v2->mUnk_04;
    s32 t = v3 >> ((a0->mUnk_213 & 2) != 0);
    s32 idx = a2 >> 4 << 1;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 7;
    v5 = FX_SinCosTable_[idx + 1];
    v6 = MUL_FIXED12_ROUNDED(v5, t * a1) + a0->func_v11()->mUnk_00 >> 0xc;
    v7 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[idx], t * a1) + a0->func_v11()->mUnk_04 >>
         0xc;
    sp0.mUnk_04 = v6;
    sp0.mUnk_0a = a1;
    sp0.mUnk_06 = v7;
    sp0.mUnk_08 = a3;
    v1->func_v2(&sp0, 1);
}

struct Unkov003_020f5b08W {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f5b08(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3, s16 a4) {
    struct Unkov003_0211df3c *v1;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f5b08W sp0;

    v1 = data_ov003_0211e234;
    s32 t = a3 >> ((a0->mUnk_213 & 2) != 0);
    s32 idx = a2 >> 4 << 1;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 7;
    v5 = FX_SinCosTable_[idx + 1];
    v6 = MUL_FIXED12_ROUNDED(v5, t * a1) + a0->func_v11()->mUnk_00 >> 0xc;
    v7 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[idx], t * a1) + a0->func_v11()->mUnk_04 >>
         0xc;
    sp0.mUnk_04 = v6;
    sp0.mUnk_0a = a1;
    sp0.mUnk_06 = v7;
    sp0.mUnk_08 = a4;
    v1->func_v2(&sp0, 1);
}

struct Unkov003_020f5c08Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f5c08(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0211df3c *v2 = data_ov003_0211e234;
    struct Unkov003_020f26f4B *v3 = a0->mUnk_248;
    s16 v15;
    Unk020031ac sp0;
    struct Unkov003_020f5c08Y sp8;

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
    v15 = (s32) (((s64) FX_Sqrt(func_020031ac(&sp0)) << 0xc) / (s64) v11) >> 0xc;
    if (v15 == 0) {
        v15 = 1;
    }
    sp8.mUnk_0a = v15;
    sp8.mUnk_08 = a3;
    v2->func_v2(&sp8, 1);
}

struct Unkov003_020f5d4cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f5d4cY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f5d4c(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3, s16 a4) {
    struct Unkov003_0211df3c *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f5d4cZ sp0;
    struct Unkov003_020f5d4cY sp8;

    sp8.mUnk_00 = a0->mUnk_08;
    sp8.mUnk_01 = 7;
    sp8.mUnk_04 = a1 >> 0xc;
    sp8.mUnk_06 = a2 >> 0xc;
    v1 = data_ov003_0211e234;
    v3 = (a0->mUnk_213 & 2) != 0;
    v4 = a3 >> v3;
    v5 = a0->func_v11()->mUnk_00 - a1;
    if (v5 < 0) {
        v5 = -v5;
    }
    sp0.mUnk_00 = v5;
    v6 = a0->func_v11()->mUnk_04 - a2;
    if (v6 < 0) {
        v6 = -v6;
    }
    sp0.mUnk_04 = v6;
    v7 = FX_Sqrt(func_020031ac((struct Unk020031ac *) &sp0));
    sp8.mUnk_0a = (s32) ((((s64) v7 * 0x1000) / (s64) v4)) >> 0xc;
    sp8.mUnk_08 = a4;
    v1->func_v2(&sp8, 1);
}

struct Unkov003_020f5e38Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f5e38Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f5e38(CCapturePokemon *a0, s32 a1, s32 a2) {
    struct Unkov003_0211df3c *v3;
    struct Unkov003_020f26f4B *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f5e38Z *v8;
    s32 v9;
    struct Unkov003_020f5e38Z sp8;
    struct Unkov003_020f5e38Y sp10;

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
    sp10.mUnk_01 = 0xa;
    v7 = v4 >> v6;
    if (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) &sp8,
                            (struct Unkov003_020f4d64Y *) a0->func_v11(),
                            (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0) {
        v8 = &sp8;
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = a0->func_v11()->mUnk_00 >> 0xc;
                sp8.mUnk_04 = a0->func_v11()->mUnk_04 >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) (&sp8),
                                     (struct Unkov003_020f4d64Y *) a0->func_v11(),
                                     (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    sp10.mUnk_08 = a2;
    v3->func_v2(&sp10, 1);
}

struct Unkov003_020f5fa4V {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f5fa4(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0211df3c *v1;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f5fa4V sp0;

    v1 = data_ov003_0211e234;
    struct Unkov003_020f26f4B *v2 = a0->mUnk_248;
    s32 v3 = a0->mUnk_1e8 == 2 ? v2->mUnk_08 : v2->mUnk_04;
    s32 t = v3 >> ((a0->mUnk_213 & 2) != 0);
    s32 idx = a2 >> 4 << 1;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 0xa;
    v5 = FX_SinCosTable_[idx + 1];
    v6 = MUL_FIXED12_ROUNDED(v5, t * a1) + a0->func_v11()->mUnk_00 >> 0xc;
    v7 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[idx], t * a1) + a0->func_v11()->mUnk_04 >>
         0xc;
    sp0.mUnk_04 = v6;
    sp0.mUnk_0a = a1;
    sp0.mUnk_06 = v7;
    sp0.mUnk_08 = a3;
    v1->func_v2(&sp0, 1);
}

struct Unkov003_020f60bcY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f60bc(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0211df3c *v2 = data_ov003_0211e234;
    struct Unkov003_020f26f4B *v3 = a0->mUnk_248;
    s16 v15;
    Unk020031ac sp0;
    struct Unkov003_020f60bcY sp8;

    if (a1 == a0->func_v11()->mUnk_00) {
        if (a2 == a0->func_v11()->mUnk_04) {
            a2 += 0x1000;
        }
    }
    s32 v6 = a0->mUnk_1e8 == 2 ? v3->mUnk_08 : v3->mUnk_04;
    s32 v10 = (a0->mUnk_213 & 2) != 0;
    sp8.mUnk_00 = a0->mUnk_08;
    sp8.mUnk_01 = 0xa;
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
    v15 = (s32) (((s64) FX_Sqrt(func_020031ac(&sp0)) << 0xc) / (s64) v11) >> 0xc;
    if (v15 == 0) {
        v15 = 1;
    }
    sp8.mUnk_0a = v15;
    sp8.mUnk_08 = a3;
    v2->func_v2(&sp8, 1);
}

struct Unkov003_020f6200Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f6200(CCapturePokemon *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unkov003_0211df3c *v2;
    struct Unkov003_020f6200Z sp0;

    if (a0->mUnk_21b == 2) {
        func_ov003_020f68bc((struct Unkov003_020f508c_2 *) a0, a1, a2);
        return;
    }
    v1 = a0->mUnk_08;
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
    struct Unkov003_0211df3c *v2;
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

void func_ov003_020f62b8(CCapturePokemon *a0) {
    struct Unkov003_020f26f4B *v1;
    s32 v2;
    struct Unkov003_0211df3c *v3;
    struct Unkov003_020f62b8Z sp0;

    v1 = a0->mUnk_248;
    v2 = a0->mUnk_08;
    sp0.mUnk_01 = 0xd;
    sp0.mUnk_00 = v2;
    v3 = data_ov003_0211e234;
    sp0.mUnk_06 = v1->mUnk_20;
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
    return MATH_Rand16_i((struct Unk020c20bc *) &data_020c20bc, n);
}
static inline u16 dir020f6304(u16 base) {
    return rand020f6304(0x4000) + base;
}
void func_ov003_020f6304(CCapturePokemon *a0, s32 a1, s32 a2) {
    struct Unkov003_0211df3c *v2;
    UnkStruct_020edb9cD *v1;
    s32 v3;
    u16 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    struct Unkov003_020f6304Z sp0;

    v1 = &a0->mUnk_250[a1];
    v2 = data_ov003_0211e234;
    v3 = func_ov003_020f4cf0((struct Unkov003_020f4cf0 *) a0->func_v11());
    v4 = a0->mUnk_124;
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
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 0xe;
    sp0.mUnk_08 = a1;
    sp0.mUnk_06 = v1->mUnk_04;
    sp0.mUnk_04 = v4;
    sp0.mUnk_09 = MATH_Rand16_i((struct Unk020c20bc *) &data_020c20bc, 0x100);
    sp0.mUnk_0a = a2;
    v2->func_v2(&sp0, 1);
}

struct Unkov003_020f6498Z {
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

void func_ov003_020f6498(CCapturePokemon *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    struct Unkov003_0211df3c *v5;
    struct Unkov003_020f6498Z sp0;

    v1 = a0->mUnk_124;
    v2 = a0->mUnk_08;
    sp0.mUnk_08 = a1;
    sp0.mUnk_01 = 0xe;
    sp0.mUnk_00 = v2;
    v3 = data_020c20bc.mUnk_00;
    sp0.mUnk_06 = a0->mUnk_250[a1].mUnk_04;
    sp0.mUnk_04 = v1;
    v4 = data_020c20bc.mUnk_04 * v3 + data_020c20bc.mUnk_08;
    sp0.mUnk_0a = a2;
    data_020c20bc.mUnk_00 = v4;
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

void func_ov003_020f6528(CCapturePokemon *a0) {
    UnkStruct_020edb9cD *v1;
    struct Unkov003_0211df3c *v2;
    struct Unkov003_020f6528W sp0;

    v1 = &a0->mUnk_250[a0->mUnk_6e8];
    sp0.mUnk_00 = a0->mUnk_08;
    v2 = data_ov003_0211e234;
    sp0.mUnk_0a = v1->mUnk_06;
    if ((a0->mUnk_213 & 8) != 0) {
        sp0.mUnk_01 = 0x10;
    } else {
        sp0.mUnk_01 = 0x11;
    }
    v2->func_v2(&sp0, 1);
}

struct Unkov003_020f6594W {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f6594(CCapturePokemon *a0, s32 a1, s32 a2) {
    UnkStruct_020edb9cD *v1;
    struct Unkov003_0211df3c *v2;
    struct Unkov003_020f6594W sp0;

    v1 = &a0->mUnk_250[a0->mUnk_6e8];
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_0a = v1->mUnk_06;
    sp0.mUnk_04 = a1 >> 0xc;
    sp0.mUnk_06 = a2 >> 0xc;
    v2 = data_ov003_0211e234;
    if ((a0->mUnk_213 & 8) != 0) {
        sp0.mUnk_01 = 0x10;
    } else {
        sp0.mUnk_01 = 0x14;
    }
    v2->func_v2(&sp0, 1);
}

struct Unkov003_020f660cV {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f660c(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unkov003_0211df3c *v2;
    struct Unkov003_020f26f4B *v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    struct Unkov003_020f660cV *v10;
    struct Unkov003_020f660cV sp0;

    v1 = a1;
    v2 = data_ov003_0211e234;
    v3 = a0->mUnk_248;
    v4 = a2 >> 4;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 0x12;
    if (v1 == 0) {
        v1 = v3->mUnk_20;
    }
    v5 = a3 * v1;
    v7 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[(v4 << 1) + 1], a3 * v1) +
             a0->func_v11()->mUnk_00 >>
         0xc;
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

struct Unkov003_020f6708Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

struct Unkov003_020f6708Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_020f6708(CCapturePokemon *a0, s32 a1, s32 a2) {
    struct Unkov003_0211df3c *v3 = data_ov003_0211e234;
    struct Unkov003_020f26f4B *v1 = a0->mUnk_248;
    s32 v4;
    s32 v5;
    struct Unkov003_020f6708Y sp0;
    struct Unkov003_020f6708Z sp8;

    sp8.mUnk_00 = a0->mUnk_08;
    sp8.mUnk_01 = 0x13;
    sp8.mUnk_04 = a1 + a0->func_v11()->mUnk_00 >> 0xc;
    sp8.mUnk_06 = a2 + a0->func_v11()->mUnk_04 >> 0xc;
    v4 = v1->mUnk_04;
    sp0.mUnk_00 = a1;
    sp0.mUnk_04 = a2;
    v5 = FX_Sqrt(func_020031ac((struct Unk020031ac *) &sp0));
    sp8.mUnk_0a = (s32) ((((s64) v5 << 0xc) / (s64) v4)) >> 0xc;
    if ((a0->mUnk_213 & 8) != 0) {
        sp8.mUnk_01 = 0x10;
    }
    v3->func_v2(&sp8, 1);
}
