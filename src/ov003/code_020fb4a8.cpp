#include "ov003/code_020fb4a8.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_020096fc.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020023ac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fa7c8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02041f14.h"
#include "main/code_0200e724.h"
#include "ov003/code_020fc174.h"
#include "main/code_0201c000.h"
#include "main/code_0205f000.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0206149c.h"
#include "ov003/code_02107b10.h"
#include "registers.h"

void *func_0205f25c(void *a0, s32 a1);

struct Unkov003_020fb218 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 pad_05[0x1];
    /* 006 */ u16 mUnk_06;
    /* 008 */ struct Unkov003_020fb218C *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_020fb4a8 mUnk_10;
    /* 011 */ u8 pad_11[0x1b];
    /* 02c */ u8 mUnk_2c[0x1c];
    /* 048 */ u8 mUnk_48[0x1c];
    /* 064 */ u8 mUnk_64[0x24];
    /* 088 */ struct Unkov003_020fb4a8 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ COBJText *mUnk_110;
};

u8 data_ov003_0211c494[9] = "ProcMain";
u8 data_ov003_0211c4e8[27] = "CaptureAddBrowserState.cpp";

void func_ov003_020fb4a8(Unkov003_020fb218 *a0) {
    s32 v1;
    COBJText *v2;

    DC_StoreAll();
    func_0200ac1c((Unk0200ac1c *) &a0->mUnk_10, 0, 0, 0x20, 0);
    func_0200aca8((Unk0200aca8Z *) &a0->mUnk_10, 0, 0, 0, 0x20);
    func_0200abe0(&a0->mUnk_10);
    func_0200abec((s32) &a0->mUnk_10);
    a0->mUnk_88 = &a0->mUnk_10;
    func_0200b888((Unk0200b888 *) &a0->mUnk_88, 0, 0x1000, 0);
    if (((CCaptureContext *) ((*(Unkov003_0211e224 *) &data_ov003_0211e224).mUnk_00))->func_ov003_020d4088() == 0) {
        func_020097c4(1, 0, 0);
    }
    func_02006de4(a0->mUnk_110, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
    v1 = (s32) func_0200918c((void *) &data_020aa770, (Unk02026704Y *) 0x10000e9, 0x23);
    v2 = a0->mUnk_110;
    v2->func_v3(0, 0x40, 0, 9, (const void *) v1, 1);
}

void func_ov003_020fb5f8(Unkov003_020fb218 *a0, CCaptureContext *a1) {
    func_ov003_020d41c8((Unkov003_020d41c8Z *) a1, 0);
    data_020b617c.func_0202208c(0x16f);
    if (a1->mUnk_ac != 0) {
        ((CCaptureContext *) a1)->func_ov003_020d3d80(0xa);
        return;
    }
    if (func_ov003_020d3ca4((Unkov003_020d2284 *) a1) != 0) {
        ((CCaptureContext *) a1)->func_ov003_020d3d80(0xb);
        return;
    }
    data_020b61b0.func_02022538(0, 0x1e, 1);
    data_020b61b0.func_02022538(1, 0x1e, 1);
    a0->mUnk_06 = 0;
    a0->mUnk_04 = 3;
}

s32 CCaptureResultState::func_v2() {
    COBJText *v1;

    if (mUnk_04 < 2) {
        return;
    }
    if (mUnk_0c == 0) {
        return;
    }
    v1 = mUnk_110;
    v1->func_v10(0);
}

struct Unkov003_020fb6d0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline s32 GetObjCharVramMode(void) {
    return (s32) (reg_GX_DISPCNT & 0x300010);
}

void CCaptureResultState::func_v3() {
    struct Unkov003_020fb6d0Z sp0;
    struct Unk020aa7d4 *pD = (Unk020aa7d4 *) &data_020aa7d4;

    if (mUnk_04 < 2) {
        return;
    }
    if (mUnk_0c == 0) {
        return;
    }
    sp0.mUnk_00 = 0x78000;
    sp0.mUnk_04 = 0x10000;
    func_0200b95c((Unk0200b95c *) &mUnk_88, GetObjCharVramMode(), (Unk0200b91c *) pD, (void *) &sp0);
}

CCaptureResultState::~CCaptureResultState() {}

CCaptureAddBrowserState::CCaptureAddBrowserState() : mUnk_11c(0) {}

struct Unkov003_020fb78cB {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unkov003_0211e524 *mUnk_08;
    /* 0c */ u8 pad_0c[0x54];
    /* 60 */ struct Unkov003_020d52bc mUnk_60;
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ s16 mUnk_8c;
};

void CCaptureAddBrowserState::Init(CCaptureContext *p1) {
    struct Unkov003_020fb78cB *a1 = (Unkov003_020fb78cB *) p1;
    COBJText *v2;

    mUnk_0c = (Unkov003_020fb8a8C *) &a1->mUnk_8c;
    data_020bd32c.func_0205c4b0(0, mUnk_0c->mUnk_00[0]);
    data_020bd32c.func_0205c4b0(1, -0x100);
    ((Unk020bd32c *) ((&data_020bd32c)))
        ->func_0205c4b0(2, (s16) (u16) func_ov003_020d52bc((Unkov003_020d52bc *) &a1->mUnk_60));
    func_ov003_020d5c00(a1->mUnk_08, 4);
    func_0200b0dc(&mUnk_1c.mUnk_38, 0xa55);
    func_0200b0dc(&mUnk_1c.mUnk_54, 0xa56);
    func_0200b0dc(&mUnk_1c.mUnk_00, 0xa57);
    func_0200b0dc(&mUnk_1c.mUnk_1c, 0xa58);
    func_0200b29c((Unk0200b29cZ *) &mUnk_94);
    v2 = new COBJText;
    mUnk_11c = v2;
    v2->func_v2(1);
    mUnk_14 = 0;
    mUnk_10 = 1;
    mUnk_04 = 0;
    mUnk_06 = 0;
}

void CCaptureAddBrowserState::func_v1(Unkov003_020d2284 *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fb8a8(a1, a2, data_ov003_0211e234, (Unkov003_020fb8a8B *) b4);
}

static inline BOOL func_ov003_020fb8a8_inline(Unk0200ac1c *a0) {
    return a0->mUnk_14 == 5;
}

static inline BOOL func_ov003_020fb8a8_inline2(Unk0200ac1c *a0) {
    return a0->mUnk_1c.mUnk_14 == 5;
}

s32 func_ov003_020fb8a8(CCaptureAddBrowserState *a0, Unkov003_020d2284 *a1, s32 a2, Unkov003_0211df3c *a3,
                        Unkov003_020fb8a8B *a4) {
    data_020aa19c.func_02001d9c();
    switch (a0->mUnk_04) {
        case 0:
            if (func_ov003_020fb8a8_inline((Unk0200ac1c *) &a0->mUnk_1c) &&
                func_ov003_020fb8a8_inline2((Unk0200ac1c *) &a0->mUnk_1c)) {
                a0->func_ov003_020fb8a8_inline(1);
            }
        case 1:
            if (a1->mUnk_08->mUnk_10 == 0) {
                data_020bd31c->func_0205a3a4(2);
                func_0201da34((s32) &data_020b4da4);
                data_020b4da4.func_0201c65c(1, 0, 1);
                data_020aa2d4->func_02002960(1, "CaptureAddBrowserState.cpp", 0xb5, (const char *) data_ov003_0211c494);
                DC_StoreAll();
                func_0200ac1c((Unk0200ac1c *) &a0->mUnk_1c, 0, 0, 0x20, 0);
                func_0200aca8((Unk0200aca8Z *) &a0->mUnk_1c, 0, 0, 0, 0x20);
                func_0200abe0((Unk0200ac1c *) &a0->mUnk_1c);
                func_0200abec((s32) &a0->mUnk_1c);
                a0->mUnk_94.mUnk_00 = (Unk0200ad34 *) &a0->mUnk_1c;
                func_0200b888((Unk0200b888 *) &a0->mUnk_94, 0, 0x1000, 0);
                a0->mUnk_08 = func_0200910c(&data_020aa770, 0x10000e9);
                data_020b617c.func_0202208c(0x15a);
                a0->func_ov003_020fb8a8_inline(2);
            }
            break;
        case 2:
            if (func_0200937c((Unk02009370 *) a0->mUnk_08) != 0) {
                if (((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_ov003_020d4088() == 0) {
                    func_020097c4(1, 0, 0);
                }
                func_0201cccc(&data_020b4da4, (Unk02026704Y *) 0x10000e9, 0x26, 0, 1, 0, 0, 0, 0);
                func_02006de4(a0->mUnk_11c, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
                a0->mUnk_11c->func_v3(
                    0, 0x40, 0, 9, (const char *) func_0200918c(&data_020aa770, (Unk02026704Y *) 0x10000e9, 0x23), 1);
                a0->func_ov003_020fb8a8_inline(3);
                func_ov003_020d41c8((Unkov003_020d41c8Z *) a1, 2);
            }
            break;
        case 3:
            if (data_020b4da4.func_0201ceac() == 0) {
                if (a0->mUnk_10 < a0->mUnk_0c->mUnk_20) {
                    data_020bd32c.func_0205c4b0(0, a0->mUnk_0c->mUnk_00[a0->mUnk_10]);
                    data_020bd32c.func_0205c4b0(1, -0x100);
                    data_020bd32c.func_0205c4b0(2, (s16) (u16) func_ov003_020d52bc(&a1->mUnk_60));
                    func_ov003_020d5c54(a1->mUnk_08, 4);
                    a0->mUnk_10++;
                    a0->func_ov003_020fb8a8_inline(4);
                    data_020b617c.func_0202208c(0x16f);
                    a0->mUnk_14 = 0;
                } else {
                    data_020b617c.func_0202208c(0x16f);
                    a0->func_ov003_020fb8a8_inline(5);
                }
            }
            break;
        case 4:
            if (a1->mUnk_08->mUnk_10 == 0) {
                if (a0->mUnk_14 == 0) {
                    data_020b617c.func_0202208c(0x15a);
                    a0->mUnk_14 = 1;
                }
                if (func_ov003_020d4110(a1) != 0) {
                    if (a0->mUnk_10 < a0->mUnk_0c->mUnk_20) {
                        data_020bd32c.func_0205c4b0(0, a0->mUnk_0c->mUnk_00[a0->mUnk_10]);
                        data_020bd32c.func_0205c4b0(1, -0x100);
                        data_020bd32c.func_0205c4b0(2, (s16) (u16) func_ov003_020d52bc(&a1->mUnk_60));
                        func_ov003_020d5c54(a1->mUnk_08, 4);
                        a0->mUnk_14 = 0;
                        a0->mUnk_10++;
                        data_020b617c.func_0202208c(0x16f);
                    } else {
                        data_020b617c.func_0202208c(0x16f);
                        a0->func_ov003_020fb8a8_inline(5);
                    }
                }
            }
            break;
        case 5:
            data_020b4da4.func_0201cec8();
            if (func_ov003_020d3ca4(a1) != 0) {
                ((CCaptureContext *) a1)->func_ov003_020d3d80(11);
            } else {
                data_020b61b0.func_02022538(0, 30, 1);
                data_020b61b0.func_02022538(1, 30, 1);
                a0->func_ov003_020fb8a8_inline(6);
            }
            break;
        case 6:
            if (data_020b61b0.func_02022664(0) == 0) {
                a4->mUnk_01 = 200;
                ((UnkStruct_020fb8a8 *) a3)->func_v2(a4, 1);
                return 1;
            }
            break;
    }
    a0->mUnk_18 = func_ov003_020d41dc((Unkov003_020d41c8Z *) a1);
    if (a0->mUnk_04 >= 3) {
        func_0200b2c0((Unk0200b2c0_2 *) &a0->mUnk_94);
        a0->mUnk_11c->func_v9(0);
    }
    if (data_020b617c.func_02021c7c(0x57) == 0 && data_020b617c.func_02021c7c(0x58) == 0) {
        data_020b617c.func_020219b4(0x58);
        data_020b617c.func_02021b1c(0x57, 0);
    }
    return 0;
}

void CCaptureAddBrowserState::func_v4(Unkov003_020f953cY *a1) {
    func_02006d98((Unk02006d08_4 *) mUnk_11c);
    if (mUnk_11c != NULL) {
        delete mUnk_11c;
        mUnk_11c = NULL;
    }
    func_0200abfc((s32) &mUnk_1c);
    func_0200ac0c((s32) &mUnk_1c);
    data_020aa770.func_020091b0(0x10000e9);
}

s32 CCaptureAddBrowserState::func_v2() {
    if (mUnk_04 < 3) {
        return;
    }
    if (mUnk_18 == 0) {
        return;
    }
    mUnk_11c->func_v10(0);
}

extern u8 data_ov003_0211c494[];
extern u8 data_ov003_0211c4e8[];
s32 func_02021c7c(...);
s32 func_020219b4(...);
s32 func_02021b1c(...);

void CCaptureAddBrowserState::func_v3() {
    struct Unkov003_020fb6d0Z sp0;
    struct Unk020aa7d4 *pD = (Unk020aa7d4 *) &data_020aa7d4;

    if (mUnk_04 < 3) {
        return;
    }
    if (mUnk_18 == 0) {
        return;
    }
    sp0.mUnk_00 = 0x78000;
    sp0.mUnk_04 = 0x10000;
    func_0200b95c((Unk0200b95c *) &mUnk_94, GetObjCharVramMode(), (Unk0200b91c *) pD, (void *) &sp0);
}

CCaptureAddBrowserState::~CCaptureAddBrowserState() {}

CCaptureCheckReleaseState::CCaptureCheckReleaseState() {}

extern u8 data_020b7c78[];
extern u8 data_ov003_0211e46c[];
extern u8 data_ov003_0211e4a4[];

void CCaptureCheckReleaseState::Init(CCaptureContext *p1) {
    class CCaptureCheckReleaseState *a1 = (CCaptureCheckReleaseState *) p1;
    s32 v4;
    void *v6;
    s32 v7;
    s32 v3;
    struct Unkov003_020fc174E *v2;
    CActorManage *v1;

    mUnk_14 = data_020b797c.mUnk_0c[0].mUnk_04;
    data_020bd32c.func_0205c4b0(0, mUnk_14);
    data_020bd32c.func_0205c4b0(1, -0x100);
    data_020bd32c.func_0205c4b0(2, 3);
    func_ov003_020d5c00((Unkov003_0211e524 *) a1->mUnk_08, 5);
    func_ov003_020f833c(data_ov003_0211e228);
    func_0200e588((Unk0200e724Z *) data_ov003_0211e46c);
    func_0200e588((Unk0200e724Z *) data_ov003_0211e4a4);
    v1 = &mUnk_1c;
    v1->func_v3(2);
    mUnk_30 = (CActor *) ((CActorManage *) &mUnk_1c)->func_02012934(0, 1);
    mUnk_38 = (Unkov003_020fc174E *) func_02041f5c((s32) data_020b7c78, (s32) (u16) mUnk_14);
    mUnk_3c = (Unkov003_020fc174F *) data_020bd37c.func_0205f25c((u16) mUnk_14);
    v2 = mUnk_38;
    v3 = 0x4c;
    for (v4 = 0; v4 < 4; v4++) {
        if (mUnk_38->mUnk_40[v4] >= 0xf) {
            v3 = 0x6c;
            break;
        }
    }
    v6 = &data_ov003_0211e4dc;
    v7 = (s32) func_0200e61c((Unkov003_0211e4dc *) v6, v2->mUnk_0c + 0x6b7, -1, v3);
    if (v7 != 0) {
        func_0200e920((Unk0200e724Z *) v6, (Unk0200e61cZ *) v7);
    }
    func_0200e9cc(v6, mUnk_38->mUnk_0c + 0x6b7, 0xff, 0xc, 0, 0, 0, 0, 0, 0);
    mUnk_16 = 0;
    mUnk_10 = 0;
}

void CCaptureCheckReleaseState::func_v1(Unkov003_020d2284 *p1, s32 p2) {
    s32 a1 = (s32) p1;
    s32 a2 = (s32) p2;
    CActorManage *v1;
    u8 sp4[12];

    func_ov003_020fc174((Unkov003_020fc174B *) a1, a2, (Unkov003_0211df3c *) data_ov003_0211e234, (u8 *) sp4);
    v1 = &mUnk_1c;
    v1->func_v6(a2);
}
