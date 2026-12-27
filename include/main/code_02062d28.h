#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02013730.h"

#include "main/code_0200ab40.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012214.h"

struct Unk01ff8050B;
struct ActorAnim;
struct Unk020108b8;
struct Unk020114d4;
Mover;
struct ScriptBlock;
struct LoadedMessageFile;
class SoundManager;
class CPokemonSkill;
class CTutorialManage;
struct Unkov002_020ea6c4;
struct Unk0205f25c;
struct Unkov002_0211e80cB;
struct Unkov003_020ef41cB;
struct Unkov003_020efc34B;
struct Unkov003_020f1a0c;
struct Unkov003_020f1e6c;
struct Unkov003_020f26f4B;
struct Unkov003_020f7d70;
struct Unkov003_020f8770;

class CCaptureActorDataManage;
struct Unkov003_020f1e6c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x9];
};

struct Unkov003_020ef41cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21[0x3];
};

struct Unkov002_0211e80cB {
    /* 000 */ u8 pad_00[0x60];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0xc];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0xa];
    /* 07e */ u16 mUnk_7e;
    /* 080 */ u8 pad_80[0x4];
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x4];
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x30];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x4];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ u8 pad_cc[0x120];
    /* 1ec */ struct Unk01ff8050B *mUnk_1ec;
    /* 1f0 */ u8 pad_1f0[0x18];
    /* 208 */ s32 mUnk_208;
    /* 20c */ u8 pad_20c[0xe4];
    /* 2f0 */ struct Unkov003_020ef41cB mUnk_2f0;
    /* 314 */ u8 pad_314[0x4];
    /* 318 */ s32 mUnk_318;
    /* 31c */ u8 pad_31c[0xc];
    /* 328 */ struct Unk01ff8050B **mUnk_328;
    /* 32c */ u8 mUnk_32c[0x20];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x6a];
    /* 3be */ u8 mUnk_3be;
    /* 3bf */ u8 pad_3bf[0x11];
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ s32 mUnk_3d8;
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x8];
    /* 3e8 */ s32 mUnk_3e8;
    /* 3ec */ s32 mUnk_3ec;
    /* 3f0 */ u8 pad_3f0[0x10];
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
};

struct Unkov003_020f8770 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unk01ff8050B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0xf0];
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ u8 pad_2cc[0x34];
    /* 300 */ s32 mUnk_300;
    /* 304 */ u8 pad_304[0xc];
    /* 310 */ s32 mUnk_310;
    /* 314 */ u8 pad_314[0x20];
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u8 pad_33c[0x6a];
    /* 3a6 */ u8 mUnk_3a6;
    /* 3a7 */ u8 pad_3a7[0x181];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x3];
};

struct Unkov003_020efc34B {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ u8 pad_04[0x2c];
};

struct Unk020108b8 {
    /* 0000 */ struct Unk01ff8050B *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ struct ActorAnim *mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ CellAnimPlayer mUnk_20;
    /* 00b0 */ Mover mUnk_b0;
    /* 00f0 */ struct UnkS32x8 mUnk_f0;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x4];
    /* 0148 */ struct Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ s32 mUnk_1d8;
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ u16 mUnk_1e4;
    /* 01e6 */ u8 pad_1e6[0x2];
    /* 01e8 */ s32 mUnk_1e8;
    /* 01ec */ s32 mUnk_1ec;
    /* 01f0 */ s32 mUnk_1f0;
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x16];
    /* 0212 */ u8 mUnk_212;
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u16 mUnk_214;
    /* 0216 */ u16 mUnk_216;
    /* 0218 */ u16 mUnk_218;
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 mUnk_21c;
    /* 021d */ u8 mUnk_21d;
    /* 021e */ u8 pad_21e[0x2];
    /* 0220 */ u16 mUnk_220;
    /* 0222 */ u16 mUnk_222;
    /* 0224 */ u8 mUnk_224;
    /* 0225 */ u8 pad_225[0x3];
    /* 0228 */ s32 mUnk_228;
    /* 022c */ u8 pad_22c[0x4];
    /* 0230 */ s32 mUnk_230;
    /* 0234 */ u8 pad_234[0x4];
    /* 0238 */ s32 mUnk_238;
    /* 023c */ u16 mUnk_23c;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ u8 mUnk_240;
    /* 0241 */ u8 pad_241[0x7];
    /* 0248 */ struct Unkov003_020f1a0c *mUnk_248;
    /* 024c */ struct Unk0205f25c *mUnk_24c;
    /* 0250 */ u8 pad_250[0x8];
    /* 0258 */ struct Unkov003_020f1e6c mUnk_258[1];
    /* 0262 */ u8 pad_262[0x2];
    /* 0264 */ s32 mUnk_264;
    /* 0268 */ u8 pad_268[0x2c];
    /* 0294 */ struct ScriptBlock *mUnk_294;
    /* 0298 */ u8 mUnk_298[0x4];
    /* 029c */ struct Unk020108b8 **mUnk_29c;
    /* 02a0 */ u8 pad_2a0[0x1c];
    /* 02bc */ u8 mUnk_2bc[0x4];
    /* 02c0 */ struct Unkov003_020f26f4B *mUnk_2c0;
    /* 02c4 */ u8 pad_2c4[0x78];
    /* 033c */ s32 *mUnk_33c;
    /* 0340 */ u8 pad_340[0xb4];
    /* 03f4 */ struct Unkov002_0211e80cB mUnk_3f4;
    /* 07fc */ u16 mUnk_7fc;
    /* 07fe */ u16 mUnk_7fe;
    /* 0800 */ u16 mUnk_800;
    /* 0802 */ u16 mUnk_802;
    /* 0804 */ struct Unkov002_020ea6c4 *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ s32 mUnk_814;
    /* 0818 */ s32 mUnk_818;
    /* 081c */ s32 mUnk_81c;
    /* 0820 */ s32 mUnk_820;
    /* 0824 */ u8 mUnk_824[0xc];
    /* 0830 */ s32 mUnk_830;
    /* 0834 */ u8 pad_834[0x4];
    /* 0838 */ struct Unk0205f25c *mUnk_838;
    /* 083c */ s32 mUnk_83c;
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ u8 mUnk_85f;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ u8 pad_864[0xe0];
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ s32 mUnk_950;
    /* 0954 */ s16 mUnk_954;
    /* 0956 */ s16 mUnk_956;
    /* 0958 */ s16 mUnk_958;
    /* 095a */ s16 mUnk_95a;
    /* 095c */ u8 pad_95c[0x1a4];
    /* 0b00 */ u8 mUnk_b00[0xc5];
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ u8 pad_bcc[0x4];
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ u8 pad_bd1[0x1];
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x32];
    /* 0c08 */ struct Unk01ff8050B *mUnk_c08;
    /* 0c0c */ u8 pad_c0c[0x414];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x1c13];
    /* 2c38 */ struct Unkov003_020f7d70 *mUnk_2c38;
    /* 2c3c */ struct Unk01ff8050B *mUnk_2c3c;
    /* 2c40 */ s32 mUnk_2c40;
    /* 2c44 */ u8 pad_2c44[0x1cc];
    /* 2e10 */ struct Unk01ff8050B *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x1d0];
    /* 2fe4 */ struct Unkov003_020f8770 mUnk_2fe4;
    /* 351c */ struct Unkov003_020efc34B mUnk_351c;
    /* 354c */ u8 pad_354c[0x150];
    /* 369c */ u16 mUnk_369c;
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unk01ff8050B *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct UnkS32x8 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ SoundManager *mUnk_3ff4;
};

struct TutorialFileSlot {
    TutorialFileSlot();
    ~TutorialFileSlot();

    /* 00 */ struct ObjFiles mFiles;
    /* 78 */ s32 mFileId;
    /* 7c */ BOOL mIsLoading;
};

// Bits of CTutorialManage::mFlags
#define TUTORIAL_FLAG_EMULATING 1
#define TUTORIAL_FLAG_RUNS_SCRIPT 4
#define TUTORIAL_FLAG_SCRIPT_PENDING 8
class CTutorialManage : public CActorManage {
public:
    CTutorialManage();
    void ReleaseTutorial();
    s32 UpdateScript();
    void StartEmulation();
    void StopEmulation();
    void SaveInputSources();
    void RestoreInputSources();
    void PlaceActorObject(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void UpdateFileLoads();
    LoadedMessageFile *LoadMessageFile(s32 a1);
    void LoadScript(s32 a1);
    void SetHeap(s32 a1);
    void RestoreHeap();
    void StartTouch();
    void StopTouch();
    void SetTutorialCharVramOffsetSyscall();
    void SetTutorialPaletteVramOffsetSyscall();
    s32 func_ov002_0211d654();
    virtual ~CTutorialManage();
    virtual void Setup();
    virtual void ReleaseActors();
    virtual void func_v6(s32 a1);
    virtual void func_v3();
    s32 StartScriptFunction(const char *a1);
    void RunScriptFunction(const char *a1);
    class CTutorialObject *GetObject(s32 a1);
    void PlaceCellObject(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    struct ObjFiles *FindOrLoadObjFiles(s32 a1);

    /* 014 */ class CTutorialObject *mTouchEmulation;
    /* 018 */ s32 mSavedTouchSourceKind;
    /* 01c */ s32 mSavedKeySourceKind;
    /* 020 */ s32 mFlags;
    /* 024 */ s32 mUnk_24;
    /* 028 */ class CActorDataManage *mActorDataManage;
    /* 02c */ struct TutorialFileSlot mFileSlots[8];
    /* 42c */ s32 mCharVramOffset;
    /* 430 */ s32 mPaletteVramOffset;
    /* 434 */ s32 mMessageFileIds[8];
    /* 454 */ s32 mMessageFileCount;
    /* 458 */ struct LoadedMessageFile *mLoadingMessageFile;
    /* 45c */ CScriptData mScript;
    /* 474 */ ScriptRunner mScriptRunner;
    /* 498 */ u8 mScriptStack[0x200];
    /* 698 */ s32 mScriptResult;
    /* 69c */ s8 mFunctionName;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mSavedHeapIndex;
};

// Bits of CTutorialObject::mObjectFlags
#define TUTORIAL_OBJECT_FLAG_DRAW_ACTOR 1
#define TUTORIAL_OBJECT_FLAG_DATA_PENDING 2
#define TUTORIAL_OBJECT_FLAG_ANIMATE_CELL 4
#define TUTORIAL_OBJECT_FLAG_FILES_PENDING 8
#define TUTORIAL_OBJECT_FLAG_SHOW_CELL 0x10
#define TUTORIAL_OBJECT_FLAG_FILES_READY 0x20
#define TUTORIAL_OBJECT_FLAG_TOUCHING 0x80000000
// Values of CTutorialObject::mState
#define TUTORIAL_OBJECT_STATE_IDLE 1
#define TUTORIAL_OBJECT_STATE_MOVING 2
#define TUTORIAL_OBJECT_STATE_ARCING 3
#define TUTORIAL_OBJECT_STATE_CIRCLING 4
class CTutorialObject : public CActor, public CG2DCell {
public:
    void UpdateArcMove();
    void UpdateCircleMove();
    void UpdateAlphaFade();
    CTutorialObject();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v5(s32 a1, s32 a2);
    void StartArcMove(struct Vec2 *a1, s32 a2, s32 a3);
    void StartCircleMove(s32 a1, s32 a2, s32 a3, s32 a4);
    void InitActorData(CActorDataManage *a1, s32 a2, s32 a3, s32 a4);
    void StartAlphaFade(s32 a1, s32 a2);
    void SetCellAnim(s32 a1, s32 a2);
    void SetObjFiles(s32 a1);
    void ClearTouch();

    /* 25c */ s32 mState;
    /* 260 */ s32 mObjectFlags;
    /* 264 */ s32 mRequestedAnimId;
    /* 268 */ s32 mCenterX;
    /* 26c */ s32 mCenterY;
    /* 270 */ s32 mGoalX;
    /* 274 */ s32 mGoalY;
    /* 278 */ s32 mRadius;
    /* 27c */ s32 mArcHeight;
    /* 280 */ s32 mMoveFrames;
    /* 284 */ s32 mMoveFrameCount;
    /* 288 */ s32 mFadeFrames;
    /* 28c */ s32 mFadeFrameCount;
    /* 290 */ s32 mStartAlpha;
    /* 294 */ s32 mGoalAlpha;
    /* 298 */ CActorDataManage *mActorDataManage;
    /* 29c */ s32 mActorDataFileId;
    /* 2a0 */ s32 mKindMask;
    /* 2a4 */ s32 mLoadFlags;
    /* 2a8 */ s32 mAnimIndex;
    /* 2ac */ s32 mObjFilesId;
    /* 2b0 */ s32 mStartAngle;
    /* 2b4 */ s32 mGoalAngle;
};

class CTouchEmulation : public CTutorialObject {
public:
    CTouchEmulation();
    virtual void func_v2(s32 a1);
};

struct Unkov002_020ea6c4 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x108];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
};

struct Unkov003_020f1a0c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x2c];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0xf];
    /* 45 */ s8 mUnk_45;
    /* 46 */ s8 mUnk_46;
};

struct Unk01ff8050B;
class CTutorialManage;

extern CTutorialManage gTutorialManage;

CTutorialObject *GetTutorialObject(s32 objectId);
s32 StartTutorialEmulationSyscall(void);
s32 StopTutorialEmulationSyscall(void);
s32 StartTutorialTouchSyscall(void);
s32 StopTutorialTouchSyscall(void);
s32 MoveTutorialTouchByFramesSyscall(struct UnkS32x3 *args);
s32 SetTutorialTouchPositionSyscall(struct Vec2 *args);

struct Unk02063a30 : public Unk02057ec8D {
    /* 1d4 */ struct Unk02057ec8D mUnk_1d4;
};
