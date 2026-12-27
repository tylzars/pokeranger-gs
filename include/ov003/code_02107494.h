#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02006cf8.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020feb94.h"

class IDrawableListener;
struct Unk01ff8050B;
struct LoadedMessageFile;
class CActorDataManage;
struct Unk020a1e78;
class CStaffrollContext;
class CSkyContext;

class CActorDataManage;
class CSkyDirectionActor;
// CSkyObjMessage.mFlags: drawn
#define SKY_OBJ_MESSAGE_SHOWN 1
// CSkyObjMessage.mFlags: each message sets the width and centres the box
#define SKY_OBJ_MESSAGE_FIT_TEXT 2
// CSkyObjMessage.mFlags: the window is drawn instead of the actor
#define SKY_OBJ_MESSAGE_HAS_WINDOW 4
class CSkyObjMessage : public CActor {
public:
    class CDrawWindow : public CDrawable {
    public:
        CDrawWindow(CActor *a1) : mActor(a1) {}
        virtual s32 SetupDraw(s32 a1, struct Vec2 *a2);
        virtual void SubmitDraw(IDrawableListener *a1);

        /* 0c */ CActor *mActor;
    };

    CSkyObjMessage();
    void InitText(s32 a1, s32 a2);
    void ReleaseText();
    void SetupActor(class CActorDataManage *a1);
    void ArrangeText();
    void PrintMessage(const u8 *a1, s32 a2);
    void SetMessagePosition(s32 a1, s32 a2, BOOL a3);
    void SetTextBoxPosition(Vec2 *a1);
    void StartMessageMove(Vec2 *a1, s32 a2, BOOL a3);
    s32 MeasureText(const u8 *a1);
    virtual ~CSkyObjMessage();
    virtual void Update(s32 a1);
    virtual void Draw();
    virtual void Enable();
    virtual void Disable();

    /* 1d4 */ COBJText mText;
    /* 21c */ s32 mClearColor;
    /* 220 */ s32 mFontId;
    /* 224 */ s32 mFlags;
    /* 228 */ s32 mTextOffsetX;
    /* 22c */ s32 mWidth;
    /* 230 */ s32 mCharSpacing;
    /* 234 */ CDrawWindow mWindow;
};

class SkyAreaMessage {
public:
    SkyAreaMessage();
    ~SkyAreaMessage();
    void Init();
    void SetupActor(CActorDataManage *a1);
    void Update(s32 a1);
    void Draw();
    void RequestShow(s32 a1, s32 a2);

    /* 000 */ CActor mUnused00;
    /* 1d4 */ CSkyObjMessage mMessage;
    /* 418 */ u8 pad_418[0x8];
    /* 420 */ s32 mFlags;
    /* 424 */ s32 mMessageIndex;
    /* 428 */ s32 mFieldIndex;
};

class CSkyCaptureBeforeState : public CSkyState, private CActorManage {
public:
    CSkyCaptureBeforeState();
    virtual void Draw();
    virtual void Enter(CStaffrollContext *a1);
    virtual void Proc(class CSkyContext *a1, s32 a2);
    virtual void UpdateAfterVBlank();
    virtual void Leave(class CSkyContext *a1);
    virtual ~CSkyCaptureBeforeState();
    void ShowCaptureMessage();
    BOOL UpdateRise();
    void AddFirstGroupPokemon(CSkyContext *a1);
    CSkyDirectionActor *func_ov003_02106bbc_inline(u32 a) {
        return (CSkyDirectionActor *) CActorManage::GetActor(a);
    }

    /* 018 */ s32 mState;
    /* 01c */ s32 mStateFrames;
    /* 020 */ s32 mUnusedVblankCount;
    /* 024 */ s32 mUnusedTick;
    /* 028 */ s32 mUnusedTickHigh;
    /* 02c */ CSkyObjMessage mMessage;
    /* 270 */ struct LoadedMessageFile *mLoadingMessageFiles[2];
    /* 278 */ BOOL mHasLongIntro;
    /* 27c */ s32 mRiseSpeed;
};
