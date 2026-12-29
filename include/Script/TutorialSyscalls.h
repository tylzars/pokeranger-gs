#pragma once

#include "System/unk_plain_types.h"
#include "Script/script_args.h"
#include "print_memory_multibyte_write.h"

struct ScriptFunction;

struct PrintOutputState;
struct ScriptNameText;
struct ScriptNameWords;
struct ScriptPrintArgList;
struct ScriptTables;

struct PrintOutputState {
    /* 00 */ u8 *mBufferPos;
    /* 04 */ FILE *mFile;
    /* 08 */ s32 mSecondCallbackArg;
    /* 0c */ s32 mCallbackArg;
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
    /* 0 */ s32 mWords[1];
};

extern struct MultiQuestResult gMultiQuestResult;

struct MultiQuestResult;

struct ScriptTables {
    /* 0 */ struct ScriptBlock *mBlocks;
};

// what a multi play quest leaves for the scene that goes back to the field
struct MultiQuestResult {
    MultiQuestResult() {
        Reset();
    }
    ~MultiQuestResult() {}
    void Reset();
    BOOL AddPartnerPokemonId(s32 pokemonId);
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
s32 MoveTutorialObjectInCircleSyscall(struct ObjectCircleMoveSyscallArgs *args);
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
BOOL IsTutorialMessageFileLoadingSyscall(void);

struct ActionScriptArgs {
    /* 0 */ void *mPokemon;
    /* 4 */ s32 mAction;
};

struct ScriptImport {
    /* 0 */ s32 mFirstNameWord;
    /* 4 */ s32 mSecondNameWord;
    /* 8 */ struct ScriptBlock *mBlock;
    /* c */ struct ScriptFunction *mFunction;
};

// What ScriptRunner::ExecInstructions returns, kept in FieldEventRect.mRunState
#define SCRIPT_RUN_HALTED 1
#define SCRIPT_RUN_ENDED 2
#define SCRIPT_RUN_YIELDED 4
// the instructions of one call are used up
#define SCRIPT_RUN_BUSY 8
#define SCRIPT_RUN_WAITING 0x10
class ScriptRunner {
public:
    ScriptRunner() {}
    ~ScriptRunner() {}
    void Reset();
    void Init(u8 *stack, s32 stackSize);
    struct ScriptImport *ResolveImport(s32 importIndex);
    s32 ExecInstructions(s32 count);
    BOOL StartNamedFunction(struct ScriptBlock *block, const void *name);
    s32 RunFunction(struct ScriptBlock *block, s32 code, s32 unused);
    s32 RunNamedFunction(struct ScriptBlock *block, const void *name, s32 unused);
    void PushCall(struct ScriptBlock *block, s32 code);
    void PushCallWrapper(struct ScriptBlock *block, s32 code);

    ActionScriptArgs *ReserveStackPair() {
        mStackTop -= 2;
        return (ActionScriptArgs *) mStackTop;
    }

    inline void PushCallStack(const void *value) {
        *mCallStackTop++ = (s32) value;
    }

    inline void PushStack(s32 value) {
        *--mStackTop = value;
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

struct ReportedPrintArgs;

static inline s32 GetCharCode(s8 character) {
    if (character >= '0' && character <= '9') {
        return character - '0' + 1;
    }
    if (character >= 'A' && character <= 'Z') {
        return character - 'A' + 11;
    }
    if (character >= 'a' && character <= 'z') {
        return character - 'a' + 11;
    }
    if (character == '_') {
        return 0x25;
    }
    if (character == '-') {
        return 0x26;
    }
    if (character == '/') {
        return 0x27;
    }
    return 0;
}

static inline s32 TakeCharCode(const s8 *&name) {
    s32 charCode;

    charCode = GetCharCode(*name);
    if (charCode != 0) {
        name++;
    }
    return charCode;
}

static inline s32 TakeNameWord(const s8 *&name) {
    s32 word;

    word = TakeCharCode(name);
    word *= 0x28;
    word += TakeCharCode(name);
    word *= 0x28;
    word += TakeCharCode(name);
    word *= 0x28;
    word += TakeCharCode(name);
    word *= 0x28;
    word += TakeCharCode(name);
    word *= 0x28;
    word += TakeCharCode(name);
    return word;
}

struct ScriptNameWords {
    ScriptNameWords(const s8 *name) {
        SetFromName(name);
    }

    void SetFromName(const s8 *name) {
        s32 *word;

        word = &mFirstWord;
        *word++ = TakeNameWord(name);
        *word = TakeNameWord(name);
    }

    /* 0 */ s32 mFirstWord;
    /* 4 */ s32 mSecondWord;
};

struct ReportedPrintArgs {
    /* 0 */ const char *mFormat;
    /* 4 */ void *mArgs;
};

/* a script system call, given its argument words and their count; a page is an array of them */

extern ScriptSyscallFunc *gSyscallPages[];

s32 FindFunctionCode(struct ScriptBlock *block, const s8 *name);
void RelocateScriptBlock(s32 data, s32 unused, s32 extra, s32 secondExtra);
s32 SetSyscallPage(s32 page, void *table);
s32 ReportError(const char *format, ...);

// one script instruction word; mOperand is its upper halfword
union ScriptInstruction {
    s32 mWord;
    struct {
        /* 0 */ u8 mOpcode;
        /* 1 */ u8 mModifier;
        /* 2 */ s16 mOperand;
    } mFields;
};

extern ScriptSyscallFunc gSyscallPage0[80];
