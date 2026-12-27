#include "unk_plain_types.h"
#include "ov030/code_020d00c0_ov030.h"
#include "registers.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012fe8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_02074f54.h"
#include "code_02094ec4.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5114.h"
#include "ov030/code_020d4eb4.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"
#include "main/code_02000b98.h"
#include "main/code_0200e724.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201ab68.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov003/code_02108580.h"
#include "ov030/code_020d1840.h"
#include "ov030/code_020d226c.h"
#include "ov030/code_020d5294_ov030.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_02060010.h"
#include "main/code_02016094.h"
#include "code_02069274.h"
#include "main/code_0201c47c.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205b768.h"
#include "mi_memory.h"
#include "main/code_02028e3c.h"
#include "main/code_0201d5ac.h"
#include "main/code_0200148c.h"
#include "ov030/code_020d2ed4.h"
#include "main/code_02012314.h"
#include "main/code_02001000.h"
#include "ov003/code_020d18d8.h"
#include "code_020744a4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0201d73c.h"
#include "code_0206cc18.h"
#include "main/code_0201fd68.h"
#include "ov007/code_020d0b1c.h"
#include "ov002/code_021160d8.h"
#include "main/code_0203e000.h"
#include "main/code_02008470.h"

CSignMemoListState data_ov030_020d5eec;

CSignMemoListState::CSignMemoListState() {}

Unkov030_020d0f5c::Unkov030_020d0f5c() {}

static inline u8 *CSignMemoListState_func_v0_inline4(Unk020bd320A *a, s32 b) {
    return &a->mUnk_5d0c[b];
}

static inline BOOL CSignMemoListState_func_v0_inline5(Unk020bd32c &a, s32 b) {
    return *CSignMemoListState_func_v0_inline4(a.func_0205c3a4_inline(), b) != 0;
}

static inline void CSignMemoListState_func_v0_inline(CSignMemoWindow *a, s32 b) {
    a->mUnk_ccc = (b & 3) * 0x30000 + 0x18000;
    a->mUnk_cd0 = (b >> 2) * 0x38000 + 0x28000;
}

static inline void CSignMemoListState_func_v0_inline3(Mover *a, s32 b, s32 c, s32 d) {
    a->mMoveKind = b;
    a->mPosition.mUnk_00 = c;
    a->mPosition.mUnk_04 = d;
    a->mMoveFrames = 0;
    a->mMoveFrameCount = 0;
}

static inline BOOL CSignMemoListState_func_v0_inline2(CSignMemoContext *a) {
    return (a->mUnk_58 & 8) != 0;
}

void CSignMemoListState::func_v0(CSignMemoContext *a1) {
    struct ActorData *v1;
    s32 v2;
    s32 v3;

    GX_ResetBankForBG();
    GX_ResetBankForOBJ();
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(0x10);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    GX_SetVisiblePlane(0x3);
    data_ov030_020d5e20->func_ov030_020d08a8(0x100010c);
    mUnk_08 = 0;
    mUnk_1b1f0 = a1->mUnk_94;
    mUnk_1b1fc = a1->mUnk_98;
    mUnk_1b1f4 = mUnk_1b1f0 & 3;
    mUnk_1b1f8 = (mUnk_1b1f0 - (mUnk_1b1fc << 2)) >> 2;
    mUnk_1b204 = -1;
    CSignMemoListState_func_v0_inline3(&mUnk_1b1ac, MOVER_KIND_NONE, 0, mUnk_1b1fc * -0x38000);
    a1->mUnk_58 |= 4;
    v1 = a1->mUnk_18.FindOrLoadData(0x1900, 0xff, 0x25, 0, 0, 0, 0, 0, 0);
    mUnk_1b1ec = 0;
    v2 = 3;
    v3 = 0x2000;
    for (s32 i = 0; i < 31; i++) {
        if (CSignMemoListState_func_v0_inline5(data_020bd32c, i) == TRUE &&
            data_ov030_020d5ed0.func_ov030_020d0968(i) >= 0) {
            mUnk_c50[mUnk_1b1ec].func_ov030_020d51a8();
            mUnk_c50[mUnk_1b1ec].func_0203ead4(v1);
            mUnk_c50[mUnk_1b1ec].mUnk_c28 = 0x2aa;
            CSignMemoListState_func_v0_inline(&mUnk_c50[mUnk_1b1ec], mUnk_1b1ec);
            Unk020bd320A *v4 = data_020bd32c.func_0205c3a4_inline();
            mUnk_c50[mUnk_1b1ec].func_ov030_020d5038(v4->mUnk_1f0c[i], v4->mUnk_5d0c[i]);
            mUnk_c50[mUnk_1b1ec].func_ov030_020d5088();
            mUnk_c50[mUnk_1b1ec].mUnk_cc8 = v2;
            mUnk_c50[mUnk_1b1ec].func_ov030_020d5294(v3, v2, i);
            mUnk_c50[mUnk_1b1ec].mUnk_c24 = 8;
            v3 += 0xc0;
            v2++;
            if (v2 >= 0xf) {
                v2 = 3;
            }
            mUnk_1b1ec++;
        }
    }
    if (CSignMemoListState_func_v0_inline2(a1) == TRUE) {
        mUnk_1b200 = mUnk_1b1ec - 4;
    } else {
        mUnk_1b200 = mUnk_1b1ec - 5;
    }
    if (mUnk_1b200 > 0) {
        mUnk_1b200 >>= 2;
    } else {
        mUnk_1b200 = 0;
    }
    func_ov030_020d1564();
    func_ov030_020d1864();
    func_ov030_020d1ad0();
    func_ov030_020d1ecc(mUnk_1b1fc << 2);
    mUnk_10.func_ov030_020d4fa0();
    mUnk_10.func_0203ead4(v1);
    mUnk_10.mUnk_c28 = 0x1000;
    if (data_020bd32c.func_0205c3a4_inline()->mUnk_5d0c[mUnk_c50[mUnk_1b1f0].mUnk_c3c] != 0) {
        func_ov030_020d21e8();
    }
    func_ov030_020d1f18(mUnk_1b1f0);
    mUnk_04 = 0;
}

void CSignMemoListState::func_v1(CSignMemoContext *a1, s32 a2) {
    UnkStruct_020b61b0 *v1 = &data_020b61b0;
    s32 v3;
    u32 v4;

    switch (mUnk_04) {
        case 0:
            v1->func_020224f0(0, 0x1e, 1);
            v1->func_020224f0(1, 0x1e, 1);
            mUnk_04 = 1;
            break;
        case 1:
            if (v1->func_02022664(0) == 0) {
                mUnk_0c = 0;
                mUnk_04 = 2;
            }
            break;
        case 2:
            v3 = func_ov030_020d226c(a1);
            if (v3 < 0) {
                mUnk_1adb0[3].mUnk_04.SetAnimation(1, 0x1000, 0);
                data_020b617c.func_0202208c(0xe7);
                s32 v5 = (a1->mUnk_58 & 8) != 0;
                if (v5 == 1) {
                    v1->func_02022538(0, 0x1e, 1);
                    v1->func_02022538(1, 0x1e, 1);
                } else {
                    v1->func_02022538(0, 0x1e, 2);
                    v1->func_02022538(1, 0x1e, 2);
                }
                mUnk_04 = 4;
            } else if (v3 > 0) {
                data_020b617c.func_0202208c(0xe6);
                mUnk_1ad0c.ClearBox(0, 0);
                class MessageFiles *v7 = &gMessageFiles;
                if (mUnk_1b1f0 < mUnk_1b1ec) {
                    mUnk_1ad0c.PrintText(0, 0x28, 7, 1, v7->GetMessage(0x1000104, 0x26), 1);
                } else {
                    mUnk_1ad0c.PrintText(0, 0x28, 7, 1, v7->GetMessage(0x1000104, 0x29), 1);
                }
                s32 v8 = 3;
                func_ov030_020d2ad0(0xb, 0xc, 0x18, 0xa, 0x14, 0xc, v8);
                v1->func_02022538(0, 0xf, 1);
                v1->func_02022538(1, 0xf, 1);
                mUnk_04 = v8;
            }
            break;
        case 3:
            if (v1->func_02022664(0) == 0) {
                if (mUnk_1b1f0 < mUnk_1b1ec) {
                    a1->mUnk_54 = 2;
                } else {
                    a1->mUnk_54 = 3;
                }
            }
            break;
        case 4:
            if (v1->func_02022664(0) == 0) {
                s32 v6 = (a1->mUnk_58 & 8) != 0;
                if (v6 == 1) {
                    data_020bd32c.func_0205c4b0(0, 3);
                    if (a1->mUnk_60 < 0) {
                        a1->mUnk_60 = 0x14;
                    }
                } else if (a1->mUnk_60 < 0) {
                    a1->mUnk_60 = 7;
                }
            }
            break;
    }
    if (mUnk_1b1ac.mMoveKind != MOVER_KIND_NONE) {
        mUnk_1b1ac.AdvanceMove(a2);
    }
    for (v4 = 0; v4 < 5; v4++) {
        if (mUnk_1adb0[v4].mUnk_00 == 1) {
            mUnk_1adb0[v4].mUnk_04.AdvanceAnimation();
            if (mUnk_1adb0[v4].mUnk_8c.mMoveKind != MOVER_KIND_NONE) {
                mUnk_1adb0[v4].mUnk_8c.AdvanceMove(a2);
            }
        }
    }
}

void CSignMemoListState::func_v5(CSignMemoContext *a1) {
    u32 v4;
    CSignMemoWindow *v3;
    u32 v2;
    ObjFiles *v1;

    v1 = mUnk_1a900;
    v2 = 0;
    do {
        v1->UnloadCellFile();
        v1->UnloadAnimFile();
        v2++;
        v1++;
    } while (v2 < 8);
    v3 = mUnk_c50;
    v4 = 0;
    do {
        v3->func_ov030_020d51b4();
        v4++;
        v3++;
    } while (v4 < 0x1f);
    mUnk_1acc0.Release();
    mUnk_1ad0c.Release();
    func_ov030_020d1840(&mUnk_1ad58);
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
}

struct Unk020d1480Pos {
    s32 x, y;
    ~Unk020d1480Pos() {}
};

void CSignMemoListState::func_v3() {
    struct OamBuffer *h;
    s32 v2;
    u32 v7;

    if (data_ov030_020d5e30.mUnk_90 != 0) {
        if (mUnk_1b1f0 >= mUnk_1b1ec) {
            return;
        }
        mUnk_10.func_0203ed2c();
        return;
    }
    h = (struct OamBuffer *) &gScreenOamBuffers;
    for (v2 = 0; v2 < mUnk_1b1ec; v2++) {
        func_ov030_020d51f0(&mUnk_c50[v2], &mUnk_1b1ac.mPosition);
    }
    for (v7 = 0; v7 < 5; v7++) {
        if (mUnk_1adb0[v7].mUnk_00 == 1) {
            Mover *v5 = &mUnk_1adb0[v7].mUnk_8c;
            Unk020d1480Pos pos = *(Unk020d1480Pos *) &v5->mPosition;
            DrawOamsToOamBuffer(&mUnk_1adb0[v7].mUnk_04, reg_GX_DISPCNT & 0x300010, h, &pos);
        }
    }
}

void CSignMemoListState::func_v4() {
    s32 v1;

    v1 = GX_GetVisiblePlane();
    if (data_ov030_020d5e30.mUnk_90 != 0) {
        v1 &= ~0x18;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208 | 0x8000;
        if (mUnk_1b1f0 < mUnk_1b1ec) {
            reg_G2_BG1OFS = 0;
        } else {
            reg_G2_BG1OFS = 0x1000000;
        }
        reg_G2_BG2OFS = 0;
    } else {
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 4 | 0x8000;
        struct Unk020d1480Pos pos = *(struct Unk020d1480Pos *) &mUnk_1b1ac.mPosition;
        reg_G2_BG1OFS = 0x1ff0000 & (-pos.y >> 0xc) - 0x28 << 0x10;
        reg_G2_BG2OFS = 0x100;
        v1 |= 0x18;
    }
    GX_SetVisiblePlane(v1);
}

void CSignMemoListState::func_ov030_020d1564() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 t0;
    s32 t1;

    struct BgFiles b0;
    t1 = 3;
    t0 = (reg_G2_BG3CNT & 0x43) | 0x204 | 0x400;
    reg_G2_BG3CNT = t0;
    mUnk_1ad58.mBg = t1;
    func_ov030_020d17ac(&mUnk_1ad58, 0x2595, 0x2596, 0x2597);
    func_ov030_020d17f8(&mUnk_1ad58);
    v1 = ((*&data_ov030_020d5e20)->mUnk_58 & 8) != 0;
    if (v1 == 0) {
        func_ov030_020d2ad0(0xb, 0, 0x1b, 0xa, 0x14, 0xc, 3);
    }
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 4 | 0x8000;
    b0.mBg = 1;
    b0.LoadFile(&b0.mScreenFile, 0x2598, 0);
    DC_StoreAll();
    v2 = ((*&data_ov030_020d5e20)->mUnk_58 & 8) != 0;
    if (v2 == 1) {
        v3 = mUnk_1b1ec;
        v4 = (v3 & 3) * 6 + 3;
        v5 = v3 >> 2;
        func_ov030_020d2b4c(&b0, 0x15, 0x38, v4, v5 * 7, 6, 7);
    }
    DC_StoreAll();
    b0.UploadScreenMap(0, 0, 0);
    b0.UnloadScreenFile();
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208;
    b0.mBg = 1;
    func_ov030_020d17ac(&b0, 0x2599, 0x259a, 0x259b);
    b0.UploadChars(0, 0, 0);
    b0.UploadScreenMap(0, 0, 0);
    func_ov030_020d1840(&b0);
    b0.LoadFile(&b0.mScreenFile, 0x259d, 0);
    DC_StoreAll();
    b0.UploadScreenMap(0, 0x800, 0);
    b0.UnloadScreenFile();
}

void CSignMemoListState::func_ov030_020d17ac(struct BgFiles *a1, s32 a2, s32 a3, s32 a4) {
    a1->LoadFile(&a1->mCharFile, a2, 0);
    a1->LoadFile(&a1->mPaletteFile, a3, 0);
    a1->LoadFile(&a1->mScreenFile, a4, 0);
    DC_StoreAll();
}

void CSignMemoListState::func_ov030_020d17f8(struct BgFiles *a1) {
    a1->UploadChars(0, 0, 0);
    a1->UploadScreenMap(0, 0, 0);
    a1->UploadPalette(0, 0, 0);
}

void CSignMemoListState::func_ov030_020d1840(BgFiles *a1) {
    a1->UnloadCharFile();
    a1->UnloadScreenFile();
    a1->UnloadPaletteFile();
}

void CSignMemoListState::func_ov030_020d1864() {
    CBGText *v1;
    CBGText *v2;
    const void *v3;
    CBGText *v4;

    data_ov030_020d5e20->func_ov030_020d08a8(0x1000104);
    gPaletteFiles.UploadRowByFileId(0, 0, 0xe, 0x1000117);
    gPaletteFiles.UploadRowByFileId(0, 0, 0xf, 0x1000116);
    mUnk_1acc0.SetupBg(2, 4, 3);
    v1 = &mUnk_1acc0;
    v1->InitBoxes(1);
    mUnk_1acc0.InitBox(0, 0x20, 4, 0, 0x16, 0x100, -1, 0, 0xe, 0x1000115, 0);
    mUnk_1ad0c.SetupBg(2, 5, 3);
    v2 = &mUnk_1ad0c;
    v2->InitBoxes(3);
    mUnk_1ad0c.InitBox(0, 0xa, 3, 0xb, 0x14, 1, -1, 0, 0xe, 0x1000115, 0);
    mUnk_1ad0c.InitBox(1, 0xd, 3, 1, 1, 0x1f, -1, 0, 0xe, 0x1000115, 0);
    v3 = gMessageFiles.GetMessage(0x1000104, 0x25);
    v4 = &mUnk_1ad0c;
    v4->PrintText(1, 0x33, 7, 3, v3, 1);
    mUnk_1ad0c.InitBox(2, 0xb, 3, 0xf, 2, 0x46, -1, 0, 0xe, 0x1000115, 0);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xc | 0x4400;
}

static inline void func_ov030_020d1ad0_inline2(ObjFiles *a0, s32 *a1, s32 *a2, s32 a3) {
    s32 b = a0->UploadChars(0, 0, *a1, 0);
    s32 c = a0->UploadPalette(0, 0, *a2, a3);
    *a1 += b;
    a0->UnloadCharFile();
    a0->UnloadPaletteFile();
    *a2 += c;
}

static inline void func_ov030_020d1ad0_inline(Unkov030_020d0f5c *a0, s32 a1, s32 a2) {
    a0->mUnk_8c.mMoveKind = MOVER_KIND_NONE;
    a0->mUnk_8c.mPosition.mUnk_00 = a1;
    a0->mUnk_8c.mPosition.mUnk_04 = a2;
}

// non-matching: size
void CSignMemoListState::func_ov030_020d1ad0() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    LoadBinaryFile(&mUnk_1a900[0].mCellFile, 0xa69);
    LoadBinaryFile(&mUnk_1a900[0].mAnimFile, 0xa6a);
    LoadBinaryFile(&mUnk_1a900[0], 0xa6b);
    LoadBinaryFile(&mUnk_1a900[0].mPaletteFile, 0xa6c);
    LoadBinaryFile(&mUnk_1a900[1].mCellFile, 0xa01);
    LoadBinaryFile(&mUnk_1a900[1].mAnimFile, 0xa02);
    LoadBinaryFile(&mUnk_1a900[1], 0xa03);
    LoadBinaryFile(&mUnk_1a900[1].mPaletteFile, 0xa04);
    LoadBinaryFile(&mUnk_1a900[2].mCellFile, 0x259f);
    LoadBinaryFile(&mUnk_1a900[2].mAnimFile, 0x259e);
    LoadBinaryFile(&mUnk_1a900[2], 0x25a0);
    LoadBinaryFile(&mUnk_1a900[2].mPaletteFile, 0x25a1);
    DC_StoreAll();
    v1 = 0;
    v2 = 0;
    func_ov030_020d1ad0_inline2(&mUnk_1a900[0], &v1, &v2, 0x40);
    func_ov030_020d1ad0_inline2(&mUnk_1a900[1], &v1, &v2, 0x20);
    mUnk_1a900[2].UploadChars(0, 0, v1, 0);
    mUnk_1a900[2].UploadPalette(0, 0, 0x1e0, 0x20);
    mUnk_1a900[2].UnloadCharFile();
    mUnk_1a900[2].UnloadPaletteFile();
    mUnk_1adb0[0].mUnk_04.mFiles = &mUnk_1a900[0];
    func_ov030_020d1ad0_inline(&mUnk_1adb0[0], 0xec000, 0x28000);
    mUnk_1adb0[0].mUnk_8c.mMoveFrames = 0;
    mUnk_1adb0[0].mUnk_8c.mMoveFrameCount = 0;
    mUnk_1adb0[0].mUnk_00 = 1;
    mUnk_1adb0[1].mUnk_04.mFiles = &mUnk_1a900[0];
    func_ov030_020d1ad0_inline(&mUnk_1adb0[1], 0xec000, 0x88000);
    mUnk_1adb0[1].mUnk_8c.mMoveFrames = 0;
    mUnk_1adb0[1].mUnk_8c.mMoveFrameCount = 0;
    mUnk_1adb0[1].mUnk_00 = 1;
    if (mUnk_1b200 != 0) {
        mUnk_1adb0[2].mUnk_04.mFiles = &mUnk_1a900[0];
        mUnk_1adb0[2].mUnk_04.SetAnimation(6, 0x1000, 0);
        func_ov030_020d1ad0_inline(&mUnk_1adb0[2], 0xec000,
                                   (s32) (((s64) (mUnk_1b1fc << 0x12) << 0xc) / (mUnk_1b200 << 0xc)) + 0x38000);
        mUnk_1adb0[2].mUnk_8c.mMoveFrames = 0;
        mUnk_1adb0[2].mUnk_8c.mMoveFrameCount = 0;
        mUnk_1adb0[2].mUnk_00 = 1;
        mUnk_1adb0[0].mUnk_04.SetAnimation(1, 0x1000, 0);
        mUnk_1adb0[1].mUnk_04.SetAnimation(4, 0x1000, 0);
    } else {
        mUnk_1adb0[0].mUnk_04.SetAnimation(0, 0x1000, 0);
        mUnk_1adb0[1].mUnk_04.SetAnimation(3, 0x1000, 0);
    }
    mUnk_1adb0[3].mUnk_04.mFiles = &mUnk_1a900[1];
    mUnk_1adb0[3].mUnk_04.SetAnimation(0, 0x1000, 0);
    func_ov030_020d1ad0_inline(&mUnk_1adb0[3], 0xe6000, 0x2000);
    mUnk_1adb0[3].mUnk_8c.mMoveFrames = 0;
    mUnk_1adb0[3].mUnk_8c.mMoveFrameCount = 0;
    mUnk_1adb0[3].mUnk_00 = 1;
    mUnk_1adb0[4].mUnk_04.mFiles = &mUnk_1a900[2];
    mUnk_1adb0[4].mUnk_04.SetAnimation(0, 0x1000, 0);
    func_ov030_020d1ad0_inline(&mUnk_1adb0[4], mUnk_1b1f4 * 0x30000 + 0x17000, mUnk_1b1f8 * 0x38000 + 0x27000);
    mUnk_1adb0[4].mUnk_8c.mMoveFrames = 0;
    mUnk_1adb0[4].mUnk_8c.mMoveFrameCount = 0;
    mUnk_1adb0[4].mUnk_00 = 1;
}

void CSignMemoListState::func_ov030_020d1ecc(s32 a1) {
    s32 v1;
    s32 v2;
    CSignMemoWindow *v3;

    v1 = a1;
    v2 = v1 + 8;
    if (v1 >= v2) {
        return;
    }
    v3 = &mUnk_c50[v1];
    do {
        if (v1 < mUnk_1b1ec) {
            v3->func_ov030_020d5384();
        }
        v1++;
        v3++;
    } while (v1 < v2);
}

void CSignMemoListState::func_ov030_020d1f18(s32 a1) {
    class MessageFiles *v1 = &gMessageFiles;
    const char *v2;
    s32 v3;
    s32 v4;
    u8 v5[16];

    if (a1 < mUnk_1b1ec) {
        v3 = mUnk_c50[mUnk_1b1f0].mUnk_c3c;
        v4 = data_ov030_020d5ed0.func_ov030_020d0968(v3);
        if (v4 == 0) {
            v4 = data_020bd32c.func_0205e3b0();
        }
        v2 = v1->GetMessage(0x100010c, (data_020bd37c.func_0205f25c(v4))->mUnk_2e);
        mUnk_1ad0c.ClearBox(2, 0);
        CopyUppercase((s8 *) v2, v5, -1);
        mUnk_1ad0c.PrintText(2, 0x2c, 5, 1, v5, 1);
        s32 v6 = (data_ov030_020d5e20->mUnk_58 & 8) != 0;
        if (v6 == 1) {
            v2 = v1->GetMessage(0x1000104, 0x26);
            mUnk_1ad0c.ClearBox(0, 0);
            mUnk_1ad0c.PrintText(0, 0x28, 6, 1, v2, 1);
        }
        v2 = v1->GetMessage(0x1000104, data_ov030_020d5ed0.func_ov030_020d09ac(v3));
        mUnk_1acc0.ClearBox(0, 0);
        mUnk_1acc0.PrintText(0, 0x80, 0, 1, v2, 1);
        return;
    }
    s32 v6 = (data_ov030_020d5e20->mUnk_58 & 8) != 0;
    if (v6 == 1) {
        mUnk_1ad0c.ClearBox(2, 0);
        mUnk_1acc0.ClearBox(0, 0);
        mUnk_1acc0.PrintText(0, 0x80, 0, 1, v1->GetMessage(0x1000104, 0x28), 1);
        v2 = v1->GetMessage(0x1000104, 0x29);
        mUnk_1ad0c.ClearBox(0, 0);
        mUnk_1ad0c.PrintText(0, 0x28, 6, 1, v2, 1);
    }
}

static inline void LoadMemoImage(CSignMemoObject *view, Unk020bd320A *save, s32 slot, Unk020031ac pos) {
    view->func_ov030_020d5038(save->mUnk_1f0c[slot], save->mUnk_5d0c[slot]);
}

void CSignMemoListState::func_ov030_020d21e8() {
    s32 v1;
    CSignMemoWindow *v2;
    s32 slot;

    v1 = mUnk_1b1f0;
    if (v1 >= mUnk_1b1ec) {
        return;
    }
    v2 = &mUnk_c50[v1];
    slot = v2->mUnk_c3c;
    Unk020031ac pos = *&v2->mUnk_c34;
    mUnk_10.mUnk_c34 = pos;
    LoadMemoImage(&mUnk_10, data_020bd32c.func_0205c3a4_inline(), slot, pos);
}

const struct UnkS16x4 data_ov030_020d5738[12] = {
    {230, 2, 24, 24},  {236, 40, 16, 16}, {236, 136, 16, 16}, {80, 166, 96, 18}, {24, 40, 40, 48},  {72, 40, 40, 56},
    {120, 40, 40, 56}, {168, 40, 40, 56}, {24, 96, 40, 56},   {72, 96, 40, 56},  {120, 96, 40, 56}, {168, 96, 40, 56},
};

static inline s32 Contains020d226c(const struct UnkS16x4 *r, s32 x, s32 y) {
    if (x >= r->mUnk_00 && x < (s16) (r->mUnk_00 + r->mUnk_04) && y >= r->mUnk_02 &&
        y < (s16) (r->mUnk_02 + r->mUnk_06)) {
        return 1;
    }
    return 0;
}
static inline BOOL Press020d226c(CSignMemoContext *a) {
    if ((a->mUnk_58 & 8) != 0) {
        return TRUE;
    }
    return FALSE;
}
s32 CSignMemoListState::func_ov030_020d226c(CSignMemoContext *a1) {
    CTouchPanel *v1;
    CPadKey *v2;
    s32 v3;
    s32 v6;
    s32 v11;
    s32 v17;
    s32 v20;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v33;

    v1 = gTouchInput.GetTouchPanel();
    v2 = gKeyInput.GetPadKey();
    v3 = 0;
    v6 = mUnk_1b1f0;
    if (v1->mPressed != 0 || v1->mRepeat != 0) {
        s16 v8 = v1->mY;
        s16 v10 = v1->mX;
        v11 = -1;
        for (u32 i = 0; i < 0xc; i++) {
            if (Contains020d226c(&data_ov030_020d5738[i], v10, v8) == 1) {
                v11 = i;
                break;
            }
        }
        if (v11 >= 0) {
            if (v1->mPressed != 0) {
                mUnk_1b204 = v11;
            } else if (mUnk_1b204 != v11) {
                v11 = -1;
            }
            switch (v11) {
                case 0:
                    mUnk_1adb0[3].mUnk_04.SetAnimation(1, 0x1000, 0);
                    v3 = -1;
                    break;
                case 1:
                    if (mUnk_1b200 != 0) {
                        mUnk_1adb0[0].mUnk_04.SetAnimation(2, 0x1000, 0);
                        func_ov030_020d27dc(3, -1, 1, 8);
                    }
                    break;
                case 2:
                    if (mUnk_1b200 != 0) {
                        mUnk_1adb0[1].mUnk_04.SetAnimation(5, 0x1000, 0);
                        func_ov030_020d27dc(3, 1, 1, 8);
                    }
                    break;
                case 3:
                    if (Press020d226c(a1) == 1) {
                        v3 = 1;
                    }
                    break;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    v17 = v11 - 4;
                    if (Press020d226c(a1) == 1) {
                        if (v17 + (mUnk_1b1fc << 2) <= mUnk_1b1ec) {
                            func_ov030_020d27dc(0, v17, 1, 1);
                        }
                    } else if (v17 + (mUnk_1b1fc << 2) < mUnk_1b1ec) {
                        func_ov030_020d27dc(0, v17, 1, 1);
                    }
                    break;
            }
        }
        if (v11 < 0) {
            v20 = mUnk_1b200;
            if (v20 != 0) {
                if (mUnk_1b204 != 0x63) {
                    s16 v21 = mUnk_1adb0[2].mUnk_8c.mPosition.mUnk_00 >> 12;
                    s16 v23 = mUnk_1adb0[2].mUnk_8c.mPosition.mUnk_04 >> 12;
                    if (v10 >= v21 && v10 < (s16) (v21 + 0x10) && v8 >= v23 && v8 < (s16) (v23 + 0x10)) {
                        v24 = 1;
                    } else {
                        v24 = 0;
                    }
                    if (v24 == 1) {
                        mUnk_1b204 = 0x63;
                    }
                } else {
                    v25 = v20 << 0xc;
                    v26 = (0x40000000 / (s64) v25);
                    v27 = (v1->mY << 0xc) - 0xa000 - mUnk_1adb0[2].mUnk_8c.mPosition.mUnk_04;
                    if (v27 < 0) {
                        v28 = -v27;
                    } else {
                        v28 = v27;
                    }
                    if (v28 > v26) {
                        if (v27 < 0) {
                            func_ov030_020d27dc(3, -1, 1, 1);
                        } else {
                            func_ov030_020d27dc(3, 1, 1, 1);
                        }
                    }
                }
            }
        }
    } else if (v1->mReleased != 0) {
        mUnk_1b204 = v3 - 1;
        if (mUnk_1b200 != 0) {
            mUnk_1adb0[0].mUnk_04.SetAnimation(1, 0x1000, v3);
            mUnk_1adb0[1].mUnk_04.SetAnimation(4, 0x1000, v3);
        }
    }
    if (mUnk_1b1f0 == v6) {
        v29 = v2->mPressed;
        if ((u16) (v29 & 1) != 0) {
            if (Press020d226c(a1) == 1) {
                v3 = 1;
            }
        } else if ((u16) (v29 & 2) != 0) {
            v3 = -1;
        } else {
            v30 = v2->mRepeat;
            if ((u16) (v30 & 0x80) != 0) {
                func_ov030_020d27dc(2, 1, 4, 8);
            } else if ((u16) (v30 & 0x40) != 0) {
                func_ov030_020d27dc(2, -1, 4, 8);
            }
            if (mUnk_1b1f0 == v6) {
                v31 = v2->mRepeat;
                if ((u16) (v31 & 0x20) != 0) {
                    func_ov030_020d27dc(1, -1, 4, 8);
                } else if ((u16) (v31 & 0x10) != 0) {
                    func_ov030_020d27dc(1, 1, 4, 8);
                }
            }
        }
    }
    v33 = mUnk_1b1f0;
    if (v33 != v6) {
        func_ov030_020d1f18(v33);
        func_ov030_020d21e8();
    }
    a1->mUnk_9c = mUnk_c50[mUnk_1b1f0].mUnk_c3c;
    a1->mUnk_94 = mUnk_1b1f0;
    a1->mUnk_98 = mUnk_1b1fc;
    return v3;
}

void CSignMemoListState::func_ov030_020d27dc(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    Unk020031ac b8;
    Unk020031ac b0;

    v1 = mUnk_1b1ac.mMoveKind;
    v2 = 0;
    if (v1 != 0 && v1 != 6) {
        v2 = 1;
    }
    if (v2 == 1) {
        return;
    }
    v3 = mUnk_1b1ec;
    v4 = (data_ov030_020d5e20->mUnk_58 & 8) != 0;
    if (v4 == 1) {
        v3++;
    }
    v5 = mUnk_1b1f8;
    v6 = mUnk_1b1f4;
    v7 = mUnk_1b1fc;
    v8 = v6 + (v5 << 2);
    switch (a1) {
        case 0:
            mUnk_1b1f4 = a2 & 3;
            mUnk_1b1f8 = a2 >> 2;
            break;
        case 1:
            mUnk_1b1f4 = v6 + a2;
            v9 = 3;
            v10 = mUnk_1b1fc + mUnk_1b1f8 << 2;
            if (v10 + 4 > v3 && (v9 = v3 - v10 - 1) < 0) {
                v9 = 0;
            }
            v11 = mUnk_1b1f4;
            if (v11 < 0) {
                mUnk_1b1f4 = 0;
            } else if (v11 > v9) {
                mUnk_1b1f4 = v9;
            }
            break;
        case 2:
            if (a2 < 0) {
                if (v5 > 0) {
                    mUnk_1b1f8 = v5 - 1;
                } else {
                    mUnk_1b1fc = v7 - 1;
                    mUnk_1b1f8 = 0;
                }
            } else if (v5 <= 0) {
                mUnk_1b1f8 = 1;
            } else {
                mUnk_1b1fc = v7 + 1;
                mUnk_1b1f8 = 1;
            }
            break;
        case 3:
            mUnk_1b1fc = v7 + a2;
            break;
    }
    v12 = mUnk_1b1fc;
    if (v12 < 0) {
        mUnk_1b1fc = 0;
    } else {
        v13 = mUnk_1b200;
        if (v12 > v13) {
            mUnk_1b1fc = v13;
        }
    }
    if (mUnk_1b1f4 + (mUnk_1b1fc + mUnk_1b1f8 << 2) >= v3) {
        mUnk_1b1f8 = 0;
    }
    mUnk_1b1f0 = mUnk_1b1f4 + (mUnk_1b1fc + mUnk_1b1f8 << 2);
    if (mUnk_1b1fc != v7) {
        v14 = mUnk_1b1ac.mPosition.mUnk_00;
        b8.mUnk_04 = mUnk_1b1ac.mPosition.mUnk_04;
        b8.mUnk_00 = v14;
        b8.mUnk_04 = mUnk_1b1fc * -0x38000;
        mUnk_1b1ac.StartMoveByFrames(&b8, a4);
        func_ov030_020d1ecc(mUnk_1b1fc << 2);
        if (mUnk_1b200 != 0) {
            struct Unk020031ac *p = &mUnk_1adb0[2].mUnk_8c.mPosition;
            b8.mUnk_00 = mUnk_1adb0[2].mUnk_8c.mPosition.mUnk_00;
            b8.mUnk_04 = p->mUnk_04;
            b8.mUnk_04 = (s32) (((s64) (mUnk_1b1fc << 0x12) << 0xc) / (mUnk_1b200 << 0xc)) + 0x38000;
            mUnk_1adb0[2].mUnk_8c.StartMoveByFrames(&b8, a4);
        }
        data_020b617c.func_0202208c(0xf2);
    }
    v17 = mUnk_1b1f8;
    v18 = mUnk_1b1f4;
    s32 sum = v18 + (v17 << 2);
    if (sum == v8) {
        return;
    }
    b0.mUnk_00 = (v18 + (v18 << 1) << 0x10) + 0x17000;
    b0.mUnk_04 = v17 * 0x38000 + 0x27000;
    mUnk_1adb0[4].mUnk_8c.StartMoveByFrames(&b0, a3);
    data_020b617c.func_0202208c(0xf2);
}

void CSignMemoListState::func_ov030_020d2ad0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    u16 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &mUnk_1ad58.mScreenFile.GetRawData()[a2 + (a3 << 5)];
    v2 = (a5 << 5) + a4 << 1;
    v3 = 0;
    if (a7 <= 0) {
        return;
    }
    v4 = ((a6 << 1));
    do {
        NNS_GfdRegisterNewVramTransferTask(a1, v2, &v1[v3 * 0x20], v4);
        v2 += 0x40;
        v3++;
    } while (v3 < a7);
}

void CSignMemoListState::func_ov030_020d2b4c(struct BgFiles *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    u16 *base = a1->mScreenFile.GetRawData();
    u16 *s = base + (a2 + (a3 << 5));
    u16 *d = base + ((a5 << 5) + a4);
    for (s32 i = 0; i < a7; i++) {
        MIi_CpuCopy16(s + i * 0x20, d + i * 0x20, a6 << 1);
    }
}
