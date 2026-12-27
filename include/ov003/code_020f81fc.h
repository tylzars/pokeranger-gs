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
struct Unkov003_020f8770;
struct CaptureCommuNotice;
struct NoticeOamCountView;
struct NoticeOamCount;
struct NoticeTextBoxView;
struct NoticeTextBoxSize;
struct CapturePokemonExtraSkill;
struct CapturePokemonSkillManage;

// the screen with the names of the players who join a wireless capture
struct CaptureCommuNotice {
    CaptureCommuNotice();
    ~CaptureCommuNotice();
    void Init();
    void Update(s32 a1);
    void NopDraw();
    void ArrangeBoxes();
    struct CaptureCommuNotice *Reset();
    void AddPlayers(s32 a1, s32 a2);
    void ClearNames();
    s32 GetIconCount();
    struct CG2DCell *GetIconCell(s32 a1);
    void PrintPlayerMessage(s32 a1, s32 a2);
    s32 TakeNewPlayers();
    /* 000 */ ObjFiles mObjFiles;
    /* 078 */ CG2DCell mIconCells[3];
    /* 210 */ COBJText mText;
    /* 258 */ u8 mUnused258;
    /* 259 */ u8 mAddedPlayerBits;
    /* 25a */ u8 mNewPlayerBits;
};

struct NoticeOamCount {
    /* 0 */ s32 mOamCount;
    /* 4 */ s32 pad_04[7];
};

struct NoticeOamCountView {
    /* 0 */ s32 pad_00[3];
    /* c */ struct NoticeOamCount mCounts[1];
};

struct NoticeTextBoxSize {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mWidth;
    /* 34 */ s32 mHeight;
    /* 38 */ s32 pad_38[1];
};

struct NoticeTextBoxView {
    /* 0 */ struct NoticeTextBoxSize mBoxes[1];
};

// mPokemonId of the row that ends gCapturePokemonExtraSkills
#define CAPTURE_EXTRA_SKILL_END 0xffff
struct CapturePokemonExtraSkill {
    /* 0 */ u16 mPokemonId;
    /* 2 */ u16 mSkillSlot;
    /* 4 */ struct UnkStruct_020edb9cD mSlotData;
};

extern struct CapturePokemonExtraSkill gCapturePokemonExtraSkills[10];
