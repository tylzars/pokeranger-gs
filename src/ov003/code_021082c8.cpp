#include "ov003/code_020f3408.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02107494.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "main/code_0200ab40.h"
#include "ov003/code_0211a6a8.h"
#include "code_02074f54.h"
#include "g3_util.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021062ac.h"
#include "main/code_0206149c.h"
#include "main/code_0205787c.h"
#include "main/code_02041f14.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02117324.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02025fc4.h"
#include "main/code_02059f14.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_02105720.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "code_02094ec4.h"
#include "unk_virtuals.h"
#include "ov003/code_020f37b8.h"
#include "unk_plain_types.h"
#include "ov003/code_02108580.h"
#include "registers.h"
#include "code_020793dc.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02016094.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02056bc8.h"
#include "ov003/code_0210919c.h"
#include "dma_busy_and_transfer_wait.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_0210b67c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "gx_inlines.h"
#include "ov003/code_0211a514.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c43c.h"
#include "main/code_02060010.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "mi_memory.h"
#include "cache_flush_and_invalidate.h"
#include "ov003/code_02105c30.h"
#include "main/code_0201c000.h"
#include "ov003/code_020fb4a8.h"
#include "main/scene_ids.h"

CSkyMenuState data_ov003_021258dc;

CSkyMenuState::CSkyMenuState() {}

void CSkyMenuState::Enter(CStaffrollContext *a1) {
    a1->HideControls();
    MIi_CpuClear16(0, mUnk_364, 0x600);
    mUnk_360 = 0;
    mUnk_968 = 0;
    mUnk_964 = 0;
    mUnk_96c = 0;
    mUnk_970 = 0;
    func_ov003_02108424();
    a1->mFlags &= ~1;
    func_ov003_02108ee0();
    a1->mSelectedPlaceId = mUnk_10[0].mUnk_00;
    a1->LoadMessageFile(0x100010e);
    mUnk_fc = 0;
    mUnk_974 = (mUnk_0c << 4) + 0x20 >> 1;
    mUnk_358.mX = 0x38000;
    mUnk_358.mY = 0xf000;
    a1->mColorFilter.StartFade(0, 0x18, 0xc, 0x10000);
    G3X_SetClearColor(0, 1, 0x7fff, 0x3f, 0);
    mUnk_04 = 0;
}

void CSkyMenuState::func_ov003_02108424() {
    CSkyMenuState *menu = this;
    CBGText *v1;

    menu->mUnk_b0.SetupBg(3, 5, 1);
    v1 = &menu->mUnk_b0;
    v1->InitBoxes(1);
    menu->mUnk_b0.InitBox(0, 0xd, 0x14, 0xb, 2, 0x1a, -1, 0, 0xc, 0x1000115, 0);
    menu->mUnk_300.mBg = 3;
    menu->mUnk_300.LoadFile(&menu->mUnk_300.mCharFile, 0x2519, 0);
    menu->mUnk_300.LoadFile(&menu->mUnk_300.mPaletteFile, 0x251a, 0);
    menu->mUnk_300.LoadFile(&menu->mUnk_300.mScreenFile, 0x251b, 0);
    LoadBinaryFile(&menu->mUnk_100[0].mAnimFile, 0xa02);
    LoadBinaryFile(&menu->mUnk_100[0].mCellFile, 0xa01);
    LoadBinaryFile(&menu->mUnk_100[0].mCharFile, 0xa03);
    LoadBinaryFile(&menu->mUnk_100[0].mPaletteFile, 0xa04);
    ((void (*)(void *, u16)) LoadBinaryFile)(&menu->mUnk_100[1].mAnimFile, 0x252d);
    LoadBinaryFile(&menu->mUnk_100[1].mCellFile, 0x252e);
    LoadBinaryFile(&menu->mUnk_100[1].mCharFile, 0x252f);
    LoadBinaryFile(&menu->mUnk_100[1].mPaletteFile, 0x2530);
}

static inline BOOL func_ov003_02108580_inline(s32 a0) {
    return a0 == 5;
}

s32 CSkyMenuState::func_ov003_02108580() {
    class MessageFiles *d;
    struct UnkS32x4 *a;
    s32 b;
    s32 c;

    if (!func_ov003_02108580_inline(mUnk_300.mCharFile.mFileLoadState)) {
        return 0;
    }
    if (!func_ov003_02108580_inline(mUnk_300.mScreenFile.mFileLoadState)) {
        return 0;
    }
    if (!func_ov003_02108580_inline(mUnk_300.mPaletteFile.mFileLoadState)) {
        return 0;
    }
    for (s32 i = 0; i < 2; i++) {
        if (!func_ov003_02108580_inline(mUnk_100[i].mCharFile.mFileLoadState)) {
            return 0;
        }
        if (!func_ov003_02108580_inline(mUnk_100[i].mPaletteFile.mFileLoadState)) {
            return 0;
        }
        if (!func_ov003_02108580_inline(mUnk_100[i].mCellFile.mFileLoadState)) {
            return 0;
        }
        if (!func_ov003_02108580_inline(mUnk_100[i].mAnimFile.mFileLoadState)) {
            return 0;
        }
    }
    DC_StoreAll();
    func_ov003_0210945c();
    mUnk_300.UploadChars(0, 0, 0);
    mUnk_300.UploadPalette(0x140, 0x140, 0x60);
    mUnk_300.UploadScreenMap(0, 0, 0);
    mUnk_300.UnloadCharFile();
    mUnk_300.UnloadPaletteFile();
    d = &gMessageFiles;
    a = mUnk_10;
    for (s32 i = 0; i < mUnk_0c; i++) {
        mUnk_b0.PrintText(0, 0, i * 16 + 1, 1, d->GetMessage(0x100010a, a[i].mUnk_04), 0);
    }
    b = 0x2000;
    c = 0x100;
    b += mUnk_100[0].UploadChars(0, 0, b, 0);
    c += mUnk_100[0].UploadPalette(0, 0, c, 0x20);
    mUnk_100[0].UnloadCharFile();
    mUnk_100[0].UnloadPaletteFile();
    mUnk_100[1].UploadChars(0, 0, b, 0);
    mUnk_100[1].UploadPalette(0, 0, c, 0x20);
    mUnk_100[1].UnloadCharFile();
    mUnk_100[1].UnloadPaletteFile();
    mUnk_1f0[0].mFiles = &mUnk_100[0];
    mUnk_1f0[0].SetAnimation(0, 0x1000, 0);
    mUnk_1f0[1].mFiles = &mUnk_100[1];
    mUnk_1f0[1].SetAnimation(0, 0x1000, 0);
    return 1;
}

void CSkyMenuState::Proc(CSkyContext *a1, s32 a2) {
    CSkyContext *p1 = a1;
    MessageWindow *a = &gMessageWindow;
    s32 b;

    switch (mUnk_04) {
        case 0:
            if (func_ov003_02108580() == 1) {
                mUnk_08 |= 6;
                gSoundManager.StartSeqArc(1);
                mUnk_968 = 0;
                mUnk_04 = 1;
            }
            break;
        case 1:
            if (func_ov003_0210919c(0, mUnk_0c << 4, 10) == 1) {
                mUnk_08 &= ~4;
                mUnk_04 = 2;
            }
            break;
        case 2:
            b = mUnk_fc;
            switch (func_ov003_02109000()) {
                case 1:
                    mUnk_b0.PrintText(0, 0, mUnk_fc * 16 + 1, 5,
                                      gMessageFiles.GetMessage(0x100010a, mUnk_10[mUnk_fc].mUnk_04), 0);
                    mUnk_978 = 20;
                    mUnk_04 = 7;
                    break;
                case -1:
                    mUnk_1f0[0].SetAnimation(1, 0x1000, 0);
                    mUnk_978 = 4;
                    mUnk_04 = 5;
                    break;
            }
            if (mUnk_fc != b) {
                gSoundManager.StartSeqArc(0x1c);
            }
            p1->mSelectedPlaceId = mUnk_10[mUnk_fc].mUnk_00;
            break;
        case 5:
            mUnk_978--;
            if (mUnk_978 <= 0) {
                p1->mColorFilter.StartFade(0x18, 0, 10, 0x10000);
                gSoundManager.StartSeqArc(3);
                mUnk_968 = 0;
                mUnk_04 = 6;
            }
            break;
        case 6:
            if (func_ov003_0210919c(mUnk_0c << 4, 0, 10) == 1) {
                mUnk_b0.ClearBox(0, 0);
                mUnk_08 &= ~6;
                p1->mSelectedPlaceId = -1;
                mUnk_04 = 3;
            }
            break;
        case 3:
            p1->mFlags |= 1;
            p1->mFlags |= 0x200;
            p1->mNextState = SKY_STATE_NORMAL;
            break;
        case 4:
            if (p1->mScriptPlayer.func_ov003_02105838() == 2) {
                p1->mNextState = SKY_STATE_EXIT;
            }
            break;
        case 7:
            mUnk_978--;
            if (mUnk_978 <= 0) {
                a->SetMessageParam(0, mUnk_10[mUnk_fc].mUnk_04);
                a->StartMessage(0x100010e, 0x15, 0, 1, 0, 1, 1, 0);
                mUnk_968 = 0;
                mUnk_04 = 8;
            }
            break;
        case 8:
            func_ov003_021092d0(mUnk_0c << 4, 16, 10);
            if (a->IsMessageActive() == 0 && a->UpdateChoice() == 0) {
                a->CloseMessageWindow();
                if (a->GetChoice() == MESSAGE_CHOICE_LEFT) {
                    gSkyToFieldIndex = mUnk_10[mUnk_fc].mUnk_08;
                    gSoundManager.StartSeqArc(0x1c8);
                    p1->mExitSceneId = SCENE_ID_SKY_TO_FIELD;
                    p1->mScriptPlayer.func_ov003_0210576c("descent");
                    mUnk_04 = 4;
                } else {
                    mUnk_b0.PrintText(0, 0, mUnk_fc * 16 + 1, 1,
                                      gMessageFiles.GetMessage(0x100010a, mUnk_10[mUnk_fc].mUnk_04), 0);
                    mUnk_968 = 0;
                    mUnk_04 = 9;
                }
            }
            break;
        case 9:
            if (func_ov003_021092d0(16, mUnk_0c << 4, 10) == 1) {
                mUnk_08 &= ~4;
                mUnk_04 = 2;
            }
            break;
    }
    if ((mUnk_08 & 2) == 0) {
        return;
    }
    for (s32 i = 0; i < 2; i++) {
        mUnk_1f0[i].AdvanceAnimation();
    }
}

static inline s32 func_ov003_02108c90_inline() {
    return GX_GetVisiblePlane();
}

static inline s32 func_ov003_02108d38_inline() {
    return reg_GX_DISPCNT & 0x300010;
}

void CSkyMenuState::Leave(CSkyContext *a1) {
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    MI_StopDma(2);
    reg_G2_BG3OFS = 0;
    GX_SetVisibleWnd(0);
    GX_SetVisiblePlane(func_ov003_02108c90_inline() & ~8);
    mUnk_b0.Release();
    mUnk_300.UnloadScreenFile();
    for (s32 i = 0; i < 2; i++) {
        mUnk_100[i].UnloadCellFile();
        mUnk_100[i].UnloadAnimFile();
    }
}

void CSkyMenuState::Draw() {
    if ((mUnk_08 & 2) == 0 || (mUnk_08 & 4) != 0) {
        return;
    }
    Vec2 a;

    a.mX = 0xe6000;
    a.mY = 0x2000;
    DrawOamsToOamBuffer(&mUnk_1f0[0], func_ov003_02108d38_inline(), gScreenOamBuffers, &a);
    DrawOamsToOamBuffer(&mUnk_1f0[1], func_ov003_02108d38_inline(), gScreenOamBuffers, &mUnk_358);
}

static inline void SetMainWnd0Position(int x1, int y1, int x2, int y2) {
    reg_G2_WIN0H = ((x1 << 8) & 0xff00) | (x2 & 0xff);
    reg_G2_WIN0V = ((y1 << 8) & 0xff00) | (y2 & 0xff);
}
void CSkyMenuState::UpdateAfterVBlank() {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 pl0;
    u32 pl1;

    MI_StopDma(2);
    if ((mUnk_08 & 4) != 0) {
        reg_G2_WININ = (reg_G2_WININ & ~0x3f) | 0x3f;
        reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x37;
        SetMainWnd0Position(0, mUnk_96c, 0xff, mUnk_970);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
        v3 = mUnk_360;
        WaitAndStartDmaTransfer(2, mUnk_364[v3], (void *) &reg_G2_BG3OFS, 4);
        mUnk_360 = mUnk_360 ^ 1;
    } else {
        GX_SetVisibleWnd(0);
        reg_G2_BG2OFS = 0;
        reg_G2_BG3OFS = 0;
    }
    if (!((mUnk_08 & 2) == 0)) {
        pl1 = GX_GetVisiblePlane();
        GX_SetVisiblePlane(pl1 | 8);
    } else {
        pl0 = GX_GetVisiblePlane();
        GX_SetVisiblePlane(pl0 & ~8);
    }
}

static inline Unkov003_0211644c *func_ov003_02108ee0_inline(Unkov003_0211617c *a0, s32 a1) {
    return a1 < a0->mUnk_00 ? a0->mUnk_04 + a1 : NULL;
}

// A stage number; as an enum its copy keeps its own load
enum Unkov003_02108ee0Stage {
    UNKOV003_02108EE0_STAGE_0 = 0,
    UNKOV003_02108EE0_STAGE_20 = 0x20,
    UNKOV003_02108EE0_STAGE_300 = 0x300
};

void CSkyMenuState::func_ov003_02108ee0() {
    Unkov003_0211617c *a = gCurrentSkyContext->mAreaTriggers;

    SaveData *d = &gSaveData;

    mUnk_0c = 0;
    for (s32 i = 0; i < a->mUnk_00; i++) {
        Unkov003_0211644c *e = func_ov003_02108ee0_inline(a, i);

        if (e->mUnk_25c == 1 && e->mUnk_24 >= 0) {
            struct Unkov003_0210beb8 *c;
            s32 b = e->mUnk_1c;

            c = func_ov003_0210beb8(&data_ov003_02126308, b);

            if (c->mUnk_0a != 0x20 || d->GetSaveValue(0x24)) {
                Unkov003_02108ee0Stage k = (Unkov003_02108ee0Stage) c->mUnk_0a;
                if (d->GetSaveValue_inline()->mUnk_1830[k] == 1) {
                    mUnk_10[mUnk_0c].mUnk_00 = b;
                    mUnk_10[mUnk_0c].mUnk_04 = c->mUnk_00;
                    mUnk_10[mUnk_0c].mUnk_08 = e->mUnk_24;
                    mUnk_10[mUnk_0c].mUnk_0c = c->mUnk_08;
                    mUnk_0c++;
                }
            }
        }
    }
}

static inline BOOL func_ov003_02109000_inline(s16 a0, s16 a1, s32 a2, s32 a3, s16 a4, s16 a5) {
    if (a0 >= a2 && a0 < (s16) (a2 + a4) && a1 >= a3 && a1 < (s16) (a3 + a5)) {
        return 1;
    }
    return 0;
}

static inline u16 func_ov003_02109000_inline2(u16 a0, u16 a1) {
    return a0 & a1;
}

s32 CSkyMenuState::func_ov003_02109000() {
    s32 a = 0;
    s32 i;
    CTouchPanel *b = gTouchInput.GetTouchPanel();

    if (b->mPressed != 0) {
        s16 x = b->mX;
        s16 y = b->mY;
        s16 e = 0x10;

        if (func_ov003_02109000_inline(x, y, 0xe6, 2, 0x18, 0x18) == 1) {
            a = -1;
        } else {
            for (i = 0; i < mUnk_0c; i++) {
                if (func_ov003_02109000_inline(x, y, 0x40, e, 0x80, 0x10) == 1) {
                    mUnk_fc = i;
                    a = 1;
                    break;
                }
                e += 0x10;
            }
        }
    } else {
        CPadKey *f = gKeyInput.GetPadKey();

        if (func_ov003_02109000_inline2(f->mPressed, 1)) {
            a = 1;
        } else if (func_ov003_02109000_inline2(f->mPressed, 2)) {
            a = -1;
        } else if (func_ov003_02109000_inline2(f->mRepeat, 0x80)) {
            if (++mUnk_fc >= mUnk_0c) {
                mUnk_fc = 0;
            }
        } else if (func_ov003_02109000_inline2(f->mRepeat, 0x40)) {
            if (--mUnk_fc < 0) {
                mUnk_fc = mUnk_0c - 1;
            }
        }
    }
    mUnk_358.mY = (mUnk_fc << 0x10) + 0xf000;
    if (a != 0) {
        gSoundManager.StartSeqArc(4);
    }
    return a;
}

s32 CSkyMenuState::func_ov003_0210919c(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 i;
    s16 v6;

    v1 = mUnk_968;
    v2 = 0;
    if (v1 >= a3) {
        mUnk_964 = a2;
        v2 = 1;
    } else {
        v1++;
        mUnk_968 = v1;
        mUnk_964 = a1 + v1 * (a2 - a1) / a3;
        mUnk_08 |= 4;
    }
    mUnk_96c = mUnk_974 - (mUnk_964 >> 1);
    mUnk_970 = mUnk_974 + (mUnk_964 >> 1);
    v6 = (mUnk_964 >> 1) - (mUnk_974 - 8);
    for (i = 8; i < mUnk_974; i++) {
        mUnk_364[mUnk_360][i].mUnk_00 = 0;
        mUnk_364[mUnk_360][i].mUnk_02 = v6;
    }
    for (i = mUnk_974; i < 0xc0; i++) {
        mUnk_364[mUnk_360][i].mUnk_00 = 0;
        mUnk_364[mUnk_360][i].mUnk_02 = -v6;
    }
    return v2;
}

s32 CSkyMenuState::func_ov003_021092d0(s32 a1, s32 a2, s32 a3) {
    s32 done = 0;
    s32 i;

    if (mUnk_968 >= a3) {
        mUnk_964 = a2;
        done = 1;
    } else {
        mUnk_968++;
        mUnk_964 = a1 + mUnk_968 * (a2 - a1) / a3;
        mUnk_08 |= 4;
    }
    mUnk_96c = 8;
    mUnk_970 = mUnk_964 + mUnk_96c + 0x10;
    for (s32 j = 0; j < 0x10; j++) {
        mUnk_364[mUnk_360][j].mUnk_00 = 0;
        mUnk_364[mUnk_360][j].mUnk_02 = 0;
    }
    s16 scroll = (mUnk_0c << 4) - mUnk_964;
    if ((mUnk_0c << 4) - mUnk_964 > mUnk_fc << 4) {
        scroll = mUnk_fc << 4;
    }
    for (i = 0x10; i < mUnk_964 + 0x10; i++) {
        mUnk_364[mUnk_360][i].mUnk_00 = 0;
        mUnk_364[mUnk_360][i].mUnk_02 = scroll;
    }
    scroll = (mUnk_0c << 4) - mUnk_964;
    for (i = mUnk_964 + 0x10; i < 0xc0; i++) {
        mUnk_364[mUnk_360][i].mUnk_00 = 0;
        mUnk_364[mUnk_360][i].mUnk_02 = scroll;
    }
    return done;
}

void CSkyMenuState::func_ov003_0210945c() {
    u16 *screen = mUnk_300.mScreenFile.GetRawData();
    s32 i;

    for (i = 0; i < mUnk_0c; i++) {
        u16 *dst = &screen[(i * 2 + 2) * 32 + 9];
        u16 *src = mUnk_10[i].mUnk_0c == 0 ? &screen[24 * 32] : &screen[24 * 32 + 2];
        dst[0] = src[0];
        dst[1] = src[1];
        dst[32] = src[32];
        dst[33] = src[33];
    }
    MIi_CpuCopy16(&screen[22 * 32], &screen[(mUnk_0c * 2 + 2) * 32], 0x40);
    for (s32 y = mUnk_0c * 2 + 3; y < 0x18; y++) {
        MIi_CpuCopy16(screen, &screen[y * 32], 0x40);
    }
    DC_FlushRange(screen, mUnk_300.mScreenFile.GetDataSize());
}
