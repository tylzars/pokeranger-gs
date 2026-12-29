#pragma once

#include "System/types.h"
#include "Message/OBJText.h"
#include "Graphics/ObjFiles.h"
#include "Actor/ActorData.h"
#include "Graphics/BgFiles.h"
#include "Graphics/OamBuffer.h"

struct CapturePartyAssistManage;
struct PartyAssistMenuItem;
struct PartyAssistMenu;

// bits of mEffectivenessBits
#define EFFECTIVENESS_BIT_STRONG 1
#define EFFECTIVENESS_BIT_WEAK 2
struct PartyAssistMenuItem {
    PartyAssistMenuItem();
    ~PartyAssistMenuItem();
    void Release();
    void Update(s32 frames);
    void Draw();
    void SetPosition(s32 x, s32 y);

    /* 000 */ s32 mRechargeRatio;
    /* 004 */ ObjFiles mIconFiles;
    /* 07c */ CG2DCell mIconCell;
    /* 104 */ ObjFiles mAssistKindFiles;
    /* 17c */ CG2DCell mAssistKindCell;
    /* 204 */ CG2DCell mGaugeCell;
    /* 28c */ CG2DCell *mPartnerCell;
    /* 290 */ s32 mX;
    /* 294 */ s32 mY;
    /* 298 */ u16 mSlideTimer;
    /* 29a */ u16 mPokemonId;
    /* 29c */ BOOL mIsUsable;
    /* 2a0 */ u8 mIndex;
    /* 2a1 */ u8 mEffectivenessBits;
    /* 2a2 */ u8 mIsRefilling;
    /* 2a3 */ u8 pad_2a3[0x1];
    /* 2a4 */ CActor mMarks[2];
    /* 64c */ CActor mBackActor;
};

// states of the party assist menu
#define PARTY_MENU_STATE_NONE 0
#define PARTY_MENU_STATE_LOADING 1
#define PARTY_MENU_STATE_CLOSED 2
#define PARTY_MENU_STATE_OPENING 3
#define PARTY_MENU_STATE_OPEN 4
#define PARTY_MENU_ITEM_MAX 7
// added to the index of a touched item that still recharges
#define PARTY_MENU_ITEM_RECHARGING 10
// PartyAssistMenu.mPartnerItemIndex: no item is the partner's
#define PARTY_ASSIST_ITEM_NONE 0xff
struct PartyAssistMenu {
    PartyAssistMenu();
    ~PartyAssistMenu();
    void Init();
    void Release();
    void LoadFiles();
    void AddItem(s32 pokemonId, BOOL isPartner);
    BOOL UpdateSetup();
    void Update(s32 frames);
    void Draw();
    void Open();
    void Close();
    void CloseIfOpen();
    s32 GetTouchedItem(s32 touchX, s32 touchY);
    PartyAssistMenuItem *GetItem(s32 index) {
        return index < mItemCount ? &mItems[index] : NULL;
    }

    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mState;
    /* 0005 */ u8 pad_05[0x3];
    /* 0008 */ ObjFiles mFiles;
    /* 0080 */ CG2DCell mUnusedCell;
    /* 0108 */ CG2DCell mPartnerCell;
    /* 0190 */ PartyAssistMenuItem mItems[PARTY_MENU_ITEM_MAX];
    /* 3a70 */ u8 mItemCount;
    /* 3a71 */ u8 mPartnerItemIndex;
    /* 3a72 */ u8 pad_3a72[0x2];
    /* 3a74 */ COBJText mUnusedText;
};

class CActor *FindNearestPokemonActor(CapturePartyAssistManage *unused, CapturePartyAssistManage *origin);

extern u8 gPartyAssistItemCount;

struct CG2DCell;
struct EffectivenessFactors;
struct EffectivenessRow;

struct EffectivenessFactors {
    /* 0 */ s32 mFactors[4];
};

struct EffectivenessRow {
    /* 0 */ s32 mLevels[18];
};

extern struct EffectivenessRow gEffectivenessTable[];

void NopPartyAssistMenu(void);
s32 GetEffectivenessLevel(s32 assistKind, s32 rateIndex);
s32 GetEffectivenessFactor(s32 assistKind, s32 rateIndex);
s32 ApplyEffectiveness(s32 value, s32 assistKind, s32 rateIndex);
