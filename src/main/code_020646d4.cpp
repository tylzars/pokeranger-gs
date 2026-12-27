#include "unk_plain_types.h"
#include "main/code_020646d4.h"
#include "code_02078944.h"
#include "code_0208dcd8.h"
#include "code_02090620.h"
#include "code_02090988.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0202b3ec.h"
#include "main/code_02056bc8.h"
#include "main/code_02062d28.h"
#include "stream_write_and_wide_string_conversion.h"
#include "code_0208dc20.h"
#include "main/code_020667e0.h"
#include "main/code_020674b8.h"
#include "main/code_02067948.h"
#include "main/code_02053fac.h"
#include "types.h"
#include "main/data_020a96b0.h"
#include "registers.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02016094.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02055370.h"
#include "code_02079d64.h"
#include "main/code_020620e8.h"
#include "main/code_02028e3c.h"
#include "code_02094ec4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02009000.h"
#include "code_0208d024.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200e724.h"
#include "main/code_02067d74.h"
#include "main/code_0200b4c0.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"
#include "main/code_02010000.h"
#include "main/code_020096fc.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_020e2f54.h"

CTutorialObject *GetTutorialObject(s32 objectId) {
    return gTutorialManage.GetObject(objectId);
}

s32 StartTutorialEmulationSyscall(void) {
    gTutorialManage.StartEmulation();
    return 0;
}

s32 StopTutorialEmulationSyscall(void) {
    gTutorialManage.StopEmulation();
    return 0;
}

s32 StartTutorialTouchSyscall(void) {
    gTutorialManage.StartTouch();
    return 0;
}

s32 StopTutorialTouchSyscall(void) {
    gTutorialManage.StopTouch();
    return 0;
}

s32 SetTutorialTouchPositionSyscall(struct Vec2 *args) {
    s32 y;
    CTutorialObject *object;
    struct Vec2 position;

    y = args->mY << 0xc;
    position.mX = args->mX << 0xc;
    object = gTutorialManage.mTouchEmulation;
    position.mY = y;
    object->SetPosition(&position);
    return 0;
}

s32 MoveTutorialTouchByFramesSyscall(struct TimedPositionSyscallArgs *args) {
    s32 y;
    s32 frameCount;
    CTutorialObject *object;
    struct Vec2 goal;

    y = args->mY << 0xc;
    goal.mX = args->mX << 0xc;
    goal.mY = y;
    frameCount = args->mFrames;
    object = GetTutorialObject(0);
    object->mMover.StartMoveByFrames((&goal), frameCount);
    object->mState = TUTORIAL_OBJECT_STATE_MOVING;
    return 0;
}

s32 MoveTutorialTouchBySpeedSyscall(struct SpeedPositionSyscallArgs *args) {
    s32 y;
    s32 speed;
    CTutorialObject *object;
    Vec2 goal;

    y = args->mY << 0xc;
    goal.mX = args->mX << 0xc;
    goal.mY = y;
    speed = args->mSpeed;
    object = GetTutorialObject(0);
    object->StartMoveBySpeed(&goal, speed);
    object->mState = TUTORIAL_OBJECT_STATE_MOVING;
    return 0;
}

s32 MoveTutorialTouchInArcSyscall(struct MoveTutorialTouchInArcSyscallArgs *args) {
    s32 x;
    s32 arcHeight;
    Vec2 goal;

    x = args->mX;
    goal.mY = args->mY << 0xc;
    goal.mX = (x << 0xc);
    s32 frameCount = args->mFrames;
    ((GetTutorialObject(0)))->StartArcMove(&goal, (arcHeight = args->mArcHeight << 0xc), frameCount);
    return 0;
}

s32 StopTutorialTouchMoveSyscall(void) {
    CTutorialObject *object;

    object = GetTutorialObject(0);
    object->mMover.StartMoveByFrames_inline();
    object->mState = TUTORIAL_OBJECT_STATE_IDLE;
    return 0;
}

void IsTutorialTouchMovingSyscall(void) {
    CTutorialObject *object;

    object = GetTutorialObject(0);
    object->IsMoving();
}

s32 MoveTutorialTouchInCircleSyscall(struct MoveTutorialTouchInCircleSyscallArgs *args) {
    s32 startAngle;
    s32 goalAngle;
    s32 radius;
    s32 frameCount;
    CTutorialObject *object;

    radius = args->mRadius << 0xc;
    startAngle = (args->mStartAngle << 16) / 360;
    goalAngle = (args->mGoalAngle << 16) / 360;
    frameCount = args->mFrames;
    object = GetTutorialObject(0);
    object->StartCircleMove(radius, startAngle, goalAngle, frameCount);
    return 0;
}

s32 PlaceTutorialActorObjectSyscall(struct PlaceTutorialActorObjectSyscallArgs *args) {
    gTutorialManage.PlaceActorObject(args->mObjectId, args->mFileId, args->mX << 0xc, args->mY << 0xc, args->mSortKey);
    return 0;
}

s32 ShowTutorialActorObjectSyscall(s32 *args) {
    CTutorialObject *object;

    object = GetTutorialObject(*args);
    if (object) {
        object->mObjectFlags = object->mObjectFlags | TUTORIAL_OBJECT_FLAG_DRAW_ACTOR;
    }
    return 0;
}

s32 HideTutorialActorObjectSyscall(s32 *args) {
    CTutorialObject *object;

    object = GetTutorialObject(*args);
    if (object) {
        object->mObjectFlags = object->mObjectFlags & ~TUTORIAL_OBJECT_FLAG_DRAW_ACTOR;
    }
    return 0;
}

s32 SetTutorialActorObjectAnimSyscall(struct ObjectAnimSyscallArgs *args) {
    s32 animId;
    CTutorialObject *object;

    animId = args->mAnimId;
    object = GetTutorialObject(args->mObjectId);
    if (object) {
        object->SetAnim(animId, 0);
    }
    return 0;
}

s32 FadeTutorialObjectAlphaSyscall(struct ObjectAlphaSyscallArgs *args) {
    s32 alpha;
    s32 frameCount;
    CTutorialObject *object;

    alpha = args->mAlpha;
    frameCount = args->mFrames;
    object = GetTutorialObject(args->mObjectId);
    if (object != NULL) {
        object->StartAlphaFade(alpha, frameCount);
    }
    return 0;
}

s32 SetTutorialObjectPositionSyscall(struct ObjectPositionSyscallArgs *args) {
    s32 objectId;
    s32 y;
    CTutorialObject *object;
    Vec2 position;

    objectId = args->mObjectId;
    y = args->mY << 0xc;
    position.mX = args->mX << 0xc;
    position.mY = y;
    object = GetTutorialObject(objectId);
    if (object) {
        object->SetPosition(&position);
    }
    return 0;
}

s32 MoveTutorialObjectByFramesSyscall(struct TimedObjectMoveSyscallArgs *args) {
    s32 objectId;
    s32 y;
    s32 frameCount;
    CTutorialObject *object;
    struct Vec2 goal;

    objectId = args->mObjectId;
    y = args->mY << 0xc;
    goal.mX = args->mX << 0xc;
    goal.mY = y;
    frameCount = args->mFrames;
    object = GetTutorialObject(objectId);
    if (object) {
        object->mMover.StartMoveByFrames((&goal), frameCount);
        object->mState = TUTORIAL_OBJECT_STATE_MOVING;
    }
    return 0;
}

s32 MoveTutorialObjectBySpeedSyscall(struct SpeedObjectMoveSyscallArgs *args) {
    s32 objectId;
    s32 y;
    s32 speed;
    CTutorialObject *object;
    Vec2 goal;

    objectId = args->mObjectId;
    y = args->mY << 0xc;
    goal.mX = args->mX << 0xc;
    goal.mY = y;
    speed = args->mSpeed;
    object = GetTutorialObject(objectId);
    if (object) {
        object->StartMoveBySpeed(&goal, speed);
        object->mState = TUTORIAL_OBJECT_STATE_MOVING;
    }
    return 0;
}

s32 MoveTutorialObjectInArcSyscall(struct ObjectArcMoveSyscallArgs *args) {
    s32 objectId;
    s32 x;
    s32 arcHeight;
    CTutorialObject *object;
    Vec2 goal;
    s32 y;
    s32 goalX;

    x = args->mX << 0xc;
    objectId = args->mObjectId;
    y = args->mY << 0xc;
    goalX = x;
    goal.mX = goalX;
    goal.mY = y;
    s32 frameCount = args->mFrames;
    arcHeight = args->mArcHeight << 0xc;
    object = (GetTutorialObject(objectId));
    if (object) {
        object->StartArcMove(&goal, arcHeight, frameCount);
    }
    return 0;
}

s32 StopTutorialObjectMoveSyscall(s32 *args) {
    CTutorialObject *object;

    object = GetTutorialObject(*args);
    if (object) {
        object->mMover.StartMoveByFrames_inline();
        object->mState = TUTORIAL_OBJECT_STATE_IDLE;
    }
    return 0;
}

s32 IsTutorialObjectMovingSyscall(s32 *args) {
    CTutorialObject *object;

    object = GetTutorialObject(*args);
    if (!object) {
        return 0;
    }
    return object->IsMoving();
}

s32 SetTutorialObjectFacingAngleSyscall(struct ObjectAngleSyscallArgs *args) {
    u16 angle;
    class CActor *object;

    angle = args->mAngle;
    object = GetTutorialObject(args->mObjectId);
    if (object != NULL) {
        object->SetFacingAngle(angle);
    }
    return 0;
}

s32 MoveTutorialObjectInCircleSyscall(struct MoveTutorialObjectInCircleSyscallArgs *args) {
    s32 startAngle;
    s32 goalAngle;
    s32 startDegrees;
    CTutorialObject *object;
    s32 radius;
    s32 frameCount;
    s32 goalDegrees;

    startDegrees = args->mStartDegrees;
    goalDegrees = args->mGoalDegrees;
    frameCount = args->mFrames;
    radius = args->mRadius << 0xc;
    startAngle = (startDegrees << 0x10) / 0x168;
    goalAngle = (goalDegrees << 0x10) / 0x168;
    object = GetTutorialObject(args->mObjectId);
    if (object != NULL) {
        object->StartCircleMove(radius, startAngle, goalAngle, frameCount);
    }
    return 0;
}

s32 PlaceTutorialCellObjectSyscall(struct PlaceTutorialCellObjectSyscallArgs *args) {
    gTutorialManage.PlaceCellObject(args->mObjectId, args->mFileId, args->mX << 0xc, args->mY << 0xc, args->mPriority);
    return 0;
}

s32 ShowTutorialCellObjectSyscall(s32 *args) {
    CTutorialObject *object;

    object = GetTutorialObject(*args);
    if (object) {
        object->mObjectFlags = object->mObjectFlags | TUTORIAL_OBJECT_FLAG_SHOW_CELL;
    }
    return 0;
}

s32 HideTutorialCellObjectSyscall(s32 *args) {
    CTutorialObject *object;

    object = GetTutorialObject(*args);
    if (object) {
        object->mObjectFlags = object->mObjectFlags & ~TUTORIAL_OBJECT_FLAG_SHOW_CELL;
    }
    return 0;
}

s32 SetTutorialCellObjectAnimSyscall(struct SetTutorialCellObjectAnimSyscallArgs *args) {
    s32 animIndex;
    CTutorialObject *object;

    animIndex = args->mAnimIndex;
    object = GetTutorialObject(args->mObjectId);
    if (object != NULL) {
        object->SetCellAnim(animIndex, 0x1000);
    }
    return 0;
}

void SetTutorialObjectPositionTwinSyscall(struct ObjectPositionSyscallArgs *args) {
    SetTutorialObjectPositionSyscall(args);
}

void MoveTutorialObjectByFramesTwinSyscall(struct TimedObjectMoveSyscallArgs *args) {
    MoveTutorialObjectByFramesSyscall(args);
}

void MoveTutorialObjectBySpeedTwinSyscall(struct SpeedObjectMoveSyscallArgs *args) {
    MoveTutorialObjectBySpeedSyscall(args);
}

void MoveTutorialObjectInArcTwinSyscall(struct ObjectArcMoveSyscallArgs *args) {
    MoveTutorialObjectInArcSyscall(args);
}

void StopTutorialObjectMoveTwinSyscall(s32 *args) {
    StopTutorialObjectMoveSyscall(args);
}

void IsTutorialObjectMovingTwinSyscall(s32 *args) {
    IsTutorialObjectMovingSyscall(args);
}

s32 SetTutorialCharVramOffsetSyscall(s32 *args) {
    gTutorialManage.mCharVramOffset = *args;
    return 0;
}

s32 SetTutorialPaletteVramOffsetSyscall(s32 *args) {
    gTutorialManage.mPaletteVramOffset = *args;
    return 0;
}

void MoveTutorialArcOtherTwinSyscall(struct ObjectArcMoveSyscallArgs *args) {
    MoveTutorialObjectInArcSyscall(args);
}

s32 SetTutorialMessageNameSyscall(struct MessageIndexSyscallArgs *args) {
    gMessageWindow.SetName(args->mFileId, args->mMessageIndex);
    return 0;
}

s32 StartTutorialBottomMessageSyscall(struct BoxMessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileId, args->mMessageIndex, args->mBoxIndex, 1, 0, TRUE, 1, FALSE);
    return 0;
}

s32 StartTutorialBottomTwinSyscall(struct BoxMessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileId, args->mMessageIndex, args->mBoxIndex, 1, 1, TRUE, 1, FALSE);
    return 0;
}

s32 StartTutorialBottomOtherTwinSyscall(struct BoxMessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileId, args->mMessageIndex, args->mBoxIndex, 1, 2, TRUE, 1, FALSE);
    return 0;
}

void IsTutorialMessageActiveSyscall(void) {
    gMessageWindow.IsMessageActive();
}

s32 CloseTutorialMessageWindowSyscall(void) {
    gMessageWindow.CloseMessageWindow();
    return 0;
}

s32 SetTutorialMessageParamSyscall(struct IndexedValueSyscallArgs *args) {
    gMessageWindow.SetMessageParam(args->mIndex, args->mValue);
    return 0;
}

s32 ForceTutorialCharIntervalSyscall(void) {
    gMessageWindow.ForceCharInterval();
    return 0;
}

s32 UnforceTutorialCharIntervalSyscall(void) {
    gMessageWindow.UnforceCharInterval();
    return 0;
}

s32 SetTutorialAutoAdvanceSyscall(s32 *args) {
    gMessageWindow.SetAutoAdvance(*args);
    return 0;
}

s32 ClearTutorialAutoAdvanceSyscall(void) {
    gMessageWindow.ClearAutoAdvance();
    return 0;
}

s32 SetTutorialAutoCloseSyscall(s32 *args) {
    gMessageWindow.SetAutoClose(*args);
    return 0;
}

s32 ClearTutorialAutoCloseSyscall(void) {
    gMessageWindow.ClearAutoClose();
    return 0;
}

s32 NopTutorialSyscall50(void) {
    return 0;
}

void UpdateTutorialChoiceSyscall(void) {
    gMessageWindow.UpdateChoice();
}

void GetTutorialChoiceSyscall(void) {
    gMessageWindow.GetChoice();
}

s32 LoadTutorialMessageFileSyscall(s32 *args) {
    gTutorialManage.LoadMessageFile(*args);
    return 0;
}

s32 IsTutorialMessageFileLoadingSyscall(void) {
    return gTutorialManage.mLoadingMessageFile != NULL;
}

s32 StartTutorialMessageSyscall(struct StartTutorialMessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileId, args->mMessageIndex, args->mBoxIndex, args->mPosition, args->mUnused,
                                TRUE, 1, FALSE);
    return 0;
}
