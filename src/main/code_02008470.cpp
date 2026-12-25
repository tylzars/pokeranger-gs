#include "main/code_02008470.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "code_02076ecc.h"
#include "array_delete.h"
#include "unk_virtuals.h"
#include "code_0206ab68.h"
#include "main/code_020023ac.h"
#include "main/code_0200148c.h"

struct Unk02008470 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ struct Unk02008470B *mUnk_74;
    /* 78 */ struct Unk02008470B *mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

// non-matching: size, frame: 8 bytes smaller (0x5c vs 0x64); 17 words differ (first +0x0)
s32 func_02008470(struct Unk02008470 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v1;
    v2 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    v3 = v2 + 1;
    v4 = ((s32(*)(...)) func_02008c90)(a0, *(u8 *) ((u8 *) v1) & 0xf);
    *(s32 *) ((u8 *) a0 + 0x74) = v2;
    *(s32 *) ((u8 *) a0 + 0x74) = v3;
    *(s32 *) ((u8 *) a0 + 0x78) = v3;
    *(s32 *) ((u8 *) a0 + 0x74) = ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x100010a, v4);
    *(s32 *) ((u8 *) a0 + 0x7c) = 1;
    return 0;
}

struct Unk020084d4 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ struct Unk020084d4B *mUnk_74;
    /* 78 */ struct Unk020084d4B *mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

// non-matching: size, frame: 8 bytes smaller (0x5c vs 0x64); 17 words differ (first +0x0)
s32 func_020084d4(struct Unk020084d4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v1;
    v2 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    v3 = v2 + 1;
    v4 = ((s32(*)(...)) func_02008c90)(a0, *(u8 *) ((u8 *) v1) & 0xf);
    *(s32 *) ((u8 *) a0 + 0x74) = v2;
    *(s32 *) ((u8 *) a0 + 0x74) = v3;
    *(s32 *) ((u8 *) a0 + 0x78) = v3;
    *(s32 *) ((u8 *) a0 + 0x74) = ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x100010d, v4);
    *(s32 *) ((u8 *) a0 + 0x7c) = 1;
    return 0;
}

struct Unk02008538 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ struct Unk02008538B *mUnk_74;
    /* 78 */ struct Unk02008538B *mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

// non-matching: size, frame: 8 bytes smaller (0x5c vs 0x64); 17 words differ (first +0x0)
s32 func_02008538(struct Unk02008538 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v1;
    v2 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    v3 = v2 + 1;
    v4 = ((s32(*)(...)) func_02008c90)(a0, *(u8 *) ((u8 *) v1) & 0xf);
    *(s32 *) ((u8 *) a0 + 0x74) = v2;
    *(s32 *) ((u8 *) a0 + 0x74) = v3;
    *(s32 *) ((u8 *) a0 + 0x78) = v3;
    *(s32 *) ((u8 *) a0 + 0x74) = ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x1000108, v4);
    *(s32 *) ((u8 *) a0 + 0x7c) = 1;
    return 0;
}

struct Unk0200859c {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ struct Unk0200859cB *mUnk_74;
    /* 78 */ struct Unk0200859cB *mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

// non-matching: size, frame: 8 bytes smaller (0x5c vs 0x64); 17 words differ (first +0x0)
s32 func_0200859c(struct Unk0200859c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v1;
    v2 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    v3 = v2 + 1;
    v4 = ((s32(*)(...)) func_02008c90)(a0, *(u8 *) ((u8 *) v1) & 0xf);
    *(s32 *) ((u8 *) a0 + 0x74) = v2;
    *(s32 *) ((u8 *) a0 + 0x74) = v3;
    *(s32 *) ((u8 *) a0 + 0x78) = v3;
    *(s32 *) ((u8 *) a0 + 0x74) = ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x1000107, v4);
    *(s32 *) ((u8 *) a0 + 0x7c) = 1;
    return 0;
}

extern u8 data_020a2120[];

s32 func_02008600(s32 a0) {
    s32 v3;
    s32 ks;

    *(s32 *) ((u8 *) a0 + 0x74) += 1;
    v3 = func_02008c90((struct Unk02008c84 *) a0, *(u8 *) ((u8 *) (*(s32 *) ((u8 *) a0 + 0x74))) & 0xf);
    *(s32 *) ((u8 *) a0 + 0x74) += 1;
    *(s32 *) ((u8 *) a0 + 0x74) = (*(s32 *) ((u8 *) a0 + 0x74)) + 1;
    ((s32(*)(...)) OS_SPrintf)((s32) a0 + 0x80, (s32) data_020a2120, v3);
    *(s32 *) ((u8 *) a0 + 0x78) = *(s32 *) ((u8 *) a0 + 0x74);
    ks = (s32) a0;
    ks += 0x80;
    *(s32 *) ((u8 *) a0 + 0x74) = ks;
    *(s32 *) ((u8 *) a0 + 0x7c) = 1;
    return 0;
}

struct Unk02008668 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ struct Unk02008668B *mUnk_74;
    /* 78 */ struct Unk02008668B *mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

// non-matching: regs, order: 21 words differ (first +0xc)
s32 func_02008668(struct Unk02008668 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v1;
    v2 = v1 + 1;
    v3 = *(u8 *) ((u8 *) v1);
    *(s32 *) ((u8 *) a0 + 0x74) = v2;
    v4 = *(u8 *) ((u8 *) v2);
    v5 = v2 + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v5;
    v6 = v5 + 1;
    v7 = v6 + 1;
    v8 = *(u8 *) ((u8 *) v5);
    *(s32 *) ((u8 *) a0 + 0x74) = v6;
    *(s32 *) ((u8 *) a0 + 0x74) = v7;
    *(s32 *) ((u8 *) a0 + 0x78) = v7;
    *(s32 *) ((u8 *) a0 + 0x74) = ((s32(*)(...)) func_0200918c)(
        &data_020aa770, 0x100010c, (v8 & 0xf) + ((v3 & 0xf) * 0x64 + (s16) (v4 & 0xf) * 0xa));
    *(s32 *) ((u8 *) a0 + 0x7c) = 1;
    return 0;
}

struct Unk020086f0 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ struct Unk020086f0B *mUnk_74;
    /* 78 */ struct Unk020086f0B *mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

// non-matching: regs, order: 21 words differ (first +0xc)
s32 func_020086f0(struct Unk020086f0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v1;
    v2 = v1 + 1;
    v3 = *(u8 *) ((u8 *) v1);
    *(s32 *) ((u8 *) a0 + 0x74) = v2;
    v4 = *(u8 *) ((u8 *) v2);
    v5 = v2 + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v5;
    v6 = v5 + 1;
    v7 = v6 + 1;
    v8 = *(u8 *) ((u8 *) v5);
    *(s32 *) ((u8 *) a0 + 0x74) = v6;
    *(s32 *) ((u8 *) a0 + 0x74) = v7;
    *(s32 *) ((u8 *) a0 + 0x78) = v7;
    *(s32 *) ((u8 *) a0 + 0x74) = ((s32(*)(...)) func_0200918c)(
        &data_020aa770, 0x100010b, (v8 & 0xf) + ((v3 & 0xf) * 0x64 + (s16) (v4 & 0xf) * 0xa));
    *(s32 *) ((u8 *) a0 + 0x7c) = 1;
    return 0;
}

struct Unk02008778 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ struct Unk02008778B *mUnk_74;
    /* 78 */ struct Unk02008778B *mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

// non-matching: regs, order: 21 words differ (first +0xc)
s32 func_02008778(struct Unk02008778 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v1;
    v2 = v1 + 1;
    v3 = *(u8 *) ((u8 *) v1);
    *(s32 *) ((u8 *) a0 + 0x74) = v2;
    v4 = *(u8 *) ((u8 *) v2);
    v5 = v2 + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v5;
    v6 = v5 + 1;
    v7 = v6 + 1;
    v8 = *(u8 *) ((u8 *) v5);
    *(s32 *) ((u8 *) a0 + 0x74) = v6;
    *(s32 *) ((u8 *) a0 + 0x74) = v7;
    *(s32 *) ((u8 *) a0 + 0x78) = v7;
    *(s32 *) ((u8 *) a0 + 0x74) = ((s32(*)(...)) func_0200918c)(
        &data_020aa770, 0x100010a, (v8 & 0xf) + ((v3 & 0xf) * 0x64 + (s16) (v4 & 0xf) * 0xa));
    *(s32 *) ((u8 *) a0 + 0x7c) = 1;
    return 0;
}

struct Unk02008800 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ struct Unk02008800B *mUnk_74;
    /* 78 */ struct Unk02008800B *mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

// non-matching: regs, order: 21 words differ (first +0xc)
s32 func_02008800(struct Unk02008800 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v1;
    v2 = v1 + 1;
    v3 = *(u8 *) ((u8 *) v1);
    *(s32 *) ((u8 *) a0 + 0x74) = v2;
    v4 = *(u8 *) ((u8 *) v2);
    v5 = v2 + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v5;
    v6 = v5 + 1;
    v7 = v6 + 1;
    v8 = *(u8 *) ((u8 *) v5);
    *(s32 *) ((u8 *) a0 + 0x74) = v6;
    *(s32 *) ((u8 *) a0 + 0x74) = v7;
    *(s32 *) ((u8 *) a0 + 0x78) = v7;
    *(s32 *) ((u8 *) a0 + 0x74) = ((s32(*)(...)) func_0200918c)(
        &data_020aa770, 0x100010d, (v8 & 0xf) + ((v3 & 0xf) * 0x64 + (s16) (v4 & 0xf) * 0xa));
    *(s32 *) ((u8 *) a0 + 0x7c) = 1;
    return 0;
}

struct Unk02008888 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ struct Unk02008888B *mUnk_74;
    /* 78 */ struct Unk02008888B *mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

// non-matching: regs, order: 21 words differ (first +0xc)
s32 func_02008888(struct Unk02008888 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v1;
    v2 = v1 + 1;
    v3 = *(u8 *) ((u8 *) v1);
    *(s32 *) ((u8 *) a0 + 0x74) = v2;
    v4 = *(u8 *) ((u8 *) v2);
    v5 = v2 + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v5;
    v6 = v5 + 1;
    v7 = v6 + 1;
    v8 = *(u8 *) ((u8 *) v5);
    *(s32 *) ((u8 *) a0 + 0x74) = v6;
    *(s32 *) ((u8 *) a0 + 0x74) = v7;
    *(s32 *) ((u8 *) a0 + 0x78) = v7;
    *(s32 *) ((u8 *) a0 + 0x74) = ((s32(*)(...)) func_0200918c)(
        &data_020aa770, 0x1000108, (v8 & 0xf) + ((v3 & 0xf) * 0x64 + (s16) (v4 & 0xf) * 0xa));
    *(s32 *) ((u8 *) a0 + 0x7c) = 1;
    return 0;
}

struct Unk02008910 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ struct Unk02008910B *mUnk_74;
    /* 78 */ struct Unk02008910B *mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

// non-matching: regs, order: 21 words differ (first +0xc)
s32 func_02008910(struct Unk02008910 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = *(s32 *) ((u8 *) a0 + 0x74) + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v1;
    v2 = v1 + 1;
    v3 = *(u8 *) ((u8 *) v1);
    *(s32 *) ((u8 *) a0 + 0x74) = v2;
    v4 = *(u8 *) ((u8 *) v2);
    v5 = v2 + 1;
    *(s32 *) ((u8 *) a0 + 0x74) = v5;
    v6 = v5 + 1;
    v7 = v6 + 1;
    v8 = *(u8 *) ((u8 *) v5);
    *(s32 *) ((u8 *) a0 + 0x74) = v6;
    *(s32 *) ((u8 *) a0 + 0x74) = v7;
    *(s32 *) ((u8 *) a0 + 0x78) = v7;
    *(s32 *) ((u8 *) a0 + 0x74) = ((s32(*)(...)) func_0200918c)(
        &data_020aa770, 0x1000107, (v8 & 0xf) + ((v3 & 0xf) * 0x64 + (s16) (v4 & 0xf) * 0xa));
    *(s32 *) ((u8 *) a0 + 0x7c) = 1;
    return 0;
}

void func_02008998(struct Unk02007b08 *a0, s32 a1) {
    struct Unk02007b08B *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    v1->mUnk_14->mUnk_04(v1, a1);
    for (v2 = 0; v2 < 4; v2++) {
        func_0200b8f8((struct Unk0200b2c0 *) (a0->mUnk_1c + v2 * 0x88));
    }
}

void func_020089d8(struct Unk02008230 *a0) {
    a0->mUnk_a0 = 1;
}

void func_020089e4(struct Unk02007b08 *a0) {
    a0->mUnk_a0 = 0;
}

void func_020089f0(struct Unk020089f0 *a0, s32 a1) {
    a0->mUnk_a4 = 1;
    a0->mUnk_a8 = a1;
    a0->mUnk_ac = 0;
}

void func_02008a08(struct Unk02007b08 *a0) {
    a0->mUnk_a4 = 0;
    a0->mUnk_a8 = 0;
    a0->mUnk_ac = 0;
}

void func_02008a1c(struct Unk02008a1c *a0, s32 a1) {
    a0->mUnk_b0 = 1;
    a0->mUnk_b4 = a1;
    a0->mUnk_b8 = 0;
}

void func_02008a34(struct Unk02007b08 *a0) {
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = 0;
    a0->mUnk_b8 = 0;
}

void func_02008a48(struct Unk02008230 *a0, s32 a1) {
    a0->mUnk_c0 = a1;
    a0->mUnk_c4 = 0;
}

void func_02008a58(struct Unk02007b08 *a0) {
    a0->mUnk_c0 = a0->mUnk_bc;
    a0->mUnk_c4 = 0;
}

void func_02008a6c(struct Unk02007b08 *a0, s32 a1) {
    a0->mUnk_d8 = a1;
}

struct Unk02007c64 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ struct Unk02007c64C *mUnk_04;
    /* 08 */ struct Unk02007c64D *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk02007c64E *mUnk_1c;
    /* 20 */ struct Unk02007c64F *mUnk_20;
    /* 24 */ u8 pad_24[0x50];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x18];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ u8 pad_a8[0x4];
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ u8 pad_c8[0x4];
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
};

s32 func_02008c24(...);
s32 func_02008bc4(...);

void func_02008a74(struct Unk02007c64 *a0) {
    s32 v1;
    s32 v2;

    if (a0->mUnk_a0 == 0) {
        if (((s32(*)(...)) func_02008c24)(a0) != 0) {
            a0->mUnk_c0 = 1;
        } else {
            a0->mUnk_c0 = a0->mUnk_bc;
        }
    }
    if (a0->mUnk_9c == 3) {
        if (a0->mUnk_a4 == 1) {
            v1 = a0->mUnk_ac;
            if (v1 != 0) {
                a0->mUnk_ac = v1 - 1;
                return;
            }
            a0->mUnk_9c = 4;
            a0->mUnk_dc = 0;
        } else if (func_02008bc4(a0) != 0) {
            a0->mUnk_9c = 4;
            a0->mUnk_dc = 0;
        }
    }
    if (a0->mUnk_9c != 7) {
        return;
    }
    if (a0->mUnk_a4 == 1) {
        v2 = a0->mUnk_ac;
        if (v2 != 0) {
            a0->mUnk_ac = v2 - 1;
            return;
        }
        a0->mUnk_9c = 8;
        a0->mUnk_dc = 0;
        return;
    }
    if (func_02008bc4(a0) == 0) {
        return;
    }
    a0->mUnk_9c = 8;
    a0->mUnk_dc = 0;
}

struct Unk02007b08_7 {
    /* 00 */ struct Unk02007b08B *mUnk_00;
    /* 04 */ struct Unk02007b08B *mUnk_04;
    /* 08 */ struct Unk02007ba8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x54];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x18];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ u8 pad_e0[0x28];
};

s32 func_02008b64(struct Unk02007b08_7 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_9c;
    if (v1 == 0 || v1 == 6) {
        return 0;
    }
    if (v1 == 5) {
        if (a0->mUnk_b0 == 1) {
            v2 = a0->mUnk_b8;
            if (v2 != 0) {
                a0->mUnk_b8 = v2 - 1;
            } else {
                return 0;
            }
        } else if (func_02008bc4() != 0) {
            return 0;
        }
    }
    return 1;
}

struct Unk020aa19c {
    /* 000 */ void *mUnk_00;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 mUnk_0c;
    /* 00d */ u8 mUnk_0d;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u16 mUnk_12;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 pad_18[0x7a];
    /* 092 */ u8 mUnk_92;
    /* 093 */ u8 pad_93[0x1];
    /* 094 */ void *mUnk_94;
    /* 098 */ u8 pad_98[0x8c];
    /* 124 */ s32 mUnk_124;
};

extern struct Unk020aa19c data_020aa19c;

// non-matching: size: 8 bytes larger (0x68 vs 0x60); 6 words differ (first +0x44)
s32 func_02008bc4(void) {
    UnkStruct_020aa0f4 *v1;
    s32 v2;
    s32 v3;
    __typeof__(data_020aa19c) *gp;

    gp = &data_020aa19c;

    v1 = &data_020aa0f4;
    if ((u16) (v1->mUnk_06 & 1) == 0) {
        v2 = v1->mUnk_06;
        if ((u16) (v2 & 0x200) == 0) {
            if (!((u16) (v2 & 2) == 0) || (v3 = gp->mUnk_0c) != 0) {
                return 1;
            }
            return 0;
        }
        return 1;
    }
    return 1;
}

// non-matching: size: 8 bytes larger (0x68 vs 0x60); 6 words differ (first +0x44)
s32 func_02008c24(void) {
    UnkStruct_020aa0f4 *v1;
    s32 v2;
    s32 v3;
    __typeof__(data_020aa19c) *gp;

    gp = &data_020aa19c;

    v1 = &data_020aa0f4;
    if ((u16) (v1->mUnk_04 & 1) == 0) {
        v2 = v1->mUnk_04;
        if ((u16) (v2 & 0x200) == 0) {
            if (!((u16) (v2 & 2) == 0) || (v3 = gp->mUnk_0d) != 0) {
                return 1;
            }
            return 0;
        }
        return 1;
    }
    return 1;
}

void func_02008c84(struct Unk02008c84 *a0, s32 a1, s32 a2) {
    a0->mUnk_e0[a1] = a2;
}

s32 func_02008c90(struct Unk02008c84 *a0, s32 a1) {
    return a0->mUnk_e0[a1];
}

s32 func_02008c9c(s32 a0) {
    func_020020a4((struct Unk020b7c7c *) (a0 + 4));
    return a0;
}

struct Unk02008cb4Y *func_02008cb4(struct Unk02008cb4Y *a0) {
    a0->mUnk_04.func_v2();
    func_020020d0((void **) &a0->mUnk_04);
    return a0;
}

void func_02008cdc(struct Unk02008cdcZ *a0, s32 a1) {
    UnkStruct_02002190 *v1;
    s32 v2;

    v1 = data_020aa2d4;
    a0->mUnk_00 = a1;
    v2 = v1->mUnk_08;
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_020a2134, 0x31, data_020a2124);
    v1->func_v0(a0->mUnk_04, a0->mUnk_00, 0, 0);
    func_0206ab68((NNSG2dFont *) a0->mUnk_1c, a0->mUnk_10);
    func_02002960((struct Unk02002960Z *) data_020aa2d4, v2, data_020a2134, 0x3f, data_020a2124);
}

struct Unk02008d74 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
};

struct Unk02008d74 *func_02008d74(struct Unk02008d74 *a0) {
    ((s32(*)(...)) func_02094fd8)(a0, 2, 0x1c, func_0200d358, func_0200d380);
    a0->mUnk_38 = 0;
    return a0;
}

void *func_02008db4(void *a0) {
    func_02095118(a0, 2, 0x1c, (s32(*)(...)) func_0200d380);
    return a0;
}

typedef s32 (*FN)(...);

void func_02008dd8(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    FN **v2;

    v1 = func_02001154();
    func_0200113c(0);
    v2 = (int (***)(...))((*(UnkStruct_02002190 **) &data_020aa2d4));
    ((UnkVirtuals *) v2)->func_v0(a0 + a1 * 0x1c, a2, 0, 0);
    func_0200113c(v1);
}

struct Unk02008e30_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk02008ea4 *mUnk_18;
};

void func_02008e30(struct Unk02008e30_2 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    struct Unk02008e30_2 *v2;
    s32 v3;

    v1 = 0;
    v2 = a0;
    do {
        v3 = v2->mUnk_14 == 5;
        if (v3 != 0 && a4 == v2->mUnk_10) {
            func_02008ea4((struct Unk02008e30 *) a0, v1, a1, a2, a3);
            return;
        }
        v1++;
        v2++;
    } while (v1 < 2);
}

s32 func_02008e9c(struct Unk020aa714 *a0) {
    return 1;
}

void func_02008ea4(struct Unk02008e30 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02008e30 *v1;
    s32 v2;
    struct Unk02008ea4 *v3;

    v1 = &a0[a1];
    v2 = v1->mUnk_14 == 5;
    if (v2 == 0) {
        return;
    }
    v3 = v1->mUnk_18;
    if (a2 == 0) {
        func_020098c4(a3, v3->mUnk_0c, a4 << 5, 0x20);
        return;
    }
    func_020098e8(a3, v3->mUnk_0c, a4 << 5, 0x20);
}

void func_02008f0c(struct Unk02008f0c *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
}

struct Unk02008f1c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
};

struct Unk02008f1c *func_02008f1c(struct Unk02008f1c *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    if (v1 != 0) {
        ((s32(*)(...)) __cxa_vec_delete)(v1, 0x24, 8, func_02008cb4);
        a0->mUnk_04 = 0;
    }
    return a0;
}

void func_02008f54(struct Unk02008f0c *a0, s32 a1) {
    if (a0->mUnk_04 != 0) {
        return;
    }
    a0->mUnk_04 =
        (struct Unk02008cdcZ *) func_02094f20(a1, 0x24, 8, (s32(*)(...)) func_02008c9c, (s32(*)(...)) func_02008cb4);
    a0->mUnk_00 = a1;
}

void func_02008f9c(struct Unk02008f0c *a0, s32 a1, s32 a2) {
    func_02008cdc(&a0->mUnk_04[a1], a2);
}

s32 func_02008fb8(s32 a0, s32 a1) {
    s32 v2;
    s32 v4;
    s32 v3;
    s32 v1;

    v1 = *(s32 *) ((u8 *) a0);
    v2 = 0;
    if (v1 > 0) {
        v3 = *(s32 *) ((u8 *) a0 + 4);
        v4 = v3;
        do {
            if (a1 == *(s32 *) ((u8 *) v4)) {
                return v3 + v2 * 0x24 + 0x1c;
            }
            v2++;
            v4 += 0x24;
        } while (v2 < v1);
    }
    return 0;
}

struct Unk02009008_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk02009008B_2 *mUnk_04;
};

struct Unk02009008B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x20];
};

s32 func_02009008(struct Unk02009008_2 *a0, s32 a1) {
    s32 v2;
    struct Unk02009008B_2 *v3;
    s32 v1;

    v1 = a0->mUnk_00;
    v2 = 0;
    if (v1 > 0) {
        v3 = a0->mUnk_04;
        do {
            if (a1 == v3->mUnk_00) {
                return v2;
            }
            v2++;
            v3++;
        } while (v2 < v1);
    }
    return -1;
}

struct Unk02009064 *func_02009044(struct Unk02009064 *a0) {
    func_0200921c(a0);
    a0->mUnk_28 = 0;
    a0->mUnk_2c = 0;
    return a0;
}

struct Unk02009064 *func_02009064(struct Unk02009064 *a0) {
    func_02009094(a0);
    func_0200923c((s32) a0);
    return a0;
}

void func_02009080(struct Unk02009064 *a0) {
    if (!a0->mUnk_28) {
        a0->mUnk_28 = a0;
        a0->mUnk_2c = a0;
    }
}

void func_02009094(struct Unk02009064 *a0) {
    struct Unk02009064 *v1;
    struct Unk02009064 *v2;

    v1 = a0->mUnk_28;
    while (v1 != a0) {
        v2 = v1;
        v1 = v1->mUnk_28;
        if (v2 && v2) {
            func_0200923c((s32) v2);
            func_0200119c(v2);
        }
    }
    a0->mUnk_28 = a0;
    a0->mUnk_2c = a0;
}

struct Unk02009064 *func_020090dc(struct Unk02009064 *a0, s32 a1) {
    struct Unk02009064 *v1;

    for (v1 = a0->mUnk_28; v1 != a0; v1 = v1->mUnk_28) {
        if (a1 == v1->mUnk_00) {
            return v1;
        }
    }
    return 0;
}
