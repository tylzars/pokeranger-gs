#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0204b960.h"
#include "main/code_02013b3c.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0211192c.h"
#include "ov002/code_0210ff64.h"

struct Unk01ff8050B;
struct Vec2;
Unk0203f4a8;
class CCommuDataManager;
class CFieldPartyManage;
class CFieldTargetObjectManage;
class CFieldWildPokemon;

class CCommuDataManager;
class CCommuPokemon;
struct Unk020bd31c;
class CCommuFieldState : public CFieldNormalStateBase {
public:
    CCommuFieldState();
    ~CCommuFieldState() {}
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void UpdateAfterField(CFieldContext *a1, s32 a2);
    virtual void Leave(CFieldContext *a1);

    /* 08 */ CCommuPlayerControl mUnk_08;
    /* 88 */ u8 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};

class CCommuContext : public CFieldContext {
public:
    CCommuContext() {
        mUnk_5698 = NULL;
        mUnk_2434 = NULL;
        mUnk_569c = NULL;
        mUnk_237c = NULL;
    }
    CFieldTargetObjectManage *func_v9_inline() {
        return mTargetObjectManage;
    }
    s32 func_ov002_0210f358(s32 a1);
    void func_ov002_0210f8fc(s32 a1, s32 a2);
    void func_ov002_0210fa18();
    void func_ov002_021100d8(s32 a1);
    s32 func_ov002_0211050c(struct Vec2 a1, s32 a2, s32 a3);
    s32 func_ov002_0210ff64(u16 a1, u16 a2, s32 a3);
    virtual ~CCommuContext();
    virtual void InitField(Unk0203f4a8 *a1);
    virtual void ReleaseField();
    virtual void UpdateField(s32 a1, CCommuDataManager *a2);
    virtual void DrawField();
    virtual void JumpToStartPoint(s32 a1, s32 a2, class CCommuDataManager *a3);
    virtual void SetupMap(Unk0203f4a8 *a1);
    virtual void UnloadMap();
    virtual CFieldPlayer *GetPlayer(s32 a1);
    virtual class CActor *GetPlayerActor(s32 a1);
    virtual FieldCompanionManage *GetCompanions(s32 a1);
    virtual void *GetState(s32 a1);
    virtual void UpdateFieldBeforeVBlank();
    virtual s32 GetPacketCounter();
    virtual s32 GetOwnAid();
    virtual s32 GetCaptureBgIndex();
    virtual s32 GetPlayerGaugeMax(s32 a1);
    virtual s32 GetGauge(s32 a1);
    virtual s32 GetSecondGauge(s32 a1);
    virtual s32 GetPlayerSecondGaugeMax(s32 a1);
    virtual void SetGaugeMax(s32 a1, s32 a2);
    virtual void SetGauge(s32 a1, s32 a2);
    virtual void SetSecondGauge(s32 a1);
    virtual void func_v28();
    virtual s32 IsHiddenMineShown();
    virtual Unk0203f4a8 *GetMapParams();
    virtual class CActor *GetPartnerPokemon(s32 a1);
    virtual s32 GetFramesPerUpdate();
    virtual CFieldWildPokemon *CreateWildPokemon();
    virtual void ShowNormalUpperScreen(s32 a1);
    virtual void func_v36(s32 a1);
    virtual s32 func_v37();
    virtual void func_v38(s32 a1);
    virtual CFieldPartyManage *func_v39(s32 a1);
    virtual void func_v40(s32 a1, s32 a2);
    virtual CCommuFieldPartnerPokemonState *func_v41(s32 a1);
    virtual void func_v42(CCommuDataManager *a1, s32 a2);
    s32 func_ov002_0210ea5c(s32 a1, struct Unkov002_0212c268 *a2, class CCommuDataManager *a3);
    struct ActorData *func_ov002_0210f864(s32 a1, s32 a2, s32 a3);
    void func_ov002_0210fc08();

    /* 237c */ CActorManage *mUnk_237c;
    /* 2380 */ u8 mUnk_2380;
    /* 2381 */ u8 pad_2381[0x3];
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ s32 mUnk_2388;
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ u8 pad_2398[0x4];
    /* 239c */ u16 mUnk_239c;
    /* 239e */ u16 mUnk_239e;
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x4];
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ u8 mUnk_23b0[0x84];
    /* 2434 */ CCommuFieldUpper *mUnk_2434;
    /* 2438 */ struct FieldCompanionManage mUnk_2438[4];
    /* 50b8 */ CFieldPartyManage mUnk_50b8[4];
    /* 5168 */ CCommuFieldPartnerPokemonState mUnk_5168[4];
    /* 5698 */ CFieldTargetObjectManage *mUnk_5698;
    /* 569c */ CCommuIcon *mUnk_569c;
    /* 56a0 */ CScriptData mUnk_56a0;
};

class CFieldWildPokemon;

class CCommuPokemonManage : public CFieldWildPokemonManage {
public:
    void func_ov002_0210c334(s32 a1, class CCommuDataManager *a2);
    void func_ov002_0210c444(s32 a1, class CCommuDataManager *a2);
    void func_ov002_0210c978(CCommuDataManager *a1, CFieldWildPokemon *a2, s32 a3);
    virtual ~CCommuPokemonManage() {}
    virtual void func_v6(s32 a1) {}
    virtual CActor *func_v8();
    virtual void func_v9(s32 a1, CCommuDataManager *a2);
    void func_ov002_0210c5e8(CCommuDataManager *a1, CCommuPokemon *a2, s32 a3);
    void func_ov002_0210cd4c(s32 a1, class CFieldWildPokemon *a2);
    void func_ov002_0210c520(CFieldWildPokemon *a1);
};

extern CCommuPlayerManage data_ov002_0212c838;
