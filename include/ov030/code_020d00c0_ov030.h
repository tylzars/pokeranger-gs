#pragma once

#include "main/code_0200da64.h"
#include "types.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020d6408_types.h"

// CSignMemoContext.mFlags
#define SIGN_MEMO_FLAG_DUAL_CAPTURE 4
#define SIGN_MEMO_FLAG_CAN_EDIT 8
// state ids of CSignMemoContext.mState and mNextState
#define SIGN_MEMO_STATE_NONE 0
#define SIGN_MEMO_STATE_LIST 1
#define SIGN_MEMO_STATE_OVERWRITE 2
#define SIGN_MEMO_STATE_NEW 3
#define SIGN_MEMO_STATE_REGISTER 4
// pokemon id of a sign param row that depends on the player sex
#define SIGN_MEMO_POKEMON_BY_SEX 0xfd
struct SignMemoParam;
class CSignMemoState;

class CSignMemoContext {
public:
    CSignMemoContext()
        : mState(SIGN_MEMO_STATE_NONE), mNextState(SIGN_MEMO_STATE_NONE), mFlags(3), mUnused5C(0), mNextSceneId(-1),
          mMessageFileCount(0) {}
    virtual CSignMemoState *GetState(s32 stateId);
    void SetupCaptureOamsOtherTwin();
    void UpdateAfterDraw();
    void Init();
    void NopLoadResources();
    void UpdateAfterVBlank();
    BOOL LoadMessageFile(s32 fileId);

    /* 04 */ struct Camera mCamera;
    /* 18 */ CActorDataManage mActorDataManage;
    /* 50 */ s32 mState;
    /* 54 */ s32 mNextState;
    /* 58 */ s32 mFlags;
    /* 5c */ s32 mUnused5C;
    /* 60 */ s32 mNextSceneId;
    /* 64 */ s32 mPrevSceneId;
    /* 68 */ s32 mUnused68;
    /* 6c */ s32 mMessageFileIds[8];
    /* 8c */ s32 mMessageFileCount;
    /* 90 */ BOOL mShowsLowerHalf;
    /* 94 */ s32 mSelectedIndex;
    /* 98 */ s32 mScroll;
    /* 9c */ s32 mSignIndex;
};

struct SignMemoParam {
    /* 0 */ BOOL mPokemonId;
    /* 4 */ s32 mMessageIndex;
    /* 8 */ u8 mSignMode;
    /* a */ s16 mBgFileId;
};

class SignMemoParamTable {
public:
    SignMemoParamTable();
    ~SignMemoParamTable() {}
    s32 GetPokemonId(s32 signIndex);
    s32 GetMessageIndex(s32 signIndex);
    s32 GetBgFileId(s32 signIndex);
    s32 GetSignMode(s32 signIndex);
    /* 0 */ const struct SignMemoParam *mParams;
};

extern const struct SignMemoParam gSignMemoSexParam;
extern const struct SignMemoParam gSignMemoParams[31];
extern CSignMemoContext *gCurrentSignMemoContext;
extern CSignMemoContext gSignMemoContextObject;
extern class CSignMemoListState gSignMemoListState;
extern class CSignMemoNewState gSignMemoNewState;
extern class CSignMemoOverwriteState gSignMemoOverwriteState;
extern class CSignMemoRegisterState gSignMemoRegisterState;

void TermSignMemoContext(CSignMemoContext *context);
void NopUpdateSignMemoContext(CSignMemoContext *context, s32 elapsed, s32 unused);
void NopDrawSignMemoContext(CSignMemoContext *context);
