#include "unk_plain_types.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020fe0e8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0206149c.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0205787c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov002/code_0210e584.h"
#include "main/code_02044308.h"
#include "main/code_02010000.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020d68d4.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov003/code_020dd640.h"
#include "gx_inlines.h"
#include "main/code_02058300.h"
#include "main/code_02096684.h"
#include "main/code_0204b960.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e3874.h"
#include "ov003/code_021198c8.h"
#include "ov003/code_020feb94.h"
#include "main/code_0200ce30.h"
#include "main/scene_ids.h"

struct Unkov003_0212281c {
    Unkov003_0212281c() {}

    /* 0 */ s32 mUnk_00;
};
struct Unkov003_02122868 {
    Unkov003_02122868() {}

    /* 0 */ s32 mUnk_00[12];
};

// neither of the two, nor data_ov003_02122840, is read by anything
Unkov003_0212281c data_ov003_0212281c;
struct Unkov003_020fefb4B data_ov003_0212282c;
struct Unkov003_020fefb4B data_ov003_02122840;
Unkov003_02122868 data_ov003_02122868;
CameraHolder data_ov003_02122854;

s32 func_ov003_020fe0e8(s32 *a0) {
    CCapturePokemonManage *v1;
    CCapturePokemonState *v2;
    CCapturePokemon *v3;
    CCaptureUpperNormalScreen *v4;

    v1 = data_ov003_0211e22c_inline();
    gCaptureData.AddPokemon((u16) *a0, 0, 0, 0);
    CapturePokemonEntry *pD = gCaptureData.mPokemon;
    v2 = new CCapturePokemonNormalState;
    v3 = v1->func_ov003_020f37b8(0, 1, pD, v2);
    v3->mUnk_212 = v3->mUnk_212 | 4;
    v4 = (CCaptureUpperNormalScreen *) data_ov003_0211e224->mUnk_08->mUnk_0c;
    v4->func_ov003_020d6958();
    v4->func_ov003_020d6b74();
    return 0;
}

s32 func_ov003_020fe188(s32 *a0) {
    data_ov003_0211e224->mUnk_be = *a0;
    return 0;
}

s32 func_ov003_020fe1a4(s32 *a0) {
    data_ov003_0211e224->mUnk_c0 = *a0;
    return 0;
}

s32 func_ov003_020fe1c0(s32 *a0) {
    data_ov003_0211e224->mUnk_c5 = *a0;
    return 0;
}

s32 func_ov003_020fe1dc(void) {
    data_ov003_0211e224->mUnk_c4 = 1;
    return 0;
}

s32 func_ov003_020fe1f8(void) {
    s32 v1;

    v1 = data_ov003_0211e224->mUnk_2b >= 3;
    return v1 == 0;
}

s32 func_ov003_020fe224(void) {
    s32 v1;

    v1 = data_ov003_0211e224->mUnk_2b >= 4;
    return v1 == 0;
}

void func_ov003_020fe250(void) {
    data_ov003_0211e22c->func_ov003_020f3b38();
}

s32 func_ov003_020fe268(void) {
    data_ov003_0211e224->func_ov003_020d3fd8(0);
    return 0;
}

s32 func_ov003_020fe288(s32 *a0) {
    data_ov003_0211e224->mUnk_2c = *a0;
    return 0;
}

s32 func_ov003_020fe2a4(void) {
    return *&data_ov003_0211e224->mUnk_2c;
}

static inline CCapturePlayer *Unk020fe2b8_Find(void) {
    Unkov003_020e45d8 *v1 = data_ov003_0211e230;
    s32 i;

    for (i = 0; i < 4; i++) {
        CCapturePlayer *v = v1->mUnk_00[i];
        if (v && v->mUnk_159 == 1) {
            return v;
        }
    }
    return 0;
}

s32 func_ov003_020fe2b8(s32 *a0) {
    Unk020fe2b8_Find()->mUnk_33b0->func_ov003_020da888(*a0);
    return 0;
}

s32 func_ov003_020fe310(UnkS32x3 *a0) {
    CActor *v1 = data_ov003_0211e22c->func_ov003_020f3408(a0->mUnk_00);

    if (v1 != NULL) {
        v1->SetPositionXY(a0->mUnk_04 << 12, a0->mUnk_08 << 12);
    }
    return 0;
}

s32 func_ov003_020fe354(s32 *a0) {
    data_ov003_0211e224->mUnk_c2 = *a0;
    return 0;
}

s32 func_ov003_020fe370(void) {
    CCapturePlayer *v3;
    s32 v1;
    Unkov003_020e45d8 *v2;

    v1 = 0;
    v2 = data_ov003_0211e230;
    while (TRUE) {
        v3 = v2->mUnk_00[v1];
        if (!v3 || v3->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v3 = 0;
            break;
        }
        break;
    }
    return v3->mUnk_170.CLineBase::mUnk_08 != 0;
}

s32 func_ov003_020fe3bc(s32 *args) {
    gSoundManager.LoadGroup(args[0]);
    return 0;
}

s32 func_ov003_020fe3d8(s32 *args) {
    gSoundManager.StartSeqArc(args[0]);
    return 0;
}

s32 func_ov003_020fe3f4(s32 *args) {
    gSoundManager.StartSeqArcWithVolume(args[0], args[1]);
    return 0;
}

s32 func_ov003_020fe410(s32 *args) {
    gSoundManager.StopSeqArc(args[0], args[1]);
    return 0;
}

s32 func_ov003_020fe42c(void) {
    CPlayerGauge *v1;

    v1 = gPlayerGauge;
    if (!v1->IsValueEffectPlaying()) {
        v1->mStateFrames = 0;
        v1->SetState(PLAYER_GAUGE_STATE_HIDING);
        v1->mSwapsWithSmall = FALSE;
    }
    data_ov003_0211e224->mUnk_c3 = 1;
    return 0;
}

s32 func_ov003_020fe48c(void) {
    data_ov003_0211e224->mUnk_c3 = 0;
    return 0;
}

CCommuCaptureScene::CCommuCaptureScene() {
    mUnk_18 = 0;
}

CCommuCaptureScene::~CCommuCaptureScene() {}

void CCommuCaptureScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplayPartial(0);
    gDisplaySystem.InitTexturePool(0xb);
    gDisplaySystem.InitPalettePool(0x40);
    func_ov003_020d01a4();
    GX_SetVisiblePlane(0x11);
}

void CCommuCaptureScene::LoadResource() {
    mUnk_18 = gCommuFieldUpper;
    CCaptureScene::LoadResource();
}

void CCommuCaptureScene::ReleaseResource() {
    CCaptureScene::ReleaseResource();
}

void CCommuCaptureScene::func_v14() {
    data_ov003_0211dde0 = &data_ov003_021228a4;
}

typedef s32 (*FN)(...);

void CCommuCaptureScene::func_ov003_020fe590() {
    CCaptureCommandManage *v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v5;
    s32 v7;
    struct CommuPlayerCommand *(*fp)(s32);

    v1 = ((CCaptureCommandManage * (*) (void) )(s32) func_ov003_020fe698)();
    if (v1 == 0) {
        return;
    }
    func_ov003_020feb84();
    fp = func_ov003_020fe6a8;
    v3 = (fp(func_ov003_020feb84()->GetAid())->mArg >> 8) & 0xff;
    if (data_ov003_0211e230->mUnk_14 != 0) {
        v5 = func_ov003_020feb84()->GetAid();
    } else {
        func_ov003_020feb84();
        v5 = fp(func_ov003_020feb84()->GetAid())->mArg & 0xff;
    }
    *((u8 *) ((s32(*)(void))(s32) func_ov003_020d0fc4)() + 0x1c) = v5;
    for (v7 = 0; v7 < 4; v7++) {
        if (v7 != func_ov003_020feb84()->GetAid() && ((1 << v7) & 0xff & v3) != 0) {
            func_ov003_020feb84();
            v1->mUnk_d8[v7] = GetCaptureMemberData(v7)->mUnk_02;
        }
    }
}

CCaptureCommandManage *func_ov003_020fe698(void) {
    return data_ov003_0211e234;
}

struct CommuPlayerCommand *func_ov003_020fe6a8(s32 a0) {
    return &gCommuData.mPlayerCommands[a0];
}

void CCommuCaptureScene::func_ov003_020fe6bc() {
    s32 v1;
    CCommuDataManager *v3;
    Unkov003_020d11d4C *v4;

    for (v1 = 0; v1 < 4; v1++) {
        struct Unk020422a4E *v2 = GetCaptureMemberData(v1);
        v3 = func_ov003_020feb84();
        if (v1 != v3->GetAid() && (func_ov003_020feb84())->GetPlayerMode(v1 & 0xff) == 2) {
            func_ov003_020feb84();
            if (((1 << v1) & 0xff & ((func_ov003_020fe6a8(v1)->mArg >> 8) & 0xff)) != 0) {
                func_ov003_020feb84();
                v4 = &data_ov003_0211e234->mUnk_08[0];
                func_ov003_020feb84();
                MI_CpuCopy8(v2->mUnk_06, &v4[v1], 0xc);
            }
        }
    }
}

void CCommuCaptureScene::func_ov003_020fe76c() {
    struct Unk020422a4D *v3;
    CCommuDataManager *v5;
    Unkov003_020d11d4C *v6;
    CCommuDataManager *v7;
    CCaptureCommandManage *v8;
    CCaptureCommandManage *v9;
    CCaptureCommandManage *v10;

    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        v5 = func_ov003_020feb84();
        struct Unk020422a4E *b = GetCaptureMemberData(v1);
        if (v1 != v5->GetAid() && (func_ov003_020feb84())->GetPlayerMode(v1 & 0xff) == 2) {
            func_ov003_020feb84();
            v6 = data_ov003_0211e234->mUnk_08;
            func_ov003_020feb84();
            MI_CpuCopy8(b->mUnk_06, &v6[v1], 0xc);
            func_ov003_020feb84();
            v7 = func_ov003_020feb84();
            if (v1 == (func_ov003_020fe6a8(v7->GetAid())->mArg & 0xff)) {
                func_ov003_020feb84();
                v3 = GetCaptureHeader(v1);
                if (v3->mUnk_04[1] != 0) {
                    v8 = data_ov003_0211e234;
                    v8->func_v2(v3->mUnk_04, 1);
                    func_ov003_020feb84();
                    v9 = data_ov003_0211e234;
                    v9->mUnk_06 = v3->mUnk_04[2];
                    v9->mUnk_07 = v3->mUnk_04[3];
                }
                v10 = data_ov003_0211e234;
                func_ov003_020feb84();
                MI_CpuCopy8(&GetCaptureLeaderData(v1)->mUnk_02, v10->mUnk_38, 0x14);
            }
        }
    }
}

void CCommuCaptureScene::func_ov003_020fe888() {
    CCaptureCommandManage *v1;
    CCommuDataManager *v2;
    s32 v3;

    v1 = data_ov003_0211e234;
    v2 = func_ov003_020feb84();
    v3 = v2->GetAid();
    func_ov003_020feb84();
    MI_CpuCopy8(&v1->mUnk_04, GetCaptureHeader(v3)->mUnk_04, 4);
    func_ov003_020feb84();
    MI_CpuCopy8(&v1->mUnk_08[v3], GetCaptureMemberData(v3)->mUnk_06, 0xc);
    func_ov003_020feb84();
    MI_CpuCopy8(v1->mUnk_38, &GetCaptureLeaderData(v3)->mUnk_02, 0x14);
}

#pragma opt_propagation off
s32 CCommuCaptureScene::func_v2() {
    s32 v1;
    s32 v3;
    s32 v5;
    s32 v8;
    s32 v10;
    s32 v11;

    if (func_ov003_020feb84()->IsDisconnected() != 0) {
        func_ov003_020feb84();
        gCommuData.mExitKind = 1;
        return -2;
    }
    data_ov003_0211e234->func_ov003_020d0990();
    func_ov003_020fe590();
    if (data_ov003_0211e230->mUnk_14 != 0) {
        func_ov003_020fe6bc();
    } else {
        func_ov003_020fe76c();
    }
    v1 = func_ov003_020d0544();
    func_ov003_020fe888();
    v3 = data_ov003_0211e234->mUnk_d8[func_ov003_020feb84()->GetAid()];
    v5 = func_ov003_020feb84()->GetAid();
    func_ov003_020feb84();
    GetCaptureMemberData(v5)->mUnk_02 = v3;
    data_ov003_0212282c.mUnk_02 = GetCaptureMemberData(v5)->mUnk_02;
    if (func_ov003_020feb84()->GetPlayerMode(func_ov003_020feb84()->GetAid()) == 1) {
        CaptureData *state = &gCaptureData;
        NopPrint("DMODE : Field!\n");
        if (state->mOutcome.mResult == 1) {
            func_ov003_020feb84();
            v8 = gCommuData.mUnk_f94 + 1;
            func_ov003_020feb84();
            gCommuData.mUnk_f94 = v8;
        }
        return SCENE_ID_COMMU_FIELD;
    }
    if (v1 == SCENE_ID_FIELD) {
        func_ov003_020feb84();
        ((s32(*)(s32, s32))(s32) SetRequest)(1, 0);
        v10 = func_ov003_020feb84()->GetAid();
        func_ov003_020feb84();
        v11 = GetPlayerState(v10)->mAreaAndIcons & 0xf;
        func_ov003_020feb84();
        ((s32(*)(s32))(s32) SetRequestArg)(v11);
        v1 = -2;
    }
    if (mUnk_18) {
        mUnk_18->Update();
    }
    return v1;
}
#pragma opt_propagation reset

void CCommuCaptureScene::func_v3() {
    CCaptureScene::func_v3();
    func_ov003_020feb84();
    if (!mUnk_18) {
        return;
    }
    mUnk_18->Draw();
}

void CCommuCaptureScene::func_v4() {
    CCaptureScene::func_v4();
}

void CCommuCaptureScene::func_v7(s32 a1) {
    class CCaptureState *v1;
    class CCaptureContext *v2;

    v1 = mUnk_14;
    if (v1 != 0) {
        v1->func_v2();
    }
    v2 = data_ov003_0211dde0;
    v2->func_v7();
    CCommuFieldUpper *v3 = mUnk_18;
    if (v3 == 0) {
        return;
    }
    v3->UpdateBeforeVBlank();
}

CCommuDataManager *func_ov003_020feb84(void) {
    return gCommuDataManager;
}
