#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02010000.h"

struct Unk01ff8050B;
class CCapturePlayer;
struct CapturePokeAssistIcon;
struct CapturePartyAssist;
class CPokemonSkill;
struct SkyCapturePokemonView;

// poke assist kind, the row of the assist table
#define CAPTURE_POKE_ASSIST_MAELSTROM 6
class CCapturePokeAssist {
public:
    CCapturePokeAssist() : mUnk_0c(0) {
        s32 i = 0;
        do {
            mUnk_14[i] = 0;
            i++;
        } while (i < 0x10);
    }
    virtual ~CCapturePokeAssist() {}
    void InitData();
    virtual void Setup() = 0;
    virtual void Release() = 0;
    virtual s32 func_v4() = 0;
    virtual void Start() = 0;
    virtual void Stop() = 0;
    virtual s32 Update(s32 a1) = 0;
    virtual void Draw() = 0;
    virtual s32 func_v9() = 0;
    virtual s32 GetKind() {
        return 0;
    }

    /* 04 */ s32 mGaugeCost;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ CCapturePlayer *mPlayer;
    /* 14 */ s32 mUnk_14[0x10];
    /* 54 */ const struct PokeAssistData *mData;
};

class CCapturePokeAssistMaelstrom : public CCapturePokeAssist {
public:
    CCapturePokeAssistMaelstrom() {}
    virtual ~CCapturePokeAssistMaelstrom() {}
    virtual void Setup();
    virtual void Release();
    virtual s32 func_v4();
    virtual void Start();
    virtual void Stop();
    virtual s32 Update(s32 frames);
    virtual void Draw();
    virtual s32 func_v9();
    virtual s32 GetKind() {
        return CAPTURE_POKE_ASSIST_MAELSTROM;
    }
};

struct CapturePokeAssistIcon {
    CapturePokeAssistIcon();
    ~CapturePokeAssistIcon();

    /* 000 */ u8 pad_00[0xc];
    /* 00c */ ObjFiles mFiles;
    /* 084 */ CG2DCell mCell;
    /* 10c */ CG2DCell mUnk_10c;
};

struct CapturePokeAssistManageBase {
    CapturePokeAssistManageBase();
    ~CapturePokeAssistManageBase();

    /* 000 */ ObjFiles mUnk_00[2];
// only ever FALSE
    /* 0f0 */ BOOL mSkipsActorUpdate;
    /* 0f4 */ CActorManage mActorManage;
    /* 108 */ s32 mIconCount;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ CapturePokeAssistIcon mIcons[7];
    /* c1c */ CCapturePokeAssist *mAssists[7];
};

struct CapturePokeAssistManage : public CapturePokeAssistManageBase {
    CapturePokeAssistManage();
    ~CapturePokeAssistManage();
    void Init(CCapturePlayer *player);
    void Release();
    s32 GetActiveKind();
    void Draw();
    CCapturePokeAssistMaelstrom *AddAssist(s32 kind, s32 cost);
    BOOL StartAssist(s32 index);
    void EndAssist();
    void InitActors();
    void ReleaseActors();
    void UpdateActors(s32 frames, s32 skipActors);
    void NopCapturePokeAssistManage();
    void DrawIcons();
    s32 Update(s32 frames);
    void SetActiveAssist(s32 i);

    /* c38 */ CCapturePokeAssist *mUnusedAssists[7];
    /* c54 */ CCapturePokeAssist *mActiveAssist;
    /* c58 */ s32 mAssistCount;
    /* c5c */ s32 mTimer;
    /* c60 */ BOOL mIsFadeInPending;
// only ever FALSE
    /* c64 */ BOOL mShowsIcons;
    /* c68 */ CCapturePlayer *mPlayer;
};

struct SkyCapturePokemonView {
    /* 0000 */ s32 pad_00[1];
    /* 0004 */ u32 mEnabled : 1;
    /* 0008 */ s32 pad_08[4094];
    /* 4000 */ s32 mSkyFlags;
};

extern const struct PokeAssistData gPokeAssistData[7];

// Hands out the rows of the capture assist table.
class PokeAssistTable {
public:
    void Clear();
    void Init();
    const struct PokeAssistData *GetData(s32 kind);

    /* 00 */ const struct PokeAssistData *mData;
};
s32 FindAssistSkillIndex(s32 pokemonId, s32 numberOverride);
