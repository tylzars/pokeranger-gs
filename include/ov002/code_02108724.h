#pragma once

#include "types.h"
#include "main/code_02013b3c.h"
#include "main/code_02060000.h"
#include "ov002/code_02105db8.h"

struct Unk02016538;
struct ObjFiles;
struct Unk02062474;
struct Unk020bd31c;
struct Unkov004_022b32c4;
struct Unkov027_020e24ec;
struct Unkov027_020e2664;
struct Unkov027_020e348c;
struct Unkov027_020e8294;
struct Unkov027_020e8de0;

class CFieldUpperPokemon : public CUpperScreenBase {
public:
    CFieldUpperPokemon();
    virtual ~CFieldUpperPokemon();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void func_v9();
    virtual void UpdateBeforeVBlank();

    /* 08 */ PokemonDetail mPokemonDetail;
    /* 40 */ MenuManager mMenuManager;
};

class CFieldUpperTarget : public CUpperScreenBase {
public:
    CFieldUpperTarget();
    virtual ~CFieldUpperTarget();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void func_v9();
    virtual void UpdateBeforeVBlank();
    void SetMatchMarkerVisible(s32 a1, s32 a2);
    void SetPartyMemberMatched(s32 a1, s32 a2);
    void SetPartyButtonVisible(s32 a1, s32 a2);

    /* 0008 */ MenuManager mMenuManager;
    /* 2390 */ s32 mLoadStep;
    /* 2394 */ ObjFiles *mIconFiles[16];
    /* 23d4 */ u8 pad_23d4[0x4];
    /* 23d8 */ s32 mPartyCount;
    /* 23dc */ s32 mPartyPokemonIds[7];
    /* 23f8 */ s32 mPartyIconNumbers[7];
    /* 2414 */ s32 mPartyFieldMoveKinds[7];
    /* 2430 */ s32 mPartyFieldMoveLevels[7];
    /* 244c */ BOOL mHasMarker[7];
    /* 2468 */ s32 mTargetParamIndex;
    /* 246c */ s32 mTargetIconNumber;
    /* 2470 */ s32 mTargetNameNumber;
    /* 2474 */ s32 mTargetFieldMoveKind;
    /* 2478 */ s32 mTargetFieldMoveLevel;
    /* 247c */ s32 mTargetPokemonCount;
};

struct Unkov027_020e24ec {
    /* 000 */ struct Unk02016538 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
};

struct Unkov027_020e2664 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02062474 *mUnk_08;
    /* 0c */ struct Unk02016538 *mUnk_0c;
    /* 10 */ struct Unk020bd31c *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov027_020e348c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02062474 *mUnk_08;
    /* 0c */ struct Unk02016538 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov027_020e8294 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02062474 *mUnk_08;
    /* 0c */ struct Unk02016538 *mUnk_0c;
    /* 10 */ struct Unk020bd31c *mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov027_020e8de0 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x84a];
    /* 84c */ s32 mUnk_84c[25];
    /* 8b0 */ u16 mUnk_8b0;
    /* 8b2 */ u8 pad_8b2[0x2];
    /* 8b4 */ s32 mUnk_8b4;
    /* 8b8 */ u8 pad_8b8[0x4];
    /* 8bc */ s32 mUnk_8bc;
    /* 8c0 */ s32 mUnk_8c0;
    /* 8c4 */ u8 pad_8c4[0x10];
    /* 8d4 */ s32 mUnk_8d4;
    /* 8d8 */ s32 mUnk_8d8;
    /* 8dc */ s32 mUnk_8dc;
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
    /* 8ec */ struct Unkov004_022b32c4 *mUnk_8ec;
    /* 8f0 */ struct Unk02062474 *mUnk_8f0;
    /* 8f4 */ s32 mUnk_8f4;
};
