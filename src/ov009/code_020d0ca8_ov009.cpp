#include "ov009/code_020d0ca8_ov009.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_02000b98.h"
#include "main/code_020218b4.h"
#include "ov009/code_020d219c.h"
#include "main/code_02022000.h"
#include "main/code_0200148c.h"
#include "ov009/code_020d00c0_ov009.h"

void func_ov009_020d0ca8(UnkStruct_ov009_020d00c0 *a0, s32 a1) {
    s32 i;

    a0->mUnk_2530 = 0;
    a0->mUnk_252c = 0;
    for (i = 0; i < 0x50; i++) {
        a0->mUnk_23ec[i] = -1;
    }
    func_02017c94((s32 *) &a0->mUnk_20);
    switch (a1) {
        case 0:
            for (i = 0; i < 0x50; i++) {
                if (i + 1 <= 0x19 &&
                    ((u8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))[i + 0x1c96] != 0) {
                    a0->mUnk_23ec[a0->mUnk_252c] = i + 1;
                    a0->mUnk_252c++;
                }
            }
            break;
        case 1:
            for (i = 0; i < 0x50; i++) {
                if (i + 0x1a <= 0x2d &&
                    ((u8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))[i + 0x1caf] != 0) {
                    a0->mUnk_23ec[a0->mUnk_252c] = i + 0x1a;
                    a0->mUnk_252c++;
                }
            }
            break;
        case 2:
            for (i = 0; i < 0x50; i++) {
                if (i + 0x2e <= 0x3d &&
                    ((u8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))[i + 0x1cc3] != 0) {
                    a0->mUnk_23ec[a0->mUnk_252c] = i + 0x2e;
                    a0->mUnk_252c++;
                }
            }
            break;
    }
    a0->mUnk_2530 = a0->mUnk_23ec[0];
}

void func_ov009_020d0e58(UnkStruct_ov009_020d00c0 *a0, s32 a1) {
    UnkStruct_020aa770 *v1 = &data_020aa770;

    func_02016878((struct Unk02016750 *) &a0->mUnk_20, 0, 0xb, 0);
    func_02016878((struct Unk02016750 *) &a0->mUnk_20, 0, 0xc, 0);
    func_02016878((struct Unk02016750 *) &a0->mUnk_20, 0, 0xd, 0);
    switch (a1) {
        case 0:
            ((s32(*)(...)) func_02016c84)((struct Unk02016c84Y *) &a0->mUnk_20, 0, 5, 5);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_20, 0, 6, 4);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_20, 0, 7, 4);
            func_02016750((struct Unk02016750 *) &a0->mUnk_20, 0, 0xb,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 1), 0x20, 3, 3, 1, 0);
            func_02016750((struct Unk02016750 *) &a0->mUnk_20, 0, 0xc,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 2), 0x20, 3, 7, 1, 0);
            func_02016750((struct Unk02016750 *) &a0->mUnk_20, 0, 0xd,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 3), 0x20, 3, 7, 1, 0);
            break;
        case 1:
            ((s32(*)(...)) func_02016c84)((struct Unk02016c84Y *) &a0->mUnk_20, 0, 5, 4);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_20, 0, 6, 5);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_20, 0, 7, 4);
            func_02016750((struct Unk02016750 *) &a0->mUnk_20, 0, 0xb,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 1), 0x20, 3, 7, 1, 0);
            func_02016750((struct Unk02016750 *) &a0->mUnk_20, 0, 0xc,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 2), 0x20, 3, 3, 1, 0);
            func_02016750((struct Unk02016750 *) &a0->mUnk_20, 0, 0xd,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 3), 0x20, 3, 7, 1, 0);
            break;
        case 2:
            ((s32(*)(...)) func_02016c84)((struct Unk02016c84Y *) &a0->mUnk_20, 0, 5, 4);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_20, 0, 6, 4);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_20, 0, 7, 5);
            func_02016750((struct Unk02016750 *) &a0->mUnk_20, 0, 0xb,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 1), 0x20, 3, 7, 1, 0);
            func_02016750((struct Unk02016750 *) &a0->mUnk_20, 0, 0xc,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 2), 0x20, 3, 7, 1, 0);
            func_02016750((struct Unk02016750 *) &a0->mUnk_20, 0, 0xd,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 3), 0x20, 3, 3, 1, 0);
            break;
    }
}

static inline void func_ov009_020d1218_inline(UnkStruct_ov009_020d00c0 *a0) {
    func_ov009_020d0ca8(a0, a0->mUnk_14);
    a0->mUnk_20.func_02017c1c(a0->mUnk_252c);
    for (s32 i = 0; i < 0x10; i++) {
        a0->mUnk_23a8[i] = 0;
    }
    for (s32 i = 0; i < 8; i++) {
        func_ov009_020d0b1c((struct Unkov009_020d0b1cZ *) a0, i, i);
        func_ov009_020d0bdc((struct Unkov009_020d0bdcZ *) a0, i, i);
    }
}

s32 UnkStruct_ov009_020d00c0::func_ov009_020d1218() {
    if (mUnk_20.func_02017a6c(0) == 1) {
        return -2;
    }
    UnkStruct_020b617c *a = &data_020b617c;
    switch (mUnk_20.func_0201692c(1)) {
        case 5:
            if (mUnk_14 != 0) {
                mUnk_14 = 0;
                func_ov009_020d1218_inline(this);
                a->func_0202208c(0xf1);
                func_ov009_020d0e58(this, mUnk_14);
                return -2;
            }
            break;
        case 6:
            if (mUnk_14 != 1) {
                mUnk_14 = 1;
                func_ov009_020d1218_inline(this);
                a->func_0202208c(0xf1);
                func_ov009_020d0e58(this, mUnk_14);
                return -2;
            }
            break;
        case 7:
            if (mUnk_14 != 2) {
                mUnk_14 = 2;
                func_ov009_020d1218_inline(this);
                a->func_0202208c(0xf1);
                func_ov009_020d0e58(this, mUnk_14);
                return -2;
            }
            break;
        case 0:
            a->func_0202208c(0xe7);
            mUnk_20.func_02016c84(0, 0, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            mUnk_20.func_02017c64(0);
            return -2;
    }
    UnkStruct_020aa0f4 *b = data_020aa0f4.func_0200148c();
    if (b->func_ov016_020d0b0c_inline(2)) {
        a->func_0202208c(0xe7);
        mUnk_20.func_02016c84(0, 0, 1);
        data_020b61b0.func_02022538(0, 0x1e, 1);
        data_020b61b0.func_02022538(1, 0x1e, 1);
        mUnk_10 = 5;
        mUnk_20.func_02017c64(0);
        return -2;
    }
    if (b->func_ov016_020d0b0c_inline(0x200)) {
        if (mUnk_14 == 0) {
            mUnk_14 = 2;
        } else {
            mUnk_14--;
        }
        func_ov009_020d1218_inline(this);
        a->func_0202208c(0xf1);
        func_ov009_020d0e58(this, mUnk_14);
        return -2;
    }
    if (b->func_ov016_020d0b0c_inline(0x100)) {
        if (mUnk_14 == 2) {
            mUnk_14 = 0;
        } else {
            mUnk_14++;
        }
        func_ov009_020d1218_inline(this);
        a->func_0202208c(0xf1);
        func_ov009_020d0e58(this, mUnk_14);
        return -2;
    }
    return -2;
}

struct Unkov009_020d168cZ {
    /* 0000 */ s32 pad_00[8];
    /* 0020 */ u8 mUnk_20[0x250c];
    /* 252c */ s32 mUnk_252c;
    /* 2530 */ s32 pad_2530[29];
    /* 25a4 */ s32 mUnk_25a4;
};

struct Unkov009_020d168cY {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

void func_ov009_020d168c(struct Unkov009_020d168cZ *a0) {
    UnkStruct_020b617c *v1;

    if (func_02017a6c((s32) a0->mUnk_20, 0) == 1) {
        return;
    }
    v1 = &data_020b617c;
    if (func_0201692c((struct Unk020169a8Z *) a0->mUnk_20, 1) == 4 && func_02017a6c((s32) a0->mUnk_20, 0) == 0) {
        v1->func_0202208c(0xe6);
        func_ov009_020d2580((struct Unkov009_020d2580Z *) a0);
        a0->mUnk_25a4 = 1;
        return;
    }
    if ((u16) (data_020aa0f4.func_0200148c()->mUnk_06 & 1) == 0) {
        return;
    }
    if (func_02017a6c((s32) a0->mUnk_20, 0) != 0) {
        return;
    }
    if (a0->mUnk_252c <= 0) {
        return;
    }
    v1->func_0202208c(0xe6);
    func_ov009_020d2580((struct Unkov009_020d2580Z *) a0);
    a0->mUnk_25a4 = 1;
}
