#pragma once

#include "types.h"
#include "main/code_0203e6e4.h"

struct Unk0201620cY;
struct Unk0201620cZ;
struct CapturePokemonEntry;
struct CaptureData;
struct CaptureOutcome;

struct Unk0201620cZ {
    /* 000 */ s32 pad_00[1014];
    /* fd8 */ s32 mUnk_fd8;
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 pad_fe0[37];
};

struct Unk0201620cY {
    /* 0000 */ s32 pad_00[157];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk0201620cZ mUnk_27c;
    /* 12f0 */ s32 pad_12f0[1055];
    /* 236c */ s32 (*mUnk_236c)(...);
    /* 2370 */ s32 (*mUnk_2370)(...);
    /* 2374 */ s32 (*mUnk_2374)(...);
};

struct CapturePokemonEntry {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mPokemonId;
    /* 6 */ u16 mGuardState;
    /* 8 */ u16 mUnused08;
    /* a */ u8 pad_0a[0x2];
};

void InitCaptureData(struct CaptureData *data);

struct CaptureSetup {
    /* 00 */ u16 mSeqKind;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mFlags;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
    /* 14 */ s32 mTutorialIndex;
    /* 18 */ u16 mMessageIndex;
    /* 1a */ u16 mUnk_1a;
};

struct CaptureRecordUpdate {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mIsPartyRemoved[7];
};

struct CaptureOutcome {
    /* 00 */ s32 mResult;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x20];
    /* 28 */ struct CaptureRecordUpdate mRecordUpdate;
};

/* one player of a capture */
struct CapturePlayerEntry {
    /* 00 */ s32 mLevelPoints;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mLevel;
    /* 09 */ u8 mGaugeValue;
    /* 0a */ u8 mGaugeMax;
    /* 0b */ u8 mSecondGaugeValue;
    /* 0c */ u8 mSecondGaugeMax;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x3];
    /* 11 */ u8 mUnk_11[7];
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u16 mPartyCount;
    /* 20 */ u16 mPartyPokemonIds[10];
};

struct CaptureData {
    CaptureData() {
        InitCaptureData(this);
    }
    void AddPokemonWrapper(s32 a1, s32 a2);
    void AddPokemon(s32 a1, s32 a2, s32 a3, u16 a4);

    /* 000 */ u32 mPokemonCount;
    /* 004 */ s32 mPlayerCount;
    /* 008 */ u8 mOwnAid;
    /* 009 */ u8 pad_09[0x3];
    /* 00c */ struct CapturePokemonEntry mPokemon[8];
    /* 06c */ struct CapturePlayerEntry mPlayers[4];
    /* 13c */ struct CaptureSetup mSetup;
    /* 158 */ u8 pad_158[0x4];
    /* 15c */ struct CaptureOutcome mOutcome;
};

class CCaptureToFieldSceneP : public CCaptureToFieldScene {
public:
    virtual s32 Update();
};

struct SkyToFieldEntry {
    /* 0 */ s32 mMapId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ const char *mScriptFunction;
};

extern const struct SkyToFieldEntry gSkyToFieldTable[59];
extern s32 gSubMapMarkerPositions[];
extern struct CaptureData gCaptureData;
extern s32 gSkyToFieldIndex;
