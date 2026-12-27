#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02006ae4.h"
#include "main/code_0200ab40.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

class CCapturePichuSupport;

class CCaptureActorDataManage;
struct CapturedEffect;
struct CPokemonSkillScriptManage;
struct CapturePokemonSkillSet;
struct CaptureCommuNotice;
struct CapturePokemonExtraSkill;
struct CapturePokemonSkillManage;

// the screen with the names of the players who join a wireless capture
struct CaptureCommuNotice {
    CaptureCommuNotice();
    ~CaptureCommuNotice();
    void Init();
    void Update(s32 frames);
    void NopDraw();
    void ArrangeBoxes();
    struct CaptureCommuNotice *Reset();
    void AddPlayers(s32 unused, s32 playerMask);
    void ClearNames();
    s32 GetIconCount();
    struct CG2DCell *GetIconCell(s32 index);
    void PrintPlayerMessage(s32 box, s32 playerIndex);
    s32 TakeNewPlayers();
    /* 000 */ ObjFiles mObjFiles;
    /* 078 */ CG2DCell mIconCells[3];
    /* 210 */ COBJText mText;
    /* 258 */ u8 mUnused258;
    /* 259 */ u8 mAddedPlayerBits;
    /* 25a */ u8 mNewPlayerBits;
};

// mPokemonId of the row that ends gCapturePokemonExtraSkills
#define CAPTURE_EXTRA_SKILL_END 0xffff
struct CapturePokemonExtraSkill {
    /* 0 */ u16 mPokemonId;
    /* 2 */ u16 mSkillSlot;
    /* 4 */ struct CaptureSkillSlot mSlotData;
};

extern struct CapturePokemonExtraSkill gCapturePokemonExtraSkills[10];
extern class CCaptureBeforeState gCaptureBeforeState;
