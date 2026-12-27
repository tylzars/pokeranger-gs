#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
#include "main/script_block.h"
#include "print_memory_multibyte_write.h"

struct ScriptFunction;

struct Unk01ff8050B;
struct PrintOutputState;
struct ScriptNameText;
struct ScriptNameWords;
struct ScriptPrintArgList;
struct ScriptTables;

struct PrintOutputState {
    /* 00 */ u8 *mBufferPos;
    /* 04 */ FILE *mFile;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mCallback)(...);
};

struct ScriptNameText {
    /* 0 */ u8 mChars[6];
    /* 6 */ u8 mTerminator;
};

struct ScriptFunction {
    /* 0 */ s32 mFirstNameWord;
    /* 4 */ s32 mSecondNameWord;
    /* 8 */ s32 mCode;
};

struct ScriptPrintArgList {
    /* 0 */ u8 pad_00[0x1];
};

extern struct MultiQuestResult gMultiQuestResult;

struct MultiQuestResult;

struct ScriptTables {
    /* 0 */ struct ScriptBlock *mBlocks;
};

// what a multi play quest leaves for the scene that goes back to the field
struct MultiQuestResult {
    MultiQuestResult();
    ~MultiQuestResult() {}
    BOOL AddPartnerPokemonId(s32 a1);
    /* 00 */ s32 mQuestId;
    /* 04 */ s32 mQuestState;
    /* 08 */ s32 mPartnerPokemonIds[9];
    /* 2c */ s32 mPoints;
    /* 30 */ BOOL mIsParent;
};

extern s8 gScriptNameChars[];
extern struct PrintOutputState gPrintOutputState;
extern u8 gPrintFileBuffer[];
extern struct ScriptTables gScriptTables;

struct PlaceTutorialActorObjectSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mFileId;
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ s32 mSortKey;
};

struct TimedObjectMoveSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mFrames;
};

struct ObjectArcMoveSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mArcHeight;
    /* 10 */ s32 mFrames;
};

struct MoveTutorialObjectInCircleSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mRadius;
    /* 08 */ s32 mStartDegrees;
    /* 0c */ s32 mGoalDegrees;
    /* 10 */ s32 mFrames;
};

struct PlaceTutorialCellObjectSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mFileId;
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ s32 mPriority;
};

struct StartTutorialMessageSyscallArgs {
    /* 00 */ s32 mFileId;
    /* 04 */ s32 mMessageIndex;
    /* 08 */ s32 mBoxIndex;
    /* 0c */ s32 mPosition;
    /* 10 */ s32 mUnused;
};

struct SetTutorialCellObjectAnimSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mAnimIndex;
};

s32 StopTutorialTouchMoveSyscall(void);
void IsTutorialTouchMovingSyscall(void);
s32 PlaceTutorialActorObjectSyscall(struct PlaceTutorialActorObjectSyscallArgs *args);
s32 ShowTutorialActorObjectSyscall(s32 *args);
s32 HideTutorialActorObjectSyscall(s32 *args);
s32 FadeTutorialObjectAlphaSyscall(struct ObjectAlphaSyscallArgs *args);
s32 SetTutorialObjectPositionSyscall(struct ObjectPositionSyscallArgs *args);
s32 MoveTutorialObjectByFramesSyscall(struct TimedObjectMoveSyscallArgs *args);
s32 MoveTutorialObjectBySpeedSyscall(struct SpeedObjectMoveSyscallArgs *args);
s32 MoveTutorialObjectInArcSyscall(struct ObjectArcMoveSyscallArgs *args);
s32 StopTutorialObjectMoveSyscall(s32 *args);
s32 IsTutorialObjectMovingSyscall(s32 *args);
s32 SetTutorialObjectFacingAngleSyscall(struct ObjectAngleSyscallArgs *args);
s32 MoveTutorialObjectInCircleSyscall(struct MoveTutorialObjectInCircleSyscallArgs *args);
s32 PlaceTutorialCellObjectSyscall(struct PlaceTutorialCellObjectSyscallArgs *args);
s32 ShowTutorialCellObjectSyscall(s32 *args);
s32 HideTutorialCellObjectSyscall(s32 *args);
s32 SetTutorialCellObjectAnimSyscall(struct SetTutorialCellObjectAnimSyscallArgs *args);
void SetTutorialObjectPositionTwinSyscall(struct ObjectPositionSyscallArgs *args);
void MoveTutorialObjectByFramesTwinSyscall(struct TimedObjectMoveSyscallArgs *args);
void MoveTutorialObjectBySpeedTwinSyscall(struct SpeedObjectMoveSyscallArgs *args);
void MoveTutorialObjectInArcTwinSyscall(struct ObjectArcMoveSyscallArgs *args);
void StopTutorialObjectMoveTwinSyscall(s32 *args);
void IsTutorialObjectMovingTwinSyscall(s32 *args);
void MoveTutorialArcOtherTwinSyscall(struct ObjectArcMoveSyscallArgs *args);
s32 SetTutorialMessageNameSyscall(struct MessageIndexSyscallArgs *args);
s32 StartTutorialBottomMessageSyscall(struct BoxMessageSyscallArgs *args);
s32 StartTutorialBottomTwinSyscall(struct BoxMessageSyscallArgs *args);
s32 StartTutorialBottomOtherTwinSyscall(struct BoxMessageSyscallArgs *args);
void IsTutorialMessageActiveSyscall(void);
s32 CloseTutorialMessageWindowSyscall(void);
s32 SetTutorialMessageParamSyscall(struct IndexedValueSyscallArgs *args);
s32 ForceTutorialCharIntervalSyscall(void);
s32 UnforceTutorialCharIntervalSyscall(void);
s32 SetTutorialAutoAdvanceSyscall(s32 *args);
s32 ClearTutorialAutoAdvanceSyscall(void);
s32 SetTutorialAutoCloseSyscall(s32 *args);
s32 ClearTutorialAutoCloseSyscall(void);
s32 NopTutorialSyscall50(void);
void UpdateTutorialChoiceSyscall(void);
void GetTutorialChoiceSyscall(void);
s32 LoadTutorialMessageFileSyscall(s32 *args);
s32 StartTutorialMessageSyscall(struct StartTutorialMessageSyscallArgs *args);
char *NopPrintWrapper(char *string);
char *NopPrintOutput(char *string);
void FlushPrintFile(void);
void PrintString(char *string);
void VPrintLine(char *format, void *args);
void VPrint(char *format, char *args);
void PrintLine(s32 format, s32 firstArg, s32 secondArg, s32 thirdArg);
void VPrintWrapper(char *format, struct ScriptPrintArgList *args);
void InitRandom(void);
void NopRandom(void);
BOOL UnpackScriptNameWord(struct ScriptNameText *text, u32 value);
void InitScriptTables(void);
struct ScriptFunction *FindFunctionEntry(struct ScriptBlock *block, struct ScriptNameWords *name);

struct MoveTutorialTouchInArcSyscallArgs {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mArcHeight;
    /* c */ s32 mFrames;
};

struct MoveTutorialTouchInCircleSyscallArgs {
    /* 0 */ s32 mRadius;
    /* 4 */ s32 mStartAngle;
    /* 8 */ s32 mGoalAngle;
    /* c */ s32 mFrames;
};

struct ScriptFunction *FindFunctionInBlocks(ScriptNameWords *name, struct ScriptBlock **blockOut);
void UnpackScriptName(s32 *words, u8 *text);
s32 MoveTutorialTouchBySpeedSyscall(struct SpeedPositionSyscallArgs *args);
s32 MoveTutorialTouchInArcSyscall(struct MoveTutorialTouchInArcSyscallArgs *args);
s32 MoveTutorialTouchInCircleSyscall(struct MoveTutorialTouchInCircleSyscallArgs *args);
s32 SetTutorialActorObjectAnimSyscall(struct ObjectAnimSyscallArgs *args);
s32 SetTutorialCharVramOffsetSyscall(s32 *args);
s32 SetTutorialPaletteVramOffsetSyscall(s32 *args);
s32 IsTutorialMessageFileLoadingSyscall(void);

struct Unk02065970B {
    /* 0 */ void *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020659f4A {
    /* 0 */ u8 pad_00[8];
    /* 8 */ s32 *mCode;
};

struct ScriptImport {
    /* 0 */ s32 mFirstNameWord;
    /* 4 */ s32 mSecondNameWord;
    /* 8 */ struct ScriptBlock *mBlock;
    /* c */ struct Unk020659f4A *mFunction;
};

class ScriptRunner {
public:
    ScriptRunner() {}
    ~ScriptRunner() {}
    void Reset();
    void Init(u8 *a1, s32 a2);
    struct ScriptImport *ResolveImport(s32 a);
    s32 ExecInstructions(s32 a);
    BOOL StartNamedFunction(struct ScriptBlock *a1, const void *a2);
    s32 RunFunction(struct ScriptBlock *a1, s32 a2, s32 a3);
    s32 RunNamedFunction(struct ScriptBlock *a1, const void *a2, s32 a3);
    void PushCall(struct ScriptBlock *a1, s32 a2);
    void PushCallWrapper(struct ScriptBlock *a1, s32 a2);

    Unk02065970B *Reset_inline() {
        mStackTop -= 2;
        return (Unk02065970B *) mStackTop;
    }

    inline void ExecInstructions_inline(const void *a) {
        *mCallStackTop++ = (s32) a;
    }

    inline void ExecInstructions_inline2(s32 a) {
        *--mStackTop = a;
    }

    /* 00 */ s32 *mCode;
    /* 04 */ s32 *mStackTop;
    /* 08 */ s32 *mCallStackTop;
    /* 0c */ s32 *mFramePointer;
    /* 10 */ s32 mResult;
    /* 14 */ struct ScriptBlock *mBlock;
    /* 18 */ s32 mStackSize;
    /* 1c */ s32 *mStack;
    /* 20 */ s32 mWaitTimer;
};

class ScriptRunner;
struct Unk01ff8050B;
struct ReportedPrintArgs;

static inline s32 FindFunctionCode_inline(s8 a0) {
    if (a0 >= '0' && a0 <= '9') {
        return a0 - '0' + 1;
    }
    if (a0 >= 'A' && a0 <= 'Z') {
        return a0 - 'A' + 11;
    }
    if (a0 >= 'a' && a0 <= 'z') {
        return a0 - 'a' + 11;
    }
    if (a0 == '_') {
        return 0x25;
    }
    if (a0 == '-') {
        return 0x26;
    }
    if (a0 == '/') {
        return 0x27;
    }
    return 0;
}

static inline s32 FindFunctionCode_inline2(const s8 *&a0) {
    s32 v1;

    v1 = FindFunctionCode_inline(*a0);
    if (v1 != 0) {
        a0++;
    }
    return v1;
}

static inline s32 FindFunctionCode_inline3(const s8 *&a0) {
    s32 v1;

    v1 = FindFunctionCode_inline2(a0);
    v1 *= 0x28;
    v1 += FindFunctionCode_inline2(a0);
    v1 *= 0x28;
    v1 += FindFunctionCode_inline2(a0);
    v1 *= 0x28;
    v1 += FindFunctionCode_inline2(a0);
    v1 *= 0x28;
    v1 += FindFunctionCode_inline2(a0);
    v1 *= 0x28;
    v1 += FindFunctionCode_inline2(a0);
    return v1;
}

struct ScriptNameWords {
    ScriptNameWords(const s8 *a1) {
        FindFunctionCode_inline4(a1);
    }

    void FindFunctionCode_inline4(const s8 *a1) {
        s32 *v1;

        v1 = &mFirstWord;
        *v1++ = FindFunctionCode_inline3(a1);
        *v1 = FindFunctionCode_inline3(a1);
    }

    /* 0 */ s32 mFirstWord;
    /* 4 */ s32 mSecondWord;
};

struct Unk0206588cB {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mCode;
};

struct ReportedPrintArgs {
    /* 0 */ const char *mFormat;
    /* 4 */ void *mArgs;
};

/* a script system call, given its argument words and their count; a page is an array of them */
typedef s32 (*ScriptSyscallFunc)(s32 *args, s32 argCount);

extern ScriptSyscallFunc *gSyscallPages[];

s32 FindFunctionCode(struct ScriptBlock *block, const s8 *name);
void RelocateScriptBlock(s32 data, s32 unused, s32 extra, s32 secondExtra);
s32 SetSyscallPage(s32 page, void *table);
struct Unk01ff8050B *ReportError(const char *format, ...);

struct Unk01ff8050B;

struct Unk01ff8050B *ReportError(const char *format, ...);

typedef s32 (*ScriptSyscallFunc)(s32 *args, s32 argCount);

// one script instruction word; mOperand is its upper halfword
union ScriptInstruction {
    s32 mWord;
    struct {
        /* 0 */ u8 mOpcode;
        /* 1 */ u8 mModifier;
        /* 2 */ s16 mOperand;
    } mFields;
};

extern ScriptSyscallFunc *gSyscallPages[64];
