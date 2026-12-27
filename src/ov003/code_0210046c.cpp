#include "unk_plain_types.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_0210eac0.h"
#include "code_0207178c.h"
#include "code_02071fe8.h"
#include "code_020727d4.h"
#include "fixed_vector_operations.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "matrix_4x3_basic_2.h"
#include "ov003/code_020feb94.h"
#include "fx_mtx44.h"
#include "code_0207182c.h"
#include "fx_vec.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021018e4.h"
#include "main/code_020646d4.h"
#include "main/code_02006ae4.h"
#include "main/code_0205341c.h"
#include "main/code_0205787c.h"
#include "main/code_02062d28.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "main/code_02055f40.h"
#include "ov003/code_02104a44.h"
#include "main/code_02023108.h"
#include "ov003/code_021159bc.h"
#include "main/code_0200e724.h"
#include "main/code_02059f14.h"
#include "code_0207112c.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "types.h"
#include "ov003/code_02114138.h"
#include "unk_virtuals.h"
#include "ov003/code_021011d4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02025fc4.h"
#include "main/code_02058300.h"
#include "main/code_020596a0.h"
#include "main/code_0205aab0.h"
#include "ov002/code_0211ccb8.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "ov003/code_021122e0.h"
#include "main/code_02023f64.h"
#include "code_0208d024.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204fea8.h"
#include "main/code_0205d0e8.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020e6f90.h"
#include "ov003/code_020d0c58.h"
#include "code_02069274.h"
#include "registers.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_021062ac.h"
#include "ov003/code_0210919c.h"

CSkyContext *data_ov003_02123148;
CSkyContext data_ov003_02123158;

void Unkov003_02122cd8::func_ov003_0210046c(s32 a1, Vec3 *a2) {
    mUnk_00 = mUnk_00 | 1;
    MTX_PerspectiveW(0x800, 0xddb, 0x1555, 0x1000, 0x800000, 0x1000, &mUnk_64);
    mUnk_30.x = 0;
    mUnk_30.y = 0;
    mUnk_30.z = 0;
    if (a2) {
        mUnk_104 = a2;
    } else {
        mUnk_104 = &mUnk_30;
    }
    mUnk_58.x = a1;
    mUnk_58.y = 0;
    mUnk_58.z = 0;
    mUnk_54 = 0xa646e;
    func_ov003_021005cc();
}

void Unkov003_02122cd8::func_ov003_02100508(s32 a1) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if ((mUnk_00 & 1) == 0) {
        return;
    }
    if (mUnk_20 != 0) {
        v1 = mUnk_1c + 1;
        mUnk_1c = v1;
        v2 = mUnk_20;
        if (v1 >= v2) {
            mUnk_20 = 0;
            mUnk_58.x = mUnk_118;
        } else {
            v3 = mUnk_114 * (v2 - v1) + mUnk_118 * v1;
            v4 = v3 < 0 ? -(-v3 / v2) : v3 / v2;
            mUnk_58.x = v4;
        }
        v5 = mUnk_58.z;
        if (v5 > 0) {
            v7 = v5 - 0x16c;
            mUnk_58.z = v7;
            if (v7 < 0) {
                mUnk_58.z = 0;
            }
        } else if (v5 < 0) {
            v6 = v5 + 0x16c;
            mUnk_58.z = v6;
            if (v6 > 0) {
                mUnk_58.z = 0;
            }
        }
    }
    func_ov003_021005cc();
}

void Unkov003_02122cd8::func_ov003_021005cc() {
    Vec3 center = *mUnk_104;
    u16 yaw = mUnk_58.x;
    u16 turn = mUnk_58.y;
    u16 roll = mUnk_58.z;
    mUnk_24.x = FX_Mul(FX_CosIdx(yaw), mUnk_54);
    mUnk_24.y = FX_Mul(FX_SinIdx(yaw), mUnk_54);
    s32 sinTurn = FX_SinIdx(turn);
    mUnk_24.z = FX_Mul(FX_CosIdx(yaw), mUnk_54);
    mUnk_24.x = center.x + FX_Mul(mUnk_24.x, sinTurn);
    mUnk_24.y += center.y;
    s32 sinRoll = FX_SinIdx(roll);
    s32 cosTurn = FX_CosIdx(turn);
    s32 cosRoll = FX_CosIdx(roll);
    mUnk_24.z = center.z + FX_Mul(mUnk_24.z, cosTurn);
    mUnk_3c.x = FX_Mul(sinRoll, cosTurn);
    mUnk_3c.y = cosRoll;
    mUnk_3c.z = -FX_Mul(sinRoll, sinTurn);
    MTX_LookAt(&mUnk_24, &mUnk_3c, mUnk_104, &mUnk_a4);
    MTX_Inverse43(&mUnk_a4, &mUnk_d4);
    VEC_Subtract(mUnk_104, &mUnk_24, &mUnk_48);
    VEC_Normalize(&mUnk_48, &mUnk_108);
}

s32 Unkov003_02122cd8::func_ov003_021007a8(Vec3 *a1, s32 *a2, s32 *a3) {
    s32 v1;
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
    s64 v18;
    s64 v19;
    s32 v20;
    s64 v21;
    struct UnkS32x3 sp0;
    s32 q5;

    MTX_MultVec43(a1, &mUnk_a4, (Vec3 *) &sp0);
    v1 = sp0.mUnk_04;
    v2 = mUnk_64._[7];
    v3 = sp0.mUnk_00;
    v4 = mUnk_64._[3];
    v5 = sp0.mUnk_08;
    v6 = mUnk_64._[11];
    s32 w = (((s64) v3 * v4 + (s64) v1 * v2) + (s64) v5 * v6) >> 12;
    FX_InvAsync(w + mUnk_64._[15]);
    v7 = sp0.mUnk_04;
    v8 = mUnk_64._[4];
    v9 = sp0.mUnk_00;
    v10 = mUnk_64._[5];
    v11 = sp0.mUnk_08;
    v12 = mUnk_64._[0];
    v13 = mUnk_64._[8];
    q5 = (s32) ((((s64) v9 * v12 + (s64) v7 * v8) + (s64) v11 * v13) >> 12);
    v14 = q5 + mUnk_64._[12];
    v15 = mUnk_64._[1];
    v16 = mUnk_64._[9];
    q5 = (s32) ((((s64) v9 * v15 + (s64) v7 * v10) + (s64) v11 * v16) >> 12);
    v17 = q5 + mUnk_64._[13];
    v18 = FX_GetDivResultFx64c();
    v19 = v18 * v14 + 0x80000000;
    q5 = v19 >> 32;
    v20 = q5 + 0x1000 >> 1;
    *a2 = (v20 << 8) - v20 + 0x800 >> 0xc;
    v21 = (v18 * v17 + 0x80000000);
    q5 = 0xbf;
    *a3 = q5 - (((s32) (v21 >> 32) + 0x1000 >> 1) * 0xbf + 0x800 >> 0xc);
    return 1;
}

void Unkov003_02122cd8::func_ov003_021008d8(Vec2 *a1, s32 a2, Vec3 *a3) {
    struct Vec3 b24;
    struct Vec3 b12;
    struct Vec3 b0;

    b24.x = a1->mX - 0x80000;
    b24.y = 0x60000 - a1->mY;
    b24.z = 0xfff59b92;
    MTX_MultVec43(&b24, &mUnk_d4, &b12);
    VEC_Subtract(&b12, &mUnk_24, &b0);
    VEC_MultAdd((((s64) a2 << 0xc) / 0xa646e), &b0, &mUnk_24, a3);
}

s32 Unkov003_02122cd8::func_ov003_02100968(Vec3 *a1) {
    struct Vec3 b0;

    VEC_Subtract(a1, &mUnk_24, &b0);
    return VEC_DotProduct(&mUnk_108, &b0);
}

s32 Unkov003_02122cd8::func_ov003_02100998(Vec3 *a1) {
    struct Vec2 b8;
    struct Vec2 b0;

    b8.mX = a1->x - mUnk_104->x;
    b8.mY = a1->z - mUnk_104->z;
    b0.mX = mUnk_108.x;
    b0.mY = mUnk_108.z;
    return DotVectors(&b0, &b8);
}

void Unkov003_02122cd8::func_ov003_021009ec(s32 a1, s32 a2) {
    s32 v1;

    mUnk_1c = 0;
    mUnk_20 = a2;
    if (a2 == 0) {
        mUnk_58.x = a1;
        return;
    }
    mUnk_114 = (u16) mUnk_58.x;
    mUnk_118 = a1;
    v1 = a1 - mUnk_114;
    if (v1 < 0) {
        v1 = -v1;
    }
    if (v1 > 0x8000) {
        mUnk_114 = mUnk_114 - 0x10000;
    }
}

extern CSkyEnvEffectManage data_ov003_02126334;
extern CSkyEnemyObjectManage data_ov003_021263fc;
extern CSkyShotObjectManage data_ov003_02126420;
extern Unkov003_0211617c data_ov003_0212653c;

void CSkyContext::func_v0(CScene *a1) {
    CSkyEnvEffectManage *v1 __attribute__((aligned(4)));
    CSkyEnemyObjectManage *v2;
    CSkyShotObjectManage *v3;
    u32 v4;

    SetSyscallPage(7, data_ov003_0211c9c8);
    gSoundManager.func_02021c8c();
    gSoundManager.StopSeq(0);
    mUnk_e54 = &data_ov003_02126334;
    mUnk_e58 = &data_ov003_021263fc;
    mUnk_e5c = &data_ov003_02126420;
    mUnk_2228 = &data_ov003_0212653c;
    func_ov003_021019cc();
    (*&data_ov003_02123148) = this;
    mUnk_e08.Init(0x80);
    v1 = mUnk_e54;
    v1->InitActors(0x80);
    v2 = mUnk_e58;
    v2->InitActors(0x20);
    v3 = mUnk_e5c;
    v3->InitActors(0x20);
    mUnk_e48 = 0x4bd;
    mUnk_cfc.mUnk_04 = -1;
    mUnk_e4c = -1;
    mUnk_e50 = -1;
    v4 = 0;
    mUnk_2274 = v4;
    mUnk_2304 = v4;
    mUnk_222c = v4;
    mUnk_2278 = 0;
    mUnk_2334 = 0x2531;
    mUnk_23b4 = -1;
    mUnk_23b8 = 0x12345678;
    mUnk_23bc = v4;
    mUnk_23c0 = 0x6c078965;
    mUnk_23c4 = 0x5d588b65;
    mUnk_23c8 = 0x269ec3;
    mUnk_23cc = v4;
    do {
        mUnk_2310[v4].mX = 0;
        mUnk_2310[v4].mY = 0;
        v4++;
    } while (v4 < 4);
    data_ov003_02122cd8[0].func_ov003_02100378(0, 0x38e, &mUnk_18.mUnk_280);
    data_ov003_02122cd8[0].func_ov003_02100378(1, 0, 0);
    data_ov003_02122cd8[1].mUnk_00 = data_ov003_02122cd8[1].mUnk_00 | 0xa;
    this->InitBase(a1);
    data_ov003_02122cd8[0].func_ov003_02100394(1);
}

void CSkyContext::func_v5() {
    CSkyState *v1;
    CSkyUpper *v5;
    CSkyCaptureContext *v6;
    CSkyCaptureContext *v7;
    s32 v8;

    v1 = func_v6(mUnk_e40);
    if (v1) {
        v1->func_v5(this);
    }
    mUnk_e54->ReleaseActors();
    mUnk_e58->ReleaseActors();
    mUnk_e5c->ReleaseActors();
    mUnk_e08.Release();
    mUnk_d24.func_ov003_0210bc7c();
    v5 = &mUnk_df4;
    v5->func_v9();
    func_ov003_02113f74(&mUnk_e60);
    func_ov003_02114aac(&mUnk_128c);
    func_ov003_021156d8(&mUnk_1f70);
    gPlayerGauge->Release();
    DeletePlayerGauge();
    gPokemonSkillDataTables.ReleaseExtraSkillTable();
    mUnk_1fd0.func_ov003_02105708();
    gEnvEffectManage.ReleaseAll();
    mUnk_2228->func_ov003_0211621c();
    v6 = mUnk_23b0;
    if (v6) {
        v6->Term();
        v7 = mUnk_23b0;
        if (v7) {
            delete v7;
            mUnk_23b0 = 0;
        }
    }
    for (v8 = 0; v8 < mUnk_2274; v8++) {
        gMessageFiles.Unload(mUnk_2254[v8]);
    }
    func_ov003_02101c50();
    gTutorialManage.ReleaseTutorial();
    func_ov003_0210bea8(&data_ov003_02126308);
    data_ov003_02123148 = 0;
}

static inline BOOL func_ov003_02100de4_inline(CActorDataManage *a0) {
    return a0->mRequestCount || a0->mPendingFreeData;
}

void CSkyContext::func_v1(s32 a1) {
    if (mUnk_e48 & 1) {
        ((CTutorialManage *) &gTutorialManage)->UpdateActors(a1);
        data_ov003_02122cd8[0].func_ov003_02100394(a1);
        if (mUnk_222c & 1) {
            mUnk_18.Update(a1);
        }
        if (mUnk_222c & 0x10) {
            mUnk_e58->UpdateActors(a1);
        }
        if (mUnk_222c & 4) {
            mUnk_e5c->UpdateActors(a1);
        }
        if (mUnk_222c & 0x10000) {
            func_ov003_02115748(&mUnk_1f70, a1);
        }
        if (mUnk_222c & 0x80000000) {
            mUnk_2228->func_ov003_02116228(this);
        }
        if (mUnk_222c & 0x40) {
            mUnk_e54->UpdateActors(a1);
        }
        if (mUnk_23b0) {
            mUnk_23b0->func_v5(a1);
        }
        mUnk_d24.func_ov003_0210bc98(a1);
    }
    gEnvEffectManage.Update(a1);
    mUnk_df4.func_v5();
    if (mUnk_222c & 0x1000) {
        mUnk_e60.func_ov003_02113f94(a1);
    }
    if (mUnk_222c & 0x4000) {
        mUnk_128c.func_ov003_02114dc4(a1);
    }
    if ((mUnk_222c & 0x100) && (mUnk_e48 & 4)) {
        gPlayerGauge->UpdateGauge(a1);
    }
    mUnk_cfc.func_ov003_02101e64(a1);
    func_ov003_02101a88();
    if (mUnk_2278 && mUnk_2278->TryFinishLoad() == 1) {
        mUnk_2278 = 0;
    }
    CActorDataManage *v1 = &mUnk_e08;
    if (v1->TrySetupPlayer_inline()) {
        mUnk_e08.UpdateRequests();
    }
}

void CSkyContext::func_v2() {
    if (mUnk_222c & 2) {
        mUnk_18.Draw();
    }
    if ((mUnk_222c & 0x200) && (mUnk_e48 & 4)) {
        gPlayerGauge->Draw();
    }
    gEnvEffectManage.AddDrawables();
    ((CTutorialManage *) &gTutorialManage)->func_v3();
    func_v7();
}

void CSkyContext::func_v7() {
    CSkyCaptureContext *v4;

    if ((mUnk_222c & 0x80) != 0) {
        mUnk_e54->func_v3();
    }
    if ((mUnk_222c & 0x20) != 0) {
        mUnk_e58->func_v3();
    }
    if ((mUnk_222c & 8) != 0) {
        mUnk_e5c->func_v3();
    }
    if ((mUnk_222c & 0x8000) != 0) {
        mUnk_128c.func_ov003_02115114();
    }
    if ((mUnk_222c & 0x2000) != 0) {
        mUnk_e60.func_ov003_02114090();
    }
    v4 = mUnk_23b0;
    if (v4) {
        v4->func_v8();
    }
    mUnk_cfc.func_ov003_02101ef8();
}

void CSkyContext::func_v3() {
    CSkyUpper *v1 = &mUnk_df4;

    v1->func_v6();
}

void CSkyContext::func_v4() {
    CSkyUpper *v1;

    if ((mUnk_222c & 0x2000) != 0) {
        func_ov003_021140a8(&mUnk_e60);
    }
    mUnk_d24.func_ov003_0210bcb4();
    v1 = &mUnk_df4;
    v1->func_v8();
}

const s32 data_ov003_02119788[2] = {0x18dd, 0x252c};
const s32 data_ov003_02119790[2] = {0x100011b, 0x18d7};
void CSkyContext::InitBase(CScene *a1) {
    CreatePlayerGauge(NULL);
    gPokemonSkillDataTables.LoadCaptureSkillTable();
    mUnk_23b0 = new CSkyCaptureContext();
    mUnk_23b0->Init((struct Unk01ff8050B **) a1);
    gEnvEffectManage.func_02022f5c();
    ((CTutorialManage *) &gTutorialManage)->Setup();
    mUnk_d24.mUnk_00 = data_ov003_02122cd8;
    CActorDataManage *v5 = &mUnk_e08;
    mUnk_e54->func_ov003_0210ec64(v5);
    gPlayerGauge->Init(1, &mUnk_e08, 0);
    gPlayerGauge->StartLoad();
    gPlayerGauge->SetPosition(0, 0);
    gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT, FALSE);
    CPlayerGauge *v2 = gPlayerGauge;
    s32 v4 = mUnk_18.mUnk_2b0;
    v2->mGaugeMax = v4;
    v2->mMaxDigits.SetNumber(v4, TRUE);
    gPlayerGauge->SetGaugeValue(mUnk_18.mUnk_2ac, FALSE);
    CPlayerGauge *v6 = gPlayerGauge;
    v6->mSecondGaugeMax = mUnk_18.mUnk_2b8;
    SetSecondGaugeValue(gPlayerGauge, mUnk_18.mUnk_2b4);
    CPlayerGauge *v3 = gPlayerGauge;
    v3->mStateFrames = 0;
    v3->SetState(PLAYER_GAUGE_STATE_SHOWN);
    v3->SetSmall(TRUE);
    gPlayerGauge->SetSortKey(0x2000);
    func_ov003_02101bc8();
    func_ov003_02101c00();
    func_ov003_0210be70(&data_ov003_02126308);
    for (u32 i = 0; i < 2; i++) {
        v5->FindOrLoadData(data_ov003_02119788[i], -1, 5, 0, 0, 0, 0, 0, 0);
    }
    if (mUnk_2250 == 0) {
        func_ov003_0210d70c(&mUnk_18, &data_ov003_02122cd8[0], &mUnk_e08);
        mUnk_e58->func_ov003_0210f6e0(&data_ov003_02122cd8[0]);
        mUnk_e60.func_ov003_02113f38();
        mUnk_e60.func_ov003_02113f84(&mUnk_e08);
        mUnk_128c.func_ov003_02114a88();
        mUnk_128c.func_ov003_02114ab0(0x1f, &mUnk_e08);
        gEnvEffectManage.AddEffect(5);
        gEnvEffectManage.StartEffect(5, -1);
        gEnvEffectManage.SetEffectAngleX(5, 0, -1);
        gEnvEffectManage.SetEffectAngleY(5, 0, -1);
        gEnvEffectManage.SetEffectAngleZ(5, 0, -1);
        mUnk_2228->func_ov003_021161a0(0x40);
        mUnk_1fd0.func_ov003_021056ac(gSkyStartParams.mScriptIndex + 0x533);
        mUnk_1fd0.func_ov003_02105720();
        if (gSkyStartParams.mRunsStartFunction == 1) {
            mUnk_1fd0.func_ov003_0210576c("start");
        }
        mUnk_e54->func_ov003_0210f150();
        mUnk_df4.func_v2();
        mUnk_df4.func_v3();
        mUnk_df4.func_ov003_02112be4(1);
    } else {
        data_ov003_02122cd8->func_ov003_02100378(2, 0, 0);
        func_ov003_0210d70c(&mUnk_18, &data_ov003_02122cd8[2], &mUnk_e08);
        data_ov003_02122cd8->func_ov003_02100378(3, 0, 0);
        struct Unkov003_02122cd8 *v2 = &data_ov003_02122cd8[3];
        v2->mUnk_00 |= 0xa;
        mUnk_e58->func_ov003_0210f6e0(v2);
        mUnk_e5c->func_ov003_02111d68();
        func_ov003_021156e8(&mUnk_1f70);
        mUnk_2330 = 0;
        if (mUnk_2250 == 1) {
            mUnk_1fd0.func_ov003_021056ac(gSkyStartParams.mScriptIndex + 0x514);
        } else {
            mUnk_1fd0.func_ov003_021056ac(gSkyStartParams.mScriptIndex + 0x534);
        }
        mUnk_1fd0.func_ov003_02105720();
        mUnk_e54->func_ov003_0210f150();
        if (mUnk_2330 != 0) {
            mUnk_df4.func_ov003_02112be4(3);
        } else {
            mUnk_df4.func_ov003_02112be4(2);
        }
        gEnvEffectManage.AddEffect(7);
        gEnvEffectManage.AddEffect(0xb);
    }
    mUnk_d24.func_ov003_0210bb3c();
    gBinaryFileLoadManage->SetAsync(1, "SkyContext.cpp", 0x2a1, __FUNCTION__);
    for (s32 i = 0; i <= 10; i++) {
        RequestActorData(v5, i + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    for (u32 i = 0; i < 2; i++) {
        func_ov003_02101b48(data_ov003_02119790[i]);
    }
    for (s32 i = 0; i < mUnk_2304; i++) {
        RequestActorData(v5, mUnk_2284[i], -1, 5, 0, 0, 0, 0, 0, 0);
    }
    if (mUnk_23b0 != NULL) {
        mUnk_23b0->func_ov003_02117150();
        mUnk_e48 |= 2;
    }
    mUnk_e48 |= 0x100;
}

class CSkyState *CSkyContext::func_v6(s32 a1) {
    switch (a1) {
        case 1:
            return &data_ov003_02125534;
        case 5:
            return &data_ov003_02125870;
        case 3:
            return &data_ov003_021255cc;
        case 4:
            mUnk_23b0->func_ov003_020d3a5c();
            return &data_ov003_02125858;
        case 2:
            mUnk_23b0->mUnk_1c = 0;
            return &data_ov003_02125564;
        case 6:
            return &data_ov003_021258bc;
        case 7:
            return &data_ov003_021258dc;
        case 8:
            return &data_ov003_02126264;
    }
    return 0;
}

void CSkyContext::func_ov003_0210199c(void *a1) {
    func_ov003_021019cc();
    MI_CpuCopy8(a1, mUnk_2230, GetStringLength(a1));
}

void CSkyContext::func_ov003_021019cc() {
    MI_CpuFill8(mUnk_2230, 0, 0x20);
}

struct LoadedMessageFile *CStaffrollContext::func_ov003_021019e8(s32 a1) {
    s32 v1;
    s32 v2;
    struct LoadedMessageFile *v3;

    v1 = mUnk_2274;
    if (v1 < 8 && !mUnk_2278) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == mUnk_2254[v2]) {
                return 0;
            }
        }
        mUnk_2274 = mUnk_2274 + 1;
        mUnk_2254[v1] = a1;
        v3 = gMessageFiles.FindOrLoad(a1);
        if (v3->TryFinishLoad() == 1) {
            return v3;
        }
        mUnk_2278 = v3;
    }
    return 0;
}

static inline u16 rand02101a88(s32 a) {
    return data_020c20bc_inline(a);
}
void CSkyContext::func_ov003_02101a88() {
    if ((mUnk_e48 & 0x40) != 0) {
        mUnk_227c = rand02101a88(mUnk_2280 + 1) - (mUnk_2280 >> 1);
        mUnk_227e = rand02101a88(mUnk_2280 + 1) - (mUnk_2280 >> 1);
        return;
    }
    mUnk_227c = 0;
    mUnk_227e = 0;
}

void CSkyContext::func_ov003_02101b48(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = mUnk_2304;
    for (v2 = 0; v2 < v1; v2++) {
        if (a1 == mUnk_2284[v2]) {
            return;
        }
    }
    if ((u32) v1 >= 0x20) {
        return;
    }
    mUnk_2304 = mUnk_2304 + 1;
    mUnk_2284[v1] = a1;
}

void CSkyContext::func_ov003_02101ba4() {
    s32 v1;

    v1 = mUnk_18.mUnk_2ac;
    if (v1 <= 0) {
        return;
    }
    gSaveData.SetGaugeValue(v1 & 0xff);
}

void CSkyContext::func_ov003_02101bc8() {
    LoadBinaryFile(&mUnk_2338, 0x1000165);
    LoadBinaryFile(&mUnk_2338.mPaletteFile, 0x1000166);
    DC_StoreAll();
}

void CSkyContext::func_ov003_02101c00() {
    mUnk_2338.UploadChars(0, 0, 0, 0);
    mUnk_2338.UploadPalette(0, 0, 0, 0x60);
}

void CSkyContext::func_ov003_02101c50() {
    mUnk_2338.UnloadCharFile();
    mUnk_2338.UnloadPaletteFile();
}

void CStaffrollContext::func_ov003_02101c74() {
    CPlayerGauge *v1;

    v1 = gPlayerGauge;
    if (v1->mState == PLAYER_GAUGE_STATE_HIDDEN) {
        v1->mSlideOffset.mY = 0x20000;
        v1->mStateFrames = 0xa;
        v1->SetSmall(TRUE);
        v1->SetState(PLAYER_GAUGE_STATE_HIDING);
        v1->mSwapsWithSmall = TRUE;
    }
    mUnk_128c.mUnk_cd0 |= 0x10000;
}

void CStaffrollContext::func_ov003_02101ce0() {
    CPlayerGauge *v1;

    v1 = gPlayerGauge;
    if (v1->IsValueEffectPlaying() == 0) {
        v1->mStateFrames = 0;
        v1->SetState(PLAYER_GAUGE_STATE_HIDING);
        v1->mSwapsWithSmall = FALSE;
    }
    mUnk_128c.mUnk_cd0 &= ~0x10800;
    mUnk_e60.mUnk_420 |= 2;
}

void CSkyContext::func_ov003_02101d48(s32 a1) {
    struct ActorData *v1;

    v1 = mUnk_e08.FindData(a1, 0, 5);
    if (v1 == 0) {
        return;
    }
    mUnk_e08.DeleteData(v1);
}

inline CSkyContext::~CSkyContext() {}

static inline void func_ov003_021023c8_inline(u16 a1, s32 a3, s32 a4, s32 a5) {
    struct SkyStartParams *p = &gSkyStartParams;
    u16 v1 = p->mPlayerKind;

    if (a3 < 0) {
        a3 = p->mStartX;
        a4 = p->mStartY;
    }
    p->mScriptIndex = a1;
    p->mPlayerKind = v1;
    p->mStartX = a3;
    p->mStartY = a4;
    p->mRunsStartFunction = a5;
}
