#include "unk_plain_types.h"
#include "ov002/code_02108724.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "ov002/code_02105db8.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_0205c000.h"
#include "gx_inlines.h"
#include "ov002/code_02108eac.h"
#include "ov002/code_02109600.h"
#include "main/code_0200ab40.h"
#include "ov002/code_0210a808.h"
#include "main/code_0201ab68.h"
#include "ov002/code_02109980.h"
#include "ov002/code_0210a7b0.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02056bc8.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205dd9c.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d1b80_ov002.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408_types.h"
#include "registers.h"
#include "types.h"
#include "main/code_02028e3c.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "ov002/code_020f489c.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204d88c.h"
#include "main/code_0204ac88.h"
#include "code_02094ec4.h"
#include "code_02079c48.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020db61c.h"
#include "ov002/code_0211192c.h"
#include "code_0208cf44.h"
#include "code_0208d024.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0201d5ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_0204f230.h"
#include "main/code_0205167c.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_020f94d4.h"
#include "main/code_02047974.h"
#include "main/code_02012fe8.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02062d28.h"

CCommuField::CCommuField() : mUnk_1c(0) {}

CCommuField::~CCommuField() {}

void CCommuField::InitGraphics() {
    u32 v2;

    InitRandom();
    gDisplaySystem.ResetDisplayPartial(0);
    GX_SetGraphicsMode(1, 0, 1);
    GX_SetBankForBG(0x20);
    gDisplaySystem.InitTexturePool(0xb);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetVisiblePlane(1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    BgControl v0;
    struct BgControlParams v1;

    v0.SetBg(1);
    v1.mExtPlttSlot = 0;
    v1.mAreaOver = 0;
    v1.mCharBase = 0;
    v1.mColorMode = 0;
    v1.mKind = BG_KIND_TEXT;
    v1.mSizeCode = 2;
    v1.mScreenBase = 4;
    v0.SetControl(&v1);
    SetBgPriority(0, 3);
    SetBgPriority(1, 2);
    SetBgPriority(2, 1);
    SetBgPriority(3, 0);
    v2 = (reg_GX_DISPCNT & 0x1f00) >> 8;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (v2 | 8) << 8;
    gDisplaySystem.EnableDisplays();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
}

void CCommuField::ReleaseResource() {
    CFieldState *v1;
    CFieldContext *v2;

    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(0, "CommuField.cpp", 0xb1, __FUNCTION__);
    v1 = mUnk_10;
    if (v1 != 0) {
        v1->func_v4(mUnk_14);
    }
    v2 = mUnk_14;
    v2->func_v3();
    mUnk_14 = 0;
    func_0206515c();
    gSoundManager.StopSeq(0x14);
    gMessageWindow.ReleaseMessageWindow();
    func_ov002_020d3fac();
    gGameSystem.mFlags.mUpdatesInput = 1;
}

extern s32 data_ov002_0212c264;
struct Unkov002_0212c268 data_ov002_0212c268[32];

s32 data_ov002_0212c264;

void CCommuField::LoadResource() {
    CFieldContext *d = new CCommuContext();
    d->func_ov002_020d3f9c();
    InitGraphics();
    mUnk_20 = gCommuDataManager;
    mUnk_14 = data_ov002_021260e0;
    mUnk_10 = &data_ov002_0212c4f4;
    mUnk_14->mUnk_1f14 = 1;

    Unk02113de0 b;
    MIi_CpuClearFast(0, &b, sizeof(b));
    b.mUnk_7c = mUnk_20;
    struct CommuPlayerState *t = &gCommuData.mPlayers[mUnk_20->GetAid()].mPlayerState;
    u16 n = t->mAreaAndIcons & 0xf;
    struct CommuArea *q = mUnk_20->mAreaMap.GetArea(n);
    b.mUnk_54 = n;
    b.mUnk_56 = 1;
    b.mUnk_57 = q->mMapNumber;
    b.mUnk_58 = q->mMapSubNumber;
    b.mUnk_60 = q->mUnk_08;
    b.mUnk_62 = q->mPlacementFileNumber;
    b.mUnk_64 = 0xffff;
    b.mUnk_66 = 0xffff;
    b.mUnk_68 = 0xffff;
    b.mUnk_6a = 0xffff;
    b.mUnk_50 = q->mScreenFileId;
    b.mUnk_6c = 0xffff;
    b.mUnk_6e = 0xffff;
    b.mUnk_70 = 0xffff;
    b.mUnk_72 = 0;
    b.mUnk_74 = 0;
    b.mUnk_4c = 0x30000000;
    t = &gCommuData.mPlayers[mUnk_20->GetAid()].mPlayerState;
    b.mUnk_5e = t->mAngle;
    b.mUnk_80 = mUnk_20->GetAid();
    for (s32 i = 0; i < 4; i++) {
        b.mUnk_00_a[i].mUnk_00 = 1;
        s32 x = GetPlayerState(i)->mPosition[0] << 12;
        s32 y = GetPlayerState(i)->mPosition[1] << 12;
        b.mUnk_00_a[i].mUnk_08.mX = x;
        b.mUnk_00_a[i].mUnk_08.mY = y;
        b.mUnk_00_a[i].mUnk_04 = GetPlayer(i)->mPokemonId;
    }
    if ((data_ov002_0212c264 & 1) == 0) {
        data_ov002_0212c264 |= 1;
    }
    b.mUnk_44 = ((CCommuContext *) data_ov002_021260e0)->func_ov002_0210ea5c(b.mUnk_54, data_ov002_0212c268, mUnk_20);
    b.mUnk_40 = data_ov002_0212c268;
    b.mUnk_48 = q->mFirstActorIndex + 0x20000000;
    InitData(&b, 1);

    struct CommuQuest *r = gCommuQuestTable.GetQuest(gCommuData.mQuestId);
    gSoundManager.LoadSeqGroupTwin(r->mSeqGroup);
    gSoundManager.StartSeq(r->mSeqIndex, 0);
    mUnk_1c = mUnk_14->func_v11(-1);
    gScreenFaders.StartFadeIn(0, 30, 1);
    gScreenFaders.StartFadeIn(1, 30, 1);
    DisableScreenFaders();
    mUnk_20->mElapsedFrames = 1;
}

extern Unk020a1e78 data_ov002_02121764;

CCommuFieldPartnerPokemonState::CCommuFieldPartnerPokemonState() : mUnk_148(0) {}

CCommuFieldPartnerPokemonState::~CCommuFieldPartnerPokemonState() {}

BOOL CCommuField::func_v11() {
    LoadResource();
    mIsLoaded = TRUE;
    return TRUE;
}

s32 CCommuField::func_v2() {
    s32 v1;

    if (mUnk_20->IsDisconnected() != 0) {
        v1 = gCommuData.mQuestState;
        if (v1 != 2 && v1 != 3) {
            gCommuData.mExitKind = 1;
            return -2;
        }
        gCommuData.mExitKind = 2;
    }
    gMessageWindow.Update();
    EnableScreenFaders();
    return func_ov002_020d337c(mUnk_14, mUnk_20);
}

void CCommuField::func_v3() {
    func_ov002_020d3660();
    gMessageWindow.Draw();
}

void CCommuField::func_v4() {
    CFieldScene::func_v4();
}

void CCommuField::func_v7(s32 a1) {
    CCommuField *a0 = this;
    a0->CFieldScene::func_v7(a1);
    a0->mUnk_14->mUnk_21bc = a0->mUnk_20->mElapsedFrames;
    a0->mUnk_20->mElapsedFrames = 0;
}

void CCommuField::func_v14() {}
