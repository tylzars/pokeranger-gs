#include "unk_plain_types.h"
#include "main/code_02044f34.h"
#include "main/code_02045bb4.h"
#include "graphics_hardware_startup.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "main/code_02046f1c.h"
#include "code_020775d8.h"
#include "main/code_02043bdc.h"
#include "ov026/code_020dbe04.h"
#include "main/code_02046510.h"
#include "code_0208cf44.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_0204a018.h"
#include "ov026/code_020dfd28.h"
#include "ov026/code_020e08a0.h"
#include "gx_inlines.h"
#include "main/code_02005e20.h"

struct Unk020b9a00 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x5c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x2c];
    /* 94 */ s32 mUnk_94;
    /* 98 */ u8 pad_98[0x28];
};

CCommuFieldUpper *data_020b99f4;
CCommuDataManager *gCommuDataManager;
CCommuField *data_020b99fc;
struct Unk020b9a00 data_020b9a00;

CCommuScene::CCommuScene() {
    mUnk_330 = -1;
    data_020b99fc = 0;
    mUnk_33c = 0;
    mUnk_340 = 0;
    mUnk_10 = 0;
    data_020b99f4 = 0;
    data_020b99f4 = new CCommuFieldUpper();
    mUnk_898 = 0;
}

CCommuScene::~CCommuScene() {
    if (data_020b99f4) {
        delete data_020b99f4;
        data_020b99f4 = 0;
    }
}

void CCommuScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 3, 0);
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(4);
    GX_DisableBankForBG();
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForSubBG(0x180);
    GX_SetBankForSubOBJ(0);
    GX_SetOBJVRamModeChar(0x10);
    BgControl sp1c;
    struct BgControlParams sp0;

    sp1c.SetBg(2);
    sp0.mExtPlttSlot = 0;
    sp0.mAreaOver = 0;
    sp0.mCharBase = 0;
    sp0.mColorMode = 0;
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 7;
    sp1c.SetControl(&sp0);
    SetBgPriority(0, 3);
    SetBgPriority(1, 2);
    SetBgPriority(2, 1);
    SetBgPriority(3, 0);
    SetBgPriority(4, 3);
    SetBgPriority(5, 2);
    SetBgPriority(6, 1);
    SetBgPriority(7, 0);
    GX_SetVisiblePlane(0x1c);
    sp1c.SetBg(7);
    sp0.mExtPlttSlot = 0;
    sp0.mAreaOver = 0;
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 7;
    sp0.mCharBase = 0;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
    GXS_SetVisiblePlane(0xc);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gIrqControl.SetVBlankHandler(func_02046510);
}

void CCommuScene::LoadResource() {
    CBinaryFileLoadManage *v1;
    s32 v2;
    s32 v4;

    SetPowerManageMode(POWER_MANAGE_LCD_OFF);
    v1 = gBinaryFileLoadManage;
    v2 = v1->mIsAsync;
    v1->SetAsync(0, "CommuScene.cpp", 0xf3, __FUNCTION__);
    mUnk_8a0 = 0;
    mUnk_8a4 = 0;
    gCommuDataManager->Reset();
    gCommuData.mMoveFrameCount = 1;
    gCommuData.mIsDisconnected = 0;
    SetOwnName(gCommuDataManager, (s8 *) func_0205c3a4_inline7()->mUnk_04);
    v4 = GetCurrentHeap();
    SetCurrentHeap(1);
    data_020bcf0c.func_0204b820(0x24e6);
    data_020bcf34.func_0204b884(0x24e7);
    data_020bcf5c.func_0204b974(0x24e8);
    func_02046a30();
    SetCurrentHeap(v4);
    data_020bcf0c.func_0204b810();
    gBinaryFileLoadManage->SetAsync(v2, "CommuScene.cpp", 0x113, __FUNCTION__);
}

void CCommuScene::ReleaseResource() {
    CCommuFieldUpper *v1;

    gIrqControl.SetVBlankHandler(OnVBlank);
    KillThread((OSThread *) &data_020b9a00, 0);
    data_020bcf0c.func_0204b814();
    v1 = data_020b99f4;
    if (v1) {
        v1->func_v4();
    }
    SetPowerManageMode(POWER_MANAGE_SLEEP);
}

s32 CCommuScene::func_v2() {
    CCommuDataManager *v1;
    CCommuDataManager *v2;
    struct CommuPacketHeader *v3;
    CCommuDataManager *v4;
    s32 v5;
    CCommuDataManager *v6;
    CCommuDataManager *v7;

    mUnk_88c = 0;
    gKeyInput.GetPadKey();
    mUnk_894 = 0;
    v1 = gCommuDataManager;
    if (v1->IsSyncStalled() == 0) {
        gCommuDataManager->ResetOwnStatus();
        v2 = gCommuDataManager;
        gCommuData.mUnk_08 = 0;
        v3 = &gCommuData.mHeaders[v2->GetAid()];
        v3->mUnk_04 = (v3->mUnk_04 & 0xf) | 0x10;
        mUnk_894 = 1;
    }
    v4 = gCommuDataManager;
    gCommuData.mUnk_04 = 0;
    v4->Update();
    v5 = mUnk_330;
    if (v5 == -4) {
        v6 = gCommuDataManager;
        if (v6->IsIdle() == 0) {
            return -2;
        }
        mUnk_334.ReleaseScene();
        func_020472ec();
        return 0x30;
    }
    if (func_02046444(v5) != -2) {
        mUnk_334.ReleaseScene();
        return 1;
    }
    func_020456b4();
    if (mUnk_894 != 0) {
        gCommuDataManager->UpdateCommands();
        if (func_02046d68() != 0) {
            func_02047974();
        }
        v7 = gCommuDataManager;
        if (v7->GetAid() != 0) {
            SetRequest(0, 0);
        }
    }
    return -2;
}

void CCommuScene::func_02047974() {}

s32 CCommuScene::func_020456b4() {
    CScene *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CScene *v5;
    CCommuDataManager *v6;
    CCommuDataManager *v7;
    CScene *v8;
    s32 v9;
    CCommuDataManager *v10;

    v1 = mUnk_334.mScene;
    if (v1 && v1->mIsLoaded == 0) {
        mUnk_88c = 1;
        mUnk_334.LoadScene();
        return -2;
    }
    v2 = mUnk_330;
    if (v2 != -2 && v2 != -1) {
        data_020b99fc = 0;
        mUnk_33c = 0;
        mUnk_340 = 0;
        v3 = mUnk_330;
        if (v3 != -3) {
            mUnk_334.ChangeScene(v3);
            v4 = mUnk_330;
            v5 = mUnk_334.mScene;
            switch (v4) {
                case 5:
                    data_020b99fc = (CCommuField *) v5;
                    break;
                case 4:
                    mUnk_33c = v5;
                    break;
                case 0x23:
                    if (mUnk_898 != 0) {
                        func_ov026_020dc350((CMultiPlayQuestSelectMemberScene *) v5);
                    }
                    break;
                case 0x2e:
                    func_02046dac((CMultiPlayQuestStartScene *) v5);
                    break;
                case 0x2f:
                    func_02046e7c((CMultiPlayQuestFailureScene *) v5);
                    v6 = gCommuDataManager;
                    v6->Disconnect();
                    break;
                case 0x27:
                    func_02046f1c((CMultiPlayQuestResultScene *) v5);
                    break;
                case 0x28:
                    if (func_02047264((CMultiPlayTradeScene *) v5) == 0) {
                        mUnk_334.ReleaseScene();
                        func_020462dc();
                    }
                    break;
                case 0x2d:
                    v7 = gCommuDataManager;
                    if (v7->IsDisconnected() != 0 && v7->GetAid() != 0) {
                        gCommuData.mExitKind = 4;
                        mUnk_334.ReleaseScene();
                        func_020462dc();
                        mUnk_340 = 0;
                    } else {
                        mUnk_340 = v5;
                    }
                    break;
            }
            mUnk_334.LoadScene();
            mUnk_88c = 1;
            goto done;
        }
        v8 = mUnk_334.mScene;
        v9 = v8->func_v13();
        switch (v9) {
            case 0x27:
            case 0x28:
            case 0x2d:
            case 0x2f:
            case 0x38:
                s32 *v11 = &gCommuData.mUseWireless;
                if (*v11 == 0) {
                    *v11 = 1;
                } else {
                    v10 = gCommuDataManager;
                    v10->Disconnect();
                }
                mUnk_334.ReleaseScene();
                mUnk_330 = -4;
                break;
        }
        return -2;
    done:
        mUnk_330 = -2;
        return -2;
    }
    return -2;
}

void CCommuScene::func_v3() {
    if (mUnk_88c != 0) {
        return;
    }
    mUnk_334.Draw();
    mUnk_334.func_0200e320();
}

void CCommuScene::func_v4() {
    if (mUnk_88c != 0) {
        return;
    }
    if (!mUnk_334.mScene) {
        return;
    }
    if (mUnk_10 != 0) {
        return;
    }
    mUnk_334.UpdateAfterDraw();
}

void CCommuScene::func_v6() {
    if (mUnk_88c != 0) {
        return;
    }
    if (!mUnk_334.mScene) {
        return;
    }
    mUnk_334.UpdateBeforeVBlank();
}

void CCommuScene::func_020459d8() {
    gCommuDataManager->Reset();
    gCommuData.mMoveFrameCount = 1;
    gCommuData.mIsDisconnected = 0;
    SetOwnName(gCommuDataManager, (s8 *) func_0205c3a4_inline7()->mUnk_04);
}

s32 CCommuScene::func_02045a3c(s32 a1) {
    s32 v1;

    v1 = mUnk_89c;
    if (v1 == a1) {
        return v1;
    }
    func_020474c0((const char *) "sysmode = %d\n");
    mUnk_89c = a1;
    mUnk_8a0 = 0;
    mUnk_8a4 = 0;
    return 0;
}

void CCommuScene::func_02045a74() {
    if (mUnk_894 == 0) {
        return;
    }
    gCommuData.mUnk_04 = 1;
    mUnk_330 = mUnk_334.Update();
    if (mUnk_330 != 6) {
        if (mUnk_330 == 0x2d) {
            mUnk_330 = -3;
        }
        return;
    }
    func_02045a3c(3);
}

void CCommuScene::func_02045acc() {
    if (mUnk_894 != 0) {
        gCommuData.mUnk_04 = 1;
        mUnk_330 = mUnk_334.Update();
    }
    func_020462dc();
}

void CCommuScene::func_02045b08() {
    CCommuDataManager *v1;

    if (mUnk_894 == 0) {
        return;
    }
    v1 = gCommuDataManager;
    gCommuData.mUnk_04 = 1;
    if (gCommuDataManager->GetPlayerMode(v1->GetAid()) != 1 || gCommuDataManager->GetPlayerMode(0) != 1) {
        SetRequest(1, 0);
        gCommuData.mRequestArg = 0;
        return;
    }
    gCommuData.mHeaders[0].mPacketCounter = 0;
    mUnk_330 = 5;
    func_02045a3c(3);
}

void CCommuScene::func_02045bb4(s32 a1) {
    class ScreenFaders *v1;
    CCommuDataManager *v2;
    CCommuDataManager *v3;
    CCommuDataManager *v4;
    CScene *v6;
    s32 v7;
    s32 v8;
    CCommuDataManager *v10;

    v1 = &gScreenFaders;
    if (mUnk_894 != 0) {
        gCommuData.mUnk_04 = 0;
    }
    v2 = gCommuDataManager;
    if (v2->IsIdle() == 0 && gCommuData.mUseWireless != 0) {
        v3 = gCommuDataManager;
        if (v3->IsEnding() != 0) {
            return;
        }
        v4 = gCommuDataManager;
        v4->Disconnect();
        return;
    }
    EnableScreenFaders();
    if (v1->IsFading(0) != 0) {
        return;
    }
    if (v1->IsFading(1) != 0) {
        return;
    }
    if (gCommuData.mQuestState == 2) {
        v6 = mUnk_334.mScene;
        if (v6) {
            v7 = v6->func_v13();
            if (v7 == 4) {
                v8 = mUnk_330;
                if (v8 == -2) {
                    gCommuData.mUnk_f94++;
                }
            }
        }
        mUnk_330 = 5;
        gCommuData.mExitKind = 2;
        func_02045a3c(3);
        return;
    }
    gCommuData.mFailReason = 0xa;
    gCommuData.mClearTimeLeft = -2;
    mUnk_330 = 0x2f;
    v10 = gCommuDataManager;
    gCommuData.mSyncSteps[v10->GetAid()] = 0;
    func_02045a3c(2);
}

void CCommuScene::func_02045d2c(s32 a1) {
    CCommuDataManager *v1;
    CCommuDataManager *v2;
    CCommuDataManager *v3;
    CCommuDataManager *v4;
    CCommuDataManager *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    ScreenFaders *pD = &gScreenFaders;

    if (mUnk_894 != 0) {
        gCommuData.mUnk_04 = 0;
    }
    v1 = gCommuDataManager;
    if (v1->IsIdle() == 0 && gCommuData.mUseWireless != 0) {
        v2 = gCommuDataManager;
        if (v2->IsEnding() != 0) {
            return;
        }
        v3 = gCommuDataManager;
        v3->Disconnect();
        return;
    }
    EnableScreenFaders();
    if (pD->IsFading(0) != 0) {
        return;
    }
    if (pD->IsFading(1) != 0) {
        return;
    }
    gCommuData.mFailReason = 0xa;
    mUnk_330 = 0x38;
    v4 = gCommuDataManager;
    gCommuData.mSyncSteps[v4->GetAid()] = 0;
    v5 = gCommuDataManager;
    v6 = v5->GetAid();
    s32 n = gCommuData.mOwnPokemonCount;
    for (v7 = 0; v7 < n; v7++) {
        gCommuData.mPlayerPokemon[v6].mPokemonIds[v7] = gCommuData.mOwnPokemonIds[v7];
        gCommuData.mPlayerPokemon[v6].mOwners[v7] = v6;
    }
    gCommuData.mPlayerPokemon[v6].mCount = n;
    func_02045a3c(2);
}

void CCommuScene::func_02045ea8(s32 a1) {
    CCommuDataManager *v1;
    CCommuDataManager *v2;
    CCommuDataManager *v3;

    if (mUnk_894 != 0) {
        gCommuData.mUnk_04 = 0;
    }
    v1 = gCommuDataManager;
    if (v1->IsIdle() == 0 && gCommuData.mUseWireless != 0) {
        v2 = gCommuDataManager;
        if (v2->IsEnding() != 0) {
            return;
        }
        v3 = gCommuDataManager;
        v3->Disconnect();
        return;
    }
    mUnk_898 = 1;
    func_02046c64();
}

void CCommuScene::func_02045f44() {
    mUnk_330 = mUnk_334.Update();
}

void CCommuScene::func_02045f5c() {
    s32 v1;
    CMultiPlayQuestSelectScene *v2;
    CCommuDataManager *v3;
    CCommuDataManager *v4;

    v1 = mUnk_334.Update();
    switch (v1) {
        default:
            if (v1 == 0x22) {
                mUnk_330 = v1;
            }
            break;
        case -3:
            func_02046a30();
            break;
        case -4:
            v2 = (CMultiPlayQuestSelectScene *) mUnk_334.mScene;
            if (!v2) {
                func_02046a30();
                return;
            }
            gCommuData.mQuestId = v2->func_v28();
            mUnk_334.ReleaseScene();
            v3 = gCommuDataManager;
            v3->StartUp();
            v4 = gCommuDataManager;
            v4->StartHosting();
            gCommuData.mStartMemberMask = 1;
            func_02046b28();
            break;
    }
}

struct Unk0204601cSrc {
    /* 00 */ u8 mUnk_00[0x1f];
    /* 1f */ u8 mUnk_1f;
    /* 20 */ u8 mUnk_20;
};

void CCommuScene::func_0204601c() {
    CMultiPlayQuestSelectMemberScene *v1 = (CMultiPlayQuestSelectMemberScene *) mUnk_334.mScene;
    if (v1 == 0) {
        func_02046a30();
        return;
    }
    UnkStruct_020dc1ecB sp27[14];
    func_ov026_020d21c8(sp27);
    for (s32 v4 = 0; v4 < gCommuDataManager->GetHostCount(); v4++) {
        struct Unk0204601cSrc *v8 = (struct Unk0204601cSrc *) gCommuDataManager->GetHostGameInfo(v4);
        sp27[v4].mUnk_00 = v8->mUnk_1f;
        sp27[v4].mUnk_01 = v8->mUnk_20;
        CopyString(sp27[v4].mUnk_02, v8->mUnk_00);
        s8 *v9 = GetHostBssid(gCommuDataManager, v4);
        for (s32 v10 = 0; v10 < 6; v10++) {
            sp27[v4].mUnk_21[v10] = v9[v10];
        }
    }
    v1->func_ov026_020dc3b0(sp27);
    switch (mUnk_334.Update()) {
        case -3:
            if (gCommuData.mUseWireless != 0) {
                gCommuDataManager->Disconnect();
            }
            func_02046a30();
            break;
        case -4: {
            Unkov026_020d20e0Z sp0;
            CMultiPlayQuestSelectMemberScene *v16 = (CMultiPlayQuestSelectMemberScene *) mUnk_334.mScene;
            if (v16 == 0) {
                func_02046a30();
                return;
            }
            func_ov026_020dc368(&sp0, v16);
            struct CommuPacket *v18 = gCommuDataManager->GetSendPacket();
            MIi_CpuClearFast(0, v18, 0x68);
            DC_FlushRange(v18, 0x68);
            struct CommuPacket *v20 = gCommuDataManager->GetOtherSendPacket();
            MIi_CpuClearFast(0, v20, 0x68);
            DC_FlushRange(v20, 0x68);
            func_0204b450();
            if (gCommuDataManager->ConnectToBssid(sp0.mUnk_21) != 0) {
                mUnk_334.ReleaseScene();
                func_02046b28();
                return;
            }
            gCommuData.mExitKind = 4;
            func_020462dc();
            break;
        }
    }
}

s32 CCommuScene::func_0204625c() {
    s32 v1;

    v1 = mUnk_334.Update();
    switch (v1) {
        default:
            return v1;
        case -3:
            return -3;
        case 0x20:
            func_020459d8();
            mUnk_330 = v1;
            gCommuData.mExitKind = 0;
            func_02045a3c(5);
            break;
        case 0x23:
            mUnk_898 = 0;
            func_02046c64();
            break;
    }
    return -2;
}

s32 CCommuScene::func_020462dc() {
    s32 v1;

    switch (gCommuData.mQuestState) {
        case 3:
            return 0;
    }
    v1 = gCommuData.mExitKind;
    switch (v1) {
        case 1:
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            func_02045a3c(9);
            return 1;
        case 2:
            if (func_020463cc() != 0) {
                return 1;
            }
            break;
        case 3:
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            func_02045a3c(0xa);
            return 1;
        case 4:
            func_02045a3c(0xb);
            return 1;
    }
    return 0;
}

s32 func_020463cc(void) {
    CCommuDataManager *v1;
    CCommuDataManager *v2;
    CCommuDataManager *v3;

    v1 = gCommuDataManager;
    if (v1->IsIdle() == 0 && gCommuData.mUseWireless != 0) {
        v2 = gCommuDataManager;
        if (v2->IsEnding() == 0) {
            v3 = gCommuDataManager;
            v3->Disconnect();
        }
        return 1;
    }
    return 0;
}

s32 CCommuScene::func_02046444(s32 a1) {
    s32 v2;
    s32 v1;

    v1 = mUnk_89c;
    v2 = -2;
    switch (v1) {
        case 0:
            v2 = func_0204625c();
            break;
        case 5:
            func_02045f5c();
            break;
        case 7:
            func_02046b28();
            break;
        case 6:
            func_02045a74();
            break;
        case 3:
            func_02045acc();
            break;
        case 1:
            func_0204601c();
            break;
        case 8:
            func_02045b08();
            break;
        case 0xb:
            func_02045ea8(a1);
            break;
        case 9:
            func_02045bb4(a1);
            break;
        case 0xa:
            func_02045d2c(a1);
            break;
        case 2:
            func_02045f44();
            break;
    }
    if (v1 == mUnk_89c) {
        mUnk_8a0 = 1;
    }
    return v2;
}

void CCommuScene::func_02046500(s32 a1) {
    mUnk_334.UpdateAfterVBlank(a1);
}

static inline void func_02046510_inline(u64 *a, u64 b) {
    *a = (*a & 0xffff000000000000ULL) | (b & 0x0000ffffffffffffULL);
}

static inline u64 func_02046510_inline2(s32 a) {
    if (gCommuData.mUseWireless != 0) {
        return gCommuData.mPlayerOpenedBoxes[a];
    }
    return gCommuData.mOwnOpenedBoxes;
}

static inline void func_02046510_inline5(CCommuDataManager *o, s32 m) {
    u64 s = func_02046510_inline2(m);
    u64 u = 0;

    if (gCommuData.mUseWireless != 0) {
        for (s32 i = 0; i < 4; i++) {
            if (o->IsConnected(i) != 0) {
                if (i < m) {
                    s &= ~(s & func_02046510_inline2(i));
                }
                if (i != m) {
                    u |= func_02046510_inline2(i);
                }
            }
        }
    }
    u &= ~func_02046510_inline2(m);
    gCommuData.mTakenBoxes |= u;
    s &= ~gCommuData.mTakenBoxes;
    gCommuData.mWonBoxes |= s;
}

static inline void func_02046510_inline3(u32 *a, s32 b) {
    *a = (b & 0xffffff) | (*a & 0xff000000);
}

static inline BOOL func_02046510_inline4(u64 a, u64 b) {
    return (a & b) ? TRUE : FALSE;
}

void func_02046510(void) {
    s32 i;
    s32 m = gCommuDataManager->GetAid();
    struct CommuPacket *p = gCommuDataManager->GetOtherSendPacket();

    gCommuData.mHeaders[m].mPacketCounter++;
    p->mUnk_00.mPacketCounter = gCommuData.mHeaders[m].mPacketCounter;
    func_02046510_inline(&p->mUnk_18.mFlags, gCommuData.mOwnOpenedBoxes);
    if (m == 0) {
        s32 t = gCommuData.mPlayerStatuses[0].mKindAndTime & 0xffffff;

        if (gCommuData.mIsTimerRunning != 0) {
            if (t > 0) {
                t--;
            }
            func_02046510_inline3(&gCommuData.mPlayerStatuses[0].mKindAndTime, t);
        }
        func_02046510_inline3(&p->mUnk_18.mKindAndTime, t);
    }
    gCommuDataManager->UpdateDataSharing();
    if (gCommuDataManager->IsSyncStalled() == 0) {
        if (gCommuData.mUseWireless != 0 && gCommuDataManager->mIsReceiving == 0) {
            gCommuDataManager->SwapReceiveBuffer();
        }
        for (i = 0; i < 4; i++) {
            if (gCommuDataManager->HasReceived(i) != 0) {
                struct CommuPacket *q = gCommuDataManager->GetReceivedPacket(i);

                gCommuData.mPlayerOpenedBoxes[i] = q->mUnk_18.mFlags & 0x0000ffffffffffffULL;
                if (i != m) {
                    struct CommuPlayerStatus *r = &gCommuData.mPlayerStatuses[i];

                    r->mKindAndTime = q->mUnk_18.mKindAndTime;
                    r->mFlags = q->mUnk_18.mFlags;
                    r->mArg = q->mUnk_18.mArg;
                }
            }
        }
        if (m == 0) {
            u64 a = func_02046510_inline2(0);

            for (s32 i = 1; i < 4; i++) {
                a |= func_02046510_inline2(i);
            }
            a &= gCommuData.mTimeBoxes;
            a &= ~gCommuData.mTakenBoxes;
            if (a != 0) {
                for (i = 0; i < 48; i++) {
                    s8 *e = &gCommuData.mBoxContents[i];
                    u64 b = 1ULL << i;

                    if (a & b) {
                        u64 c = gCommuData.mTimeAddedBoxes;

                        if (!func_02046510_inline4(c, b)) {
                            gCommuData.mTimeAddedBoxes = c | b;
                            gCommuDataManager->AddTimeLeft(*e * 30);
                        }
                    }
                }
            }
        }
        func_02046510_inline5(gCommuDataManager, m);
        gCommuDataManager->CombinePlayerStatuses();
        gCommuDataManager->UnpackPackets();
    }
    gCommuDataManager->mElapsedFrames++;
    OnVBlank();
}

s32 data_020a4e28 = -1;

// non-matching: order
void CCommuScene::func_02046a30() {
    s32 v1 __attribute__((aligned(4)));
    CCommuDataManager *v2;
    CCommuFieldUpper *v3;
    CCommuFieldUpper *v4;
    CCommuFieldUpper *v5;

    v1 = data_020a4e28;
    if (v1 < 0) {
        mUnk_330 = 0x21;
        func_02045a3c(0);
        return;
    }
    gCommuData.mUseWireless = 0;
    v2 = gCommuDataManager;
    gCommuData.mQuestId = v1;
    gCommuData.mStartMemberMask = v2->GetConnectedMask();
    mUnk_330 = 6;
    mUnk_334.ChangeScene(6);
    mUnk_334.LoadScene();
    func_02046cc4();
    v3 = data_020b99f4;
    if (v3) {
        v3->func_v4();
    }
    v4 = data_020b99f4;
    if (v4) {
        v4->func_v2();
        do {
            v5 = data_020b99f4;
        } while (v5->func_v3() == 0);
    }
    mUnk_330 = -2;
    func_02045a3c(3);
}

void CCommuScene::func_02046b28() {
    s32 v2;
    s32 v3;
    CCommuFieldUpper *v4;
    CCommuFieldUpper *v5;
    CCommuFieldUpper *v6;

    v2 = gCommuDataManager->GetAid();
    if (gCommuDataManager->IsDisconnected() != 0) {
        gCommuData.mExitKind = 4;
    }
    if (func_020462dc() != 0) {
        return;
    }
    func_02045a3c(7);
    if (func_0204a9bc() != 5) {
        v3 = mUnk_8a4;
        if (v3 < 0x258) {
            mUnk_8a4 = v3 + 1;
            return;
        }
        gCommuData.mExitKind = 4;
        return;
    }
    if (gCommuDataManager->GetPlayerMode(v2) != 4) {
        SetLocalCommand(v2, 0, 0);
        SetRequest(4, 0);
        return;
    }
    func_02046cc4();
    v4 = data_020b99f4;
    if (v4) {
        v4->func_v4();
    }
    v5 = data_020b99f4;
    if (v5) {
        v5->func_v2();
        do {
            v6 = data_020b99f4;
        } while (v6->func_v3() == 0);
    }
    mUnk_330 = 0x2d;
    func_02045a3c(6);
}

void CCommuScene::func_02046c64() {
    func_020459d8();
    gCommuDataManager->StartUp();
    gCommuDataManager->StartScan(1);
    mUnk_330 = 0x23;
    func_02045a3c(1);
}

void CCommuScene::func_v7(s32 a1) {
    func_02046500(a1);
}

void CCommuScene::func_02046cc4() {
    s32 v2;
    struct CommuPlayer *v3;
    s32 *v4;
    s32 v5;

    v3 = &gCommuData.mPlayers[(v2 = gCommuDataManager->GetAid())];
    v3->mPokemonId = data_020bd32c.func_0205e3b0();
    gCommuData.mUnk_10a0[v2].mUnk_00 =
        *(u16 *) &((struct Unk020bd320A *) ((v4 = (s32 *) data_020bd32c.mUnk_00) + (v5 = data_020bd32c.mUnk_04)))
             ->mUnk_18d0[data_020bd32c.func_0205e3d8()];
    gCommuData.mUnk_10a0[v2].mUnk_02 =
        ((struct Unk020bd320A *) (v4 + v5))->mUnk_1af8 ^ ((struct Unk020bd320A *) (v4 + v5))->mUnk_1db8;
    v3->mPlayerSex = (u32) (v4[v5] << 0x1f) >> 0x1f;
}

s32 CCommuScene::func_02046d68() {
    s32 v1;

    v1 = mUnk_89c;
    switch (v1) {
        case 3:
        case 6:
        case 7:
        case 8:
            return 1;
    }
    return 0;
}

void CCommuScene::func_02046dac(CMultiPlayQuestStartScene *a1) {
    CCommuDataManager *v1;
    struct Unk0204b8b8 *v4;
    Unkov026_020d201c sp4;

    if (a1 == 0) {
        return;
    }
    v1 = gCommuDataManager;
    a1->func_ov026_020dce70(gCommuData.mQuestId);
    func_ov026_020d201c(&sp4);
    for (s32 v2 = 0; v2 < 4; v2++) {
        sp4.mUnk_00.mUnk_00[v2] = gCommuData.mPlayers[v2 & 0xff].mPlayerSex;
    }
    a1->func_ov026_020dcec8(sp4);
    a1->func_ov026_020dce88(v1->GetConnectedMask());
    v4 = data_020bcf34.func_0204b8b8(gCommuData.mQuestId);
    a1->func_ov026_020dcee8(v4->mUnk_16, v4->mUnk_08, v4->mUnk_0a);
}

void CCommuScene::func_02046e7c(CMultiPlayQuestFailureScene *a1) {
    Unkov026_020d201c sp4;

    if (a1 == 0) {
        return;
    }
    a1->func_ov026_020dfdc0(gCommuData.mQuestId);
    func_ov026_020d201c(&sp4);
    for (s32 v1 = 0; v1 < 4; v1++) {
        sp4.mUnk_00.mUnk_00[v1] = gCommuData.mPlayers[v1 & 0xff].mPlayerSex;
    }
    a1->func_ov026_020dfe18(sp4);
    a1->func_ov026_020dfdd8(gCommuData.mStartMemberMask);
    a1->func_ov026_020dfe38(gCommuData.mBonusPoints);
}

struct Unk02046f1cScore : public Unk020031ac {
    Unk02046f1cScore() {
        func_ov026_020d1f9c(this);
    }
};

struct Unk02046f1cScores {
    /* 00 */ Unk02046f1cScore mUnk_00[8];
};

static inline u8 func_02046f1c_inline(Unk020b874c *a0, u8 a1) {
    return a0->mPlayers[a1].mPlayerSex;
}

void CCommuScene::func_02046f1c(CMultiPlayQuestResultScene *a1) {
    s32 n;
    s32 v1;
    s32 v2;
    CCommuDataManager *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    s32 i;
    s32 k;

    if (a1 == 0) {
        return;
    }
    v1 = gCommuData.mClearTimeLeft;
    v2 = 3;
    v3 = gCommuDataManager;
    if (v1 >= 0x4650) {
        v2 = 0;
    } else if (v1 >= 0x2a30) {
        v2 = 1;
    } else if (v1 >= 0x2a30 >> 1) {
        v2 = 2;
    }
    v4 = gCommuData.mStartMemberMask;
    a1->func_ov026_020e0f3c(v4, v3->GetAid());
    a1->func_ov026_020e0fac(v1 / 0x3c);
    a1->func_ov026_020e0fc4(gCommuData.mUnk_f94);
    a1->func_ov026_020e0fdc(gCommuData.mQuestId);
    a1->func_ov026_020e1034(gCommuData.mUnk_fac[v2]);
    a1->func_ov026_020e101c(data_020bcf34.func_0204b8b8(gCommuData.mQuestId)->mUnk_04);
    v5 = 3;
    switch (v2) {
        case 0:
            v5 = 6;
            break;
        case 1:
            v5 = 5;
            break;
        case 2:
            v5 = 4;
            break;
        case 3:
            break;
    }
    a1->func_ov026_020e0ff4(v5);
    v6 = data_020bcf34.func_0204b8b8(gCommuData.mQuestId)->mUnk_0e[v2];
    if (v1 <= 0) {
        v6 = 0;
    }
    v7 = gCommuData.mBonusPoints;
    a1->func_ov026_020e10a4(v6 + v7);
    UnkStruct_020dfbb0B v8;
    Unk02046f1cScores v9;
    n = 0;
    if (gCommuData.mExitKind == 2) {
        for (i = 0; i < 4; i++) {
            ((s32 *) &v8)[i] = func_02046f1c_inline(&gCommuData, i);
        }
        s32 v10 = v3->GetAid();
        for (k = 0; k < gCommuData.mPlayerPokemon[v10].mCount; k++) {
            v9.mUnk_00[n].mUnk_00 = v10;
            v9.mUnk_00[n].mUnk_04 = gCommuData.mOwnPokemonIds[k];
            n++;
        }
    } else {
        for (i = 0; i < 4; i++) {
            ((s32 *) &v8)[i] = func_02046f1c_inline(&gCommuData, i);
            for (k = 0; k < gCommuData.mPlayerPokemon[i].mCount; k++) {
                v9.mUnk_00[n].mUnk_00 = i;
                v9.mUnk_00[n].mUnk_04 = gCommuData.mPlayerPokemon[i].mPokemonIds[k];
                n++;
            }
        }
    }
    a1->func_ov026_020e0f8c(v8);
    for (; n < 8; n++) {
        v9.mUnk_00[n].mUnk_00 = -1;
        v9.mUnk_00[n].mUnk_04 = 0;
    }
    func_ov026_020e1048(a1, *(struct Unkov026_020de35cX *) &v9);
}

s32 CCommuScene::func_02047264(CMultiPlayTradeScene *a1) {
    CCommuDataManager *v1;
    s32 v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = gCommuDataManager;
    if (v1->IsDisconnected() != 0) {
        gCommuData.mExitKind = 3;
        return 0;
    }
    v2 = v1->GetConnectedMask();
    a1->func_ov026_020e3774(v2, v1->GetAid());
    a1->func_ov026_020e5b24();
    return 1;
}

void CCommuScene::func_020472ec() {
    s32 v1;
    s32 v2;
    s32 v3;
    CCommuDataManager *v4;
    CCommuDataManager *v5;
    CCommuDataManager *v6;
    CCommuDataManager *v7;

    data_020c1c74.mUnk_00 = gCommuData.mQuestId;
    v1 = gCommuData.mClearTimeLeft;
    if (v1 >= 0x4650) {
        data_020c1c74.mUnk_04 = 6;
        v2 = 0;
    } else if (v1 >= 0x2a30) {
        data_020c1c74.mUnk_04 = 5;
        v2 = 1;
    } else if (v1 >= 0x2a30 >> 1) {
        data_020c1c74.mUnk_04 = 4;
        v2 = 2;
    } else if (v1 >= 0) {
        v2 = 3;
        data_020c1c74.mUnk_04 = v2;
    } else {
        v2 = -1;
        if (v1 == v2) {
            data_020c1c74.mUnk_04 = 1;
        } else {
            data_020c1c74.mUnk_04 = 2;
            data_020c1c74.mUnk_2c = gCommuData.mBonusPoints;
        }
    }
    if (v2 >= 0) {
        if ((u32) v2 <= 1) {
            data_020c1c74.func_02064f40(gCommuData.mUnk_fac[v2]);
        }
        v3 = 0;
        v4 = gCommuDataManager;
        if (gCommuData.mPlayerPokemon[v4->GetAid()].mCount > 0) {
            do {
                v5 = gCommuDataManager;
                data_020c1c74.func_02064f40(gCommuData.mPlayerPokemon[v5->GetAid()].mPokemonIds[v3]);
                v6 = gCommuDataManager;
                v3++;
            } while (v3 < gCommuData.mPlayerPokemon[v6->GetAid()].mCount);
        }
        s32 v8 = data_020bcf34.func_0204b8b8(gCommuData.mQuestId)->mUnk_0e[v2];
        data_020c1c74.mUnk_2c = v8 + gCommuData.mBonusPoints;
    }
    v7 = gCommuDataManager;
    data_020c1c74.mUnk_30 = v7->GetAid() == 0;
}
