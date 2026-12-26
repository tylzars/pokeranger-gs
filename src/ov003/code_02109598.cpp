#include "unk_plain_types.h"
#include "registers.h"
#include "ov003/code_0210919c.h"
#include "ov003/code_02116654.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021062ac.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "mi_memory.h"
#include "cache_flush_and_invalidate.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "ov003/code_02105c30.h"
#include "main/code_0201c000.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020fb4a8.h"

struct Unkov003_0210919cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_0210919cY {
    /* 00 */ struct Unkov003_0210919cZ mUnk_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[59];
    /* fc */ s32 mUnk_fc;
};

struct Unkov003_0210919cX {
    /* 000 */ struct Unkov003_0210919cY mUnk_00[3];
    /* 300 */ s32 pad_300[24];
    /* 360 */ s32 mUnk_360;
    /* 364 */ struct UnkS16x2 mUnk_364[2][0xc0];
    /* 964 */ s32 mUnk_964;
    /* 968 */ s32 mUnk_968;
    /* 96c */ s32 mUnk_96c;
    /* 970 */ s32 mUnk_970;
    /* 974 */ s32 mUnk_974;
};

CSkyCaptureAddBrowserState::CSkyCaptureAddBrowserState() : mUnk_94(0) {}

struct Unkov003_021095c4B {
    /* 0000 */ u8 pad_00[0xdf4];
    /* 0df4 */ CSkyUpper mUnk_df4;
    /* 0e08 */ u8 pad_e08[0x15a8];
    /* 23b0 */ struct Unkov003_021095c4D *mUnk_23b0;
};

struct Unkov003_021095c4D {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ struct Unkov003_020d52bc mUnk_60;
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ struct Unkov003_020fb8a8C mUnk_8c;
};

void CSkyCaptureAddBrowserState::func_v0(CStaffrollContext *p1) {
    struct Unkov003_021095c4B *a1 = (Unkov003_021095c4B *) p1;
    CG2DCell *v2;
    COBJText *v3;

    data_020bd444.func_0205f40c();
    data_020bd444.func_0205f41c(0x9b5);
    mUnk_08 = &a1->mUnk_23b0->mUnk_8c;
    data_020bd32c.func_0205c4b0(0, mUnk_08->mUnk_00[0]);
    data_020bd32c.func_0205c4b0(1, -0x100);
    data_020bd32c.func_0205c4b0(
        2, (s16) (u16) func_ov003_020d52bc(&a1->mUnk_23b0->mUnk_60));
    ((CStaffrollContext *) a1)->func_ov003_021019e8(0x10000e4);
    (&a1->mUnk_df4)->func_ov003_02112b74(6);
    func_0200b0dc(&mUnk_18.mUnk_38, 0xa55);
    func_0200b0dc(&mUnk_18.mUnk_54, 0xa56);
    func_0200b0dc(&mUnk_18.mUnk_00, 0xa57);
    func_0200b0dc(&mUnk_18.mUnk_1c, 0xa58);
    v2 = new CG2DCell;
    mUnk_90 = v2;
    v3 = new COBJText;
    mUnk_94 = v3;
    v3->func_v2(1);
    mUnk_0c = 0;
    mUnk_16 = 1;
    mUnk_17 = 0;
    mUnk_14 = 0;
}

void CSkyCaptureAddBrowserState::Proc(class CSkyContext *a1, s32 a2) {
    u8 b4[12];

    func_ov003_02109744(a1, a2, func_ov003_020fe698(), (s32) b4);
}

static inline BOOL func_ov003_02109744_inline(UnkStruct_0200ab40 *a0) {
    return a0->mUnk_00.mUnk_14 == 5;
}

static inline BOOL func_ov003_02109744_inline2(UnkStruct_0200ab40 *a0) {
    return a0->mUnk_1c.mUnk_14 == 5;
}

s32 func_ov003_02109744(CSkyCaptureAddBrowserState *a0, CSkyContext *a1, s32 a2, s32 a3, s32 a4) {
    CTouchPanel *a;
    CPadKey *b;

    a = gGameData.func_02001d9c();
    b = &gChapterProgress.mUnk_00;
    switch (a0->mUnk_17) {
        case 0:
            if (func_ov003_02109744_inline(&a0->mUnk_18) && func_ov003_02109744_inline2(&a0->mUnk_18)) {
                a0->func_ov003_02109744_inline(1);
            }
        case 1:
            if (a1->mUnk_df4.mUnk_10 == 0) {
                data_020bd31c->func_0205a3a4(2);
                func_0200ac1c(&a0->mUnk_18, 0, 0, 0x20, 0);
                func_0200aca8(&a0->mUnk_18, 0, 0, 0, 0x20);
                func_0200abe0(&a0->mUnk_18);
                func_0200abec((s32) &a0->mUnk_18);
                a0->mUnk_90->mUnk_00 = &a0->mUnk_18;
                func_0200b888(a0->mUnk_90, 0, 0x1000, 0);
                a0->mUnk_04 = data_020aa770.func_0200910c(0x10000e9);
                data_020b617c.func_0202208c(0x15a);
                a0->func_ov003_02109744_inline(2);
            }
            break;
        case 2:
            if (((Unk02009064 *) a0->mUnk_04)->func_0200937c() != 0) {
                if (data_ov003_0211e224.mUnk_00->func_ov003_020d4088() == 0) {
                    func_020097c4(1, 0, 0);
                }
                data_020b4da4.func_0201cccc(0x10000e9, 0x26, 0, 1, 0, 0, 1, 0);
                func_02006de4(a0->mUnk_94, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
                a0->mUnk_94->func_v3(0, 0x40, 0, 9, data_020aa770.func_0200918c(0x10000e9, 0x23), 1);
                a0->func_ov003_02109744_inline(3);
                func_ov003_020d41c8((Unkov003_020d41c8Z *) a1->mUnk_23b0, 2);
            }
            break;
        case 3:
            if (data_020b4da4.func_0201ceac() == 0) {
                if (a0->mUnk_16 < a0->mUnk_08->mUnk_20) {
                    data_020bd32c.func_0205c4b0(0, a0->mUnk_08->mUnk_00[a0->mUnk_16]);
                    data_020bd32c.func_0205c4b0(1, -0x100);
                    data_020bd32c.func_0205c4b0(
                        2, (s16) (u16) func_ov003_020d52bc(&a1->mUnk_23b0->mUnk_60));
                    (&a1->mUnk_df4)->func_ov003_02112b94(6);
                    a0->mUnk_16++;
                    a0->func_ov003_02109744_inline(4);
                    data_020b617c.func_0202208c(0x16f);
                    a0->mUnk_0c = 0;
                } else {
                    data_020b617c.func_0202208c(0x16f);
                    a0->func_ov003_02109744_inline(5);
                }
            }
            break;
        case 4:
            if (a1->mUnk_df4.mUnk_10 == 0) {
                if (a0->mUnk_0c == 0) {
                    data_020b617c.func_0202208c(0x15a);
                    a0->mUnk_0c = 1;
                }
                if (a->mUnk_0c != 0 || (u16) (b->mUnk_06 & 1) != 0) {
                    func_ov003_020d41c8((Unkov003_020d41c8Z *) a1->mUnk_23b0, 0);
                    if (a0->mUnk_16 < a0->mUnk_08->mUnk_20) {
                        data_020bd32c.func_0205c4b0(0, a0->mUnk_08->mUnk_00[a0->mUnk_16]);
                        data_020bd32c.func_0205c4b0(1, -0x100);
                        data_020bd32c.func_0205c4b0(
                            2, (s16) (u16) func_ov003_020d52bc(&a1->mUnk_23b0->mUnk_60));
                        (&a1->mUnk_df4)->func_ov003_02112b94(6);
                        a0->mUnk_0c = 0;
                        a0->mUnk_16++;
                        data_020b617c.func_0202208c(0x16f);
                    } else {
                        data_020b617c.func_0202208c(0x16f);
                        a0->func_ov003_02109744_inline(5);
                    }
                }
            }
            break;
        case 5:
            data_020b4da4.func_0201cec8();
            a1->mUnk_cfc.func_ov003_02101e2c(8, 0, 0x10, 0x2000);
            a1->mUnk_e44 = 4;
            break;
    }
    if (data_020b617c.func_02021c7c(0x57) == 0 && data_020b617c.func_02021c7c(0x58) == 0) {
        data_020b617c.func_020219b4(0x58);
        data_020b617c.func_02021b1c(0x57, 0);
    }
    a0->mUnk_10 = func_ov003_020d41dc((Unkov003_020d41c8Z *) a1->mUnk_23b0);
    func_0200b2c0(a0->mUnk_90);
    a0->mUnk_94->func_v9(0);
    return 0;
}

void CSkyCaptureAddBrowserState::func_v5(CSkyContext *a1) {
    CG2DCell *v2;

    func_02006d98(mUnk_94);
    if (mUnk_94 != NULL) {
        delete mUnk_94;
        mUnk_94 = NULL;
    }
    v2 = mUnk_90;
    if (v2 != 0) {
        delete v2;
        mUnk_90 = 0;
    }
    func_0200abfc((s32) &mUnk_18);
    func_0200ac0c((s32) &mUnk_18);
    data_020aa770.func_020091b0(0x10000e9);
    data_020bd444.func_0205f410();
}

void CSkyCaptureAddBrowserState::func_v4() {
    if (mUnk_17 < 3) {
        return;
    }
    if (mUnk_10 == 0) {
        return;
    }
    mUnk_94->func_v10(0);
}

s32 func_02021c7c(...);
s32 func_02021b1c(...);

void CSkyCaptureAddBrowserState::func_v3() {
    COBJText *v1;
    struct UnkS32x2 sp0;
    Unk0200b91c *pD = (Unk0200b91c *) &data_020aa7d4;

    if (mUnk_10 == 0) {
        return;
    }
    sp0.mUnk_00 = 0x78000;
    sp0.mUnk_04 = 0x10000;
    func_0200b95c(mUnk_90, reg_GX_DISPCNT & 0x300010, pD, &sp0);
    v1 = mUnk_94;
    v1->func_v10(0);
}

CSkyCaptureAddBrowserState::~CSkyCaptureAddBrowserState() {}

Unkov003_02109598 data_ov003_02126264;
