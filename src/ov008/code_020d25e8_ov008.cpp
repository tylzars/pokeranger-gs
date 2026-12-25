#include "ov008/code_020d25e8_ov008.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02006ae4.h"
#include "main/code_0205c000.h"
#include "main/code_02041f14.h"
#include "ov008/code_020d28a4.h"
#include "main/code_02016094.h"
#include "code_02076ecc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"

void UnkStruct_ov008_020d00c0::func_v3() {
    func_020182e8((u8 *) &mUnk_2c);
}

void UnkStruct_ov008_020d00c0::func_v5() {}

void UnkStruct_ov008_020d00c0::func_v7(s32 a1) {
    func_02018320((struct Unk02018320 *) &mUnk_2c);
}

struct Unkov008_020d260cZ {
    /* 0000 */ s32 pad_00[11];
    /* 002c */ u8 mUnk_2c[0x2388];
    /* 23b4 */ s32 mUnk_23b4[501];
    /* 2b88 */ s32 mUnk_2b88;
};

struct Unkov008_020d260cY {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

// non-matching: regs: 24 words differ (first +0x14)
s32 func_ov008_020d260c(struct Unkov008_020d260cZ *a0, s32 a1, s32 a2) {
    s32 v9;
    struct Unkov008_020d260cY *v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v1;
    u8 sp14[4];

    v1 = a0->mUnk_23b4[a2];
    void *v2 = &data_020aa770;
    ((s32(*)(...)) func_020168ac)(a0->mUnk_2c, 0, 0x1d, 0, 0, a1 * 0x10, 0x40, 0x10);
    ((s32(*)(...)) func_020168ac)(a0->mUnk_2c, 0, 0x1e, 0, 0, a1 * 0x10, 0x40, 0x10);
    ((s32(*)(...)) func_02016900)(a0->mUnk_2c, 0, (a1 * 5 + 0x4a));
    v4 = a0->mUnk_2b88;
    if (v4 <= a1) {
        return v4;
    }
    v5 = ((s32(*)(...)) func_ov008_020d2fcc)(a0, v1);
    if (v5 <= 0x12d) {
        v6 = (a1 << 4) + 1;
        ((s32(*)(...)) func_02016750)(a0->mUnk_2c, 0, 0x1d, ((s32(*)(...)) func_0200918c)(v2, 0x10000e4, 5), 6, v6, 1,
                                      0, 0);
    } else {
        v5 -= 0x12d;
        v6 = (a1 << 4) + 1;
        ((s32(*)(...)) func_02016750)(a0->mUnk_2c, 0, 0x1d, ((s32(*)(...)) func_0200918c)(v2, 0x10000e4, 7), 6, v6, 1,
                                      0, 0);
    }
    ((s32(*)(...)) OS_SPrintf)(sp14, ((u8 *) &data_ov008_020d4440), v5);
    ((s32(*)(...)) func_02016750)(a0->mUnk_2c, 0, 0x1d, sp14, 0x13, v6, 1, 0, 0);
    v7 = ((struct Unkov008_020d260cY * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v1);
    s32 v8 = *((u8 * (*) (...)) func_0205d9b8)(((u8 *) &data_020bd32c), v7->mUnk_2e);
    v9 = v8 > 0 ? ((s32(*)(...)) func_02016750)(
                      a0->mUnk_2c, 0, 0x1e, ((s32(*)(...)) func_0200918c)(v2, 0x100010c, v7->mUnk_2e), 3, v6, 1, 0, 1)
                : ((s32(*)(...)) func_02016750)(a0->mUnk_2c, 0, 0x1e, ((s32(*)(...)) func_0200918c)(v2, 0x100010c, 0),
                                                3, v6, 1, 0, 0);
    if (v8 <= 2) {
        return v9;
    }
    return ((s32(*)(...)) func_02016900)(a0->mUnk_2c, 0, v8 - 2 + (a1 * 5 + 0x4a));
}

struct Unk02017ca0_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: order: 3 words differ (first +0x8)
void func_ov008_020d286c(s32 a0) {
    s32 v1;
    struct Unk02017ca0_3 *v2;

    v1 = a0 + 0x2c;
    while (TRUE) {
        v2 = ((struct Unk02017ca0_3 * (*) (...)) func_02017ca0)(v1);
        if (!v2) {
            break;
        }
        v1 = ((s32(*)(...)) func_ov008_020d260c)(a0, v2->mUnk_00, v2->mUnk_04);
        v2->mUnk_00 = -1;
        v2->mUnk_04 = -1;
    }
}
