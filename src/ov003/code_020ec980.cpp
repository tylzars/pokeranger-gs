#include "unk_plain_types.h"
#include "gx_obj_vram_mode.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020f3408.h"
#include "registers.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_02012314.h"
#include "main/code_0200b4c0.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02041f14.h"
#include "ov003/code_020d18d8.h"
#include "main/code_0205ea50.h"
#include "main/code_02010000.h"
#include "ov003/code_020eb170.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020ebd18.h"
#include "main/code_020096fc.h"
#include "ov003/code_020e9ebc.h"

static inline s32 InArea980(const Vec2 &p) {
    return p.mX >= -0x40000 && p.mX < 0x140000 && p.mY >= -0x40000 && p.mY < 0x140000;
}
CActor *func_ov003_020ec980(Unkov003_020eb7c4 *a0, Unkov003_020eb7c4 *a1) {
    CActor *v3;
    CActor *v1;
    s32 v2;
    ActorIterator sp8;

    sp8.Init((*&gCapturePokemonManage));
    v1 = 0;
    v2 = 0x400000;
    for (v3 = sp8.Next(); v3; v3 = sp8.Next()) {
        Vec2 p = *v3->GetPosition();
        if (InArea980(p)) {
            s32 dy = p.mY - a1->mUnk_04;
            if (dy < 0) {
                dy = -dy;
            }
            s32 dx = p.mX - a1->mUnk_00;
            if (dx < 0) {
                dx = -dx;
            }
            if (dx + dy < v2) {
                v2 = dx + dy;
                v1 = v3;
            }
        }
    }
    return v1;
}

u8 data_ov003_0211e694;

s32 Unkov003_020eb7c4::func_ov003_020eca68() {
    class CCaptureCommandManage *a = gCaptureCommandManage;

    if (mUnk_ed9 == 3 && mUnk_ed0 != NULL) {
        BOOL b = FALSE;

        if (mUnk_ed0->mState >= CAPTURE_PARTY_ASSIST_STATE_ACTING &&
            mUnk_ed0->mState < CAPTURE_PARTY_ASSIST_STATE_DONE) {
            b = TRUE;
        }
        if (b && a->IsPlayerCommandTaken(mUnk_eb4->mPlayerIndex) != 0) {
            return mUnk_ed0->CheckSkillHits();
        }
    }
    return 0;
}

s32 Unkov003_020eb7c4::func_ov003_020ecadc() {
    if (mUnk_ed9 == 3 && mUnk_ed0 != NULL) {
        BOOL b = FALSE;

        if (mUnk_ed0->mState >= CAPTURE_PARTY_ASSIST_STATE_ACTING &&
            mUnk_ed0->mState < CAPTURE_PARTY_ASSIST_STATE_DONE) {
            b = TRUE;
        }
        if (b && mUnk_ed0->CheckHitsTaken() != FALSE) {
            func_ov003_020ec814();
            return 1;
        }
    }
    return 0;
}

void Unkov003_020ecb40::func_ov003_020ecb40() {
    mUnk_7c.mFiles = 0;
    mUnk_04.UnloadCharFile();
    mUnk_04.UnloadPaletteFile();
    mUnk_04.UnloadCellFile();
    mUnk_04.UnloadAnimFile();
    mUnk_17c.mFiles = 0;
    mUnk_104.UnloadCharFile();
    mUnk_104.UnloadPaletteFile();
    mUnk_104.UnloadCellFile();
    mUnk_104.UnloadAnimFile();
    mUnk_204.mFiles = 0;
}

extern u8 data_ov003_0211e694;

void Unkov003_020ecb40::func_ov003_020ecba4(s32 a1) {
    s32 v1;
    s32 v3;
    s32 v4;
    struct CG2DCell *v5;

    v1 = mUnk_00 * 0xa >> 0xc;
    if (mUnk_2a2 != 0) {
        v1 += 0xb;
    }
    if (mUnk_298 != 0) {
        mUnk_298 = mUnk_298 - 1;
        v3 = mUnk_298;
        v4 = (7 - data_ov003_0211e694 + mUnk_2a0) * 0x22 + 0xb + (v3 * (v3 + 1) << 2);
        if (v4 > 0x100) {
            v4 = 0x100;
        }
        func_ov003_020ece40(v4 << 0xc, 0x94000);
    }
    mUnk_204.SetAnimation(v1, 0x1000, 0);
    mUnk_204.AdvanceAnimation();
    v5 = mUnk_28c;
    if (v5 != 0) {
        if (v1 < 9) {
            v5->SetAnimation(0xb, 0x1000, 0);
        } else if (v1 == 9) {
            v5->SetAnimation(0xc, 0x1000, 0);
        } else {
            v5->SetAnimation(0xd, 0x1000, 0);
        }
        mUnk_28c->AdvanceAnimation();
    }
    mUnk_7c.AdvanceAnimation();
    mUnk_17c.AdvanceAnimation();
    if ((mUnk_2a1 & 1) != 0) {
        mUnk_2a4[0].Update(a1);
    }
    if ((mUnk_2a1 & 2) != 0) {
        mUnk_2a4[1].Update(a1);
    }
    mUnk_64c.Update(a1);
}

void Unkov003_020ecb40::func_ov003_020ecd08() {
    OamBuffer *v1;
    s32 v2;
    CG2DCell *v3;
    s32 v4;
    s32 v5;
    struct Vec2 sp10;
    struct Vec2 sp8;
    struct Vec2 sp0;

    v1 = gScreenOamBuffers;
    v2 = mUnk_294;
    sp10.mX = mUnk_290;
    sp10.mY = v2;
    v3 = mUnk_28c;
    if (v3 != 0) {
        v3->DrawToOamBuffer(GX_GetOBJVRamModeChar(), v1, &sp10);
    }
    v4 = mUnk_294 + 0x3000;
    sp8.mX = mUnk_290 + 0x3000;
    sp8.mY = v4;
    mUnk_7c.DrawToOamBuffer(GX_GetOBJVRamModeChar(), v1, &sp8);
    v5 = mUnk_294 + 0x16000;
    sp0.mX = mUnk_290 + 0x3000;
    sp0.mY = v5;
    mUnk_17c.DrawToOamBuffer(GX_GetOBJVRamModeChar(), v1, &sp0);
    mUnk_204.DrawToOamBuffer(GX_GetOBJVRamModeChar(), v1, &sp10);
    if ((mUnk_2a1 & 1) != 0) {
        mUnk_2a4[0].Draw();
    }
    if ((mUnk_2a1 & 2) != 0) {
        mUnk_2a4[1].Draw();
    }
    mUnk_64c.Draw();
}

void Unkov003_020ecb40::func_ov003_020ece40(s32 a1, s32 a2) {
    mUnk_290 = a1;
    mUnk_294 = a2;
    mUnk_2a4[0].SetPositionXY(a1 + 0x3000, a2 - 0x7000);
    mUnk_2a4[1].SetPositionXY(a1 + 0x12000, a2 - 0x7000);
    mUnk_64c.SetPositionXY(a1, a2 - 0x7000);
}

Unkov003_020ecb40::Unkov003_020ecb40() {
    mUnk_00 = 0;
    mUnk_298 = 0;
    mUnk_2a1 = 0;
    mUnk_28c = 0;
}

Unkov003_020ed1d0::Unkov003_020ed1d0() {
    mUnk_04 = 0;
}

Unkov003_020ecb40::~Unkov003_020ecb40() {}

Unkov003_020ed1d0::~Unkov003_020ed1d0() {
    func_ov003_020ed1d0();
}

void Unkov003_020ed1d0::func_ov003_020ed18c() {
    s32 v2;
    Unkov003_020ecb40 *v1;

    v1 = mUnk_190;
    v2 = 0;
    do {
        v1->func_ov003_020ecb40();
        v2++;
        v1++;
    } while (v2 < 7);
    mUnk_3a70 = 0;
    mUnk_3a71 = 0xff;
    mUnk_04 = 0;
}

void Unkov003_020ed1d0::func_ov003_020ed1d0() {
    s32 v1;
    struct Unkov003_020ecb40 *v2;

    v1 = 0;
    mUnk_108.mFiles = (ObjFiles *) v1;
    v2 = mUnk_190;
    do {
        v2->func_ov003_020ecb40();
        v1++;
        v2++;
    } while (v1 < 7);
    mUnk_08.UnloadCharFile();
    mUnk_08.UnloadPaletteFile();
    mUnk_08.UnloadCellFile();
    mUnk_08.UnloadAnimFile();
    mUnk_3a70 = 0;
    mUnk_04 = 0;
}

void Unkov003_020ed1d0::func_ov003_020ed230() {
    struct PokeParam *v3;
    s32 v1;
    s32 v5;
    s32 v4;
    Unkov003_020ecb40 *v2;

    if (mUnk_04 != 0) {
        return;
    }
    if (gCurrentCaptureContext->IsSinglePlay()) {
        LoadBinaryFile(&mUnk_08.mCellFile, 0x1ab6);
        LoadBinaryFile(&mUnk_08.mAnimFile, 0x1ab7);
        LoadBinaryFile(&mUnk_08.mCharFile, 0x1ab8);
        LoadBinaryFile(&mUnk_08.mPaletteFile, 0x1ab9);
    } else {
        LoadBinaryFile(&mUnk_08.mCellFile, 0x1aba);
        LoadBinaryFile(&mUnk_08.mAnimFile, 0x1abb);
        LoadBinaryFile(&mUnk_08.mCharFile, 0x1abc);
        LoadBinaryFile(&mUnk_08.mPaletteFile, 0x1abd);
    }
    v1 = 0;
    if (v1 < mUnk_3a70) {
        v2 = mUnk_190;
        do {
            if (v2) {
                v3 = gPokeParamTable.GetEntry(v2->mUnk_29a);
                v4 = v3->mAssistKind;
                v5 = v3->mIconNumber;
                if (!gCurrentCaptureContext->IsSinglePlay() && v4 == POKE_ASSIST_RECOVER) {
                    v4 = 3;
                }
                LoadBinaryFile(&v2->mUnk_04.mCellFile, (v5 << 2) + 0xe7a);
                LoadBinaryFile(&v2->mUnk_04.mAnimFile, (v5 << 2) + 0xe79);
                LoadBinaryFile(&v2->mUnk_04.mCharFile, (v5 << 2) + 0xe7b);
                LoadBinaryFile(&v2->mUnk_04.mPaletteFile, (v5 << 2) + 0xe7c);
                LoadBinaryFile(&v2->mUnk_104.mCellFile, (v4 << 2) + 0xe02);
                LoadBinaryFile(&v2->mUnk_104.mAnimFile, (v4 << 2) + 0xe01);
                LoadBinaryFile(&v2->mUnk_104.mCharFile, (v4 << 2) + 0xe03);
                LoadBinaryFile(&v2->mUnk_104.mPaletteFile, (v4 << 2) + 0xe04);
            }
            v1++;
            v2++;
        } while (v1 < mUnk_3a70);
    }
    mUnk_04 = 1;
}

void Unkov003_020ed1d0::func_ov003_020ed3e0(s32 a1, s32 a2) {
    Unkov003_020ecb40 *v1;

    v1 = &mUnk_190[mUnk_3a70];
    if (!v1) {
        return;
    }
    v1->mUnk_29a = a1;
    v1->mUnk_2a0 = mUnk_3a70;
    if (a2 != 0) {
        mUnk_3a71 = mUnk_3a70;
        v1->mUnk_28c = &mUnk_108;
    }
    mUnk_3a70 += 1;
    data_ov003_0211e694 = mUnk_3a70 & 0xff;
}

Unkov003_020ed1d0 data_ov003_0211e6a4;
