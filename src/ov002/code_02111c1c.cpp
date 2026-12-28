#include "ov002/code_0211192c.h"
#include "ov002/code_020ed988.h"
#include "main/code_020528fc.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_02110c48.h"
#include "main/code_0204e55c.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_0210b420.h"
#include "main/code_02001000.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022000.h"
#include "main/code_02025fc4.h"
#include "main/code_0202f9c8.h"
#include "main/code_02055f40.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f88ac.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

CCommuFieldTargetClearState::CCommuFieldTargetClearState() {}

void CCommuFieldTargetClearState::Enter(CFieldContext *context) {
    ResetWork();
    mSelectedPokemon = context->mTargetClearPokemon;
    context->mEventListener = this;
    CreateLineActors();
}

void CCommuFieldTargetClearState::Proc(CFieldContext *context, s32 frameStep) {
    CCommuContext *commuContext = (CCommuContext *) context;
    s32 state;
    s32 noDragFrames;
    CFieldPokemon *pokemon;
    Vec2 *position;
    CActor *headActor;
    CActor *head;
    s32 i;
    CActor *segment;
    CActor *segmentActor;
    CFieldPokemon *selected;
    Vec2 *selectedPosition;
    CCommuDataManager *dataManager;
    s32 aid;

    this->mLineHandle.AddTouchable();
    mLineHandle.UpdateActors();
    state = mState;
    switch (state) {
        case COMMU_TARGET_CLEAR_STATE_WAIT_LINE:
            if (mLineHandle.mIsDragging == TRUE) {
                gSoundManager.StartSeqArc(SE_COM_TOUCH_01);
                mSelectedPokemon->StartOutlineFlash(0x7fca, -1);
                mState = COMMU_TARGET_CLEAR_STATE_WAIT_RELEASE;
                mNoDragFrames = 0;
            } else {
                noDragFrames = mNoDragFrames;
                if (noDragFrames >= 4) {
                    mState = COMMU_TARGET_CLEAR_STATE_END;
                } else {
                    mNoDragFrames = noDragFrames + 1;
                }
            }
            pokemon = mSelectedPokemon;
            if (pokemon) {
                position = pokemon->GetPosition();
                mLineHandle.mEndX = position->mX;
                mLineHandle.mEndY = position->mY;
                mLineHandle.mStartX = position->mX;
                mLineHandle.mStartY = position->mY;
                mLineHandle.mStartX = mLineHandle.mStartX + 0x1000;
                mLineHandle.mTargetLine.mStartX = position->mX;
                mLineHandle.mTargetLine.mStartY = position->mY;
                mLineHandle.mTargetLine.mEndX = position->mX;
                mLineHandle.mTargetLine.mEndY = position->mY;
                mLineHandle.mTargetLine.mUnused0C = 1;
                headActor = mLineHandle.mHeadActor;
                if (headActor) {
                    headActor->Enable();
                    head = mLineHandle.mHeadActor;
                    head->SetPositionXY(position->mX, position->mY);
                }
                for (i = 0; i < 0x11; i++) {
                    segment = mLineHandle.mSegmentActors[i];
                    if (segment) {
                        segment->Enable();
                        segmentActor = mLineHandle.mSegmentActors[i];
                        segmentActor->SetPositionXY(position->mX, position->mY);
                    }
                }
            }
            break;
        case COMMU_TARGET_CLEAR_STATE_WAIT_RELEASE:
            selected = mSelectedPokemon;
            if (selected) {
                selectedPosition = selected->GetPosition();
                mLineHandle.mStartX = selectedPosition->mX;
                mLineHandle.mStartY = selectedPosition->mY;
            }
            CheckTouchRelease();
            break;
        case COMMU_TARGET_CLEAR_STATE_CLEARING:
            if (UpdateTargetClear(commuContext) == TRUE) {
                mState = COMMU_TARGET_CLEAR_STATE_END;
            }
            break;
        case COMMU_TARGET_CLEAR_STATE_END:
            CCommuFieldTargetClearState::Leave(commuContext);
            (commuContext->GetPlayer(-1))->StopMoving();
            commuContext->mNextStateId = FIELD_STATE_NORMAL;
            commuContext->mNextStateArg = 0;
            break;
    }
    dataManager = gCommuDataManager;
    aid = dataManager->GetAid();
    if (aid != 0) {
        return;
    }
    if (dataManager->mAreaMap.mGoalArea != (GetPlayerState(aid)->mAreaAndIcons & 0xf)) {
        return;
    }
    commuContext->UpdateWarpPoints(frameStep);
}

void CCommuFieldTargetClearState::DrawState() {
    CFieldPokemon *pokemon;

    if (mState != COMMU_TARGET_CLEAR_STATE_WAIT_RELEASE) {
        return;
    }
    pokemon = mSelectedPokemon;
    if (pokemon == NULL) {
        return;
    }
    mLineHandle.DrawFrom(pokemon->GetPosition());
}

void CCommuFieldTargetClearState::UpdateAfterField(CFieldContext *context, s32 frameStep) {
    ((CCommuContext *) context)->CheckStateChange();
}

void CCommuFieldTargetClearState::Leave(CFieldContext *context) {
    ClearSelection();
    context->mEventListener = NULL;
    mTargetObject = NULL;
    gEnvEffectManage.mCache.mUsedActorCount = 0;
    mLineHandle.ClearActors();
}

void CCommuFieldTargetClearState::ClearSelection() {
    CFieldPokemon *pokemon;
    CFieldPokemon *resumed;
    s32 i;

    pokemon = mSelectedPokemon;
    if (pokemon != NULL) {
        pokemon->mIsStateSuspended = FALSE;
        resumed = mSelectedPokemon;
        resumed->SetAnim(1, 0);
    }
    ClearOutlines();
    i = 0;
    mSelectedPokemon = (CFieldPokemon *) i;
    if (mPokemonCount > 0) {
        do {
            mSkillIds[i] = 0;
            i++;
        } while (i < mPokemonCount);
    }
    mPokemonCount = 0;
}

void CCommuFieldTargetClearState::ClearOutlines() {
    CFieldPokemon *pokemon;
    CActor *target;

    pokemon = mSelectedPokemon;
    if (pokemon != NULL) {
        pokemon->mDrawImp.ClearOutline();
        mSelectedPokemon->mIcon.Hide();
    }
    target = mTargetObject;
    if (target == NULL) {
        return;
    }
    target->mDrawImp.ClearOutline();
}

void CCommuFieldTargetClearState::StartTargetClear() {
    mClearStep = COMMU_TARGET_CLEAR_STEP_START;
    mState = COMMU_TARGET_CLEAR_STATE_CLEARING;
    ClearOutlines();
}

BOOL CCommuFieldTargetClearState::UpdateTargetClear(CCommuContext *context) {
    s32 step;
    BOOL isDone;
    CFieldPokemon *pokemon;
    BOOL isRunning;
    CFieldPokemon *turningPokemon;
    Vec2 *position;
    CActor *target;
    Vec2 *targetPosition;
    CFieldPokemon *unused;
    s32 angle;
    CFieldTargetObject *object;
    CFieldPokemon *donePokemon;
    CFieldPokemon *animPokemon;

    step = mClearStep;
    isDone = FALSE;
    switch (step) {
        case COMMU_TARGET_CLEAR_STEP_START:
            pokemon = mSelectedPokemon;
            isRunning = pokemon->mIsStateSuspended == FALSE;
            if (isRunning == TRUE) {
                pokemon->mIsStateSuspended = TRUE;
            }
            turningPokemon = mSelectedPokemon;
            position = turningPokemon->GetPosition();
            target = mTargetObject;
            targetPosition = target->GetPosition();
            s32 targetY = targetPosition->mY;
            s32 targetX = targetPosition->mX;
            s32 dy = targetY - position->mY;
            s32 dx = targetX - position->mX;
            angle = FX_Atan2Idx(dy, dx);
            mSelectedPokemon->SetAnim(0x10, 0);
            mSelectedPokemon->SetFacingAngle(angle);
            ((CCommuPlayer *) context->GetPlayer(-1))->SetClearingObject(mTargetObject->mObjectId);
            mClearStep = COMMU_TARGET_CLEAR_STEP_WAIT_OBJECT;
            break;
        case COMMU_TARGET_CLEAR_STEP_WAIT_OBJECT:
            ((CCommuPlayer *) context->GetPlayer(isDone - 1))->SetClearingObject(mTargetObject->mObjectId);
            object = mTargetObject;
            if (object->IsOn() != 0 || mTargetObject->mEnabled == 0) {
                mClearStep = COMMU_TARGET_CLEAR_STEP_DONE;
                donePokemon = mSelectedPokemon;
                donePokemon->mIsStateSuspended = FALSE;
                animPokemon = mSelectedPokemon;
                animPokemon->SetAnim(1, 0);
            }
            break;
        case COMMU_TARGET_CLEAR_STEP_DONE:
            isDone = TRUE;
            break;
        case COMMU_TARGET_CLEAR_STEP_NONE:
            break;
    }
    return isDone;
}

void CCommuFieldTargetClearState::OnFieldEvent(s32 event, void *source) {
    CActor *headActor;
    s32 i;
    CActor *head;

    switch (event) {
        case 2:
            break;
        case FIELD_EVENT_LINE_RELEASED:
            break;
        case FIELD_EVENT_POKEMON_TOUCHED:
            mIsPokemonTouched = TRUE;
            break;
        case FIELD_EVENT_TARGET_TOUCHED:
            if (IsSelectionAllowed() != TRUE) {
                return;
            }
            if (!mSelectedPokemon) {
                return;
            }
            mTargetObject = (CFieldTargetObject *) source;
            mUnused2D4 = 0x801;
            StartTargetClear();
            mSelectedPokemon->StartOutlineFlash(0x21f, -1);
            mLineHandle.mTargetLine.mUnused0C = 0;
            headActor = mLineHandle.mHeadActor;
            if (headActor) {
                headActor->Disable();
            }
            for (i = 0; i < 0x11; i++) {
                if (mLineHandle.mSegmentActors[i] != NULL) {
                    head = mLineHandle.mHeadActor;
                    head->Disable();
                }
            }
            break;
    }
}

void CCommuFieldTargetClearState::CheckTouchRelease() {
    CFieldPokemon *pokemon;

    if (mState != COMMU_TARGET_CLEAR_STATE_WAIT_RELEASE) {
        return;
    }
    if (gTouchInput.GetTouchPanel()->mDown == 1) {
        return;
    }
    pokemon = mSelectedPokemon;
    if (pokemon != NULL) {
        pokemon->mDrawImp.ClearOutline();
        mSelectedPokemon->mIcon.Hide();
    }
    CancelLine();
    mState = COMMU_TARGET_CLEAR_STATE_END;
}

void CCommuFieldTargetClearState::ResetWork() {
    mUnused2C8 = 0;
    mSkillIds[0] = 0;
    mTargetObject = NULL;
    mIsPokemonTouched = FALSE;
    mUnused2D4 = 0;
    mUnused2C4 = 0;
    mPokemonCount = 0;
    mState = COMMU_TARGET_CLEAR_STATE_WAIT_LINE;
    mClearStep = COMMU_TARGET_CLEAR_STEP_NONE;
    mNoDragFrames = 0;
}

void CCommuFieldTargetClearState::CreateLineActors() {
    EnvEffectManage *effects;
    ActorData *data;
    s32 sortKey;
    s32 i;
    CActor *actor;

    effects = &gEnvEffectManage;
    data = (ActorData *) effects->GetEffectActorData(0x10d);
    sortKey = 0xf00;
    for (i = 0; i < 0x11; i++) {
        actor = effects->mCache.TakeActor();
        actor->SetData(data, NULL);
        actor->mObjectId = i | (ACTOR_GROUP_EVENT_ACTOR << 28);
        if (i == 0) {
            actor->SetAnim(1, 0);
            sortKey += 0x60;
        } else {
            actor->SetAnim(2, 0);
        }
        actor->mUsesFixedSortKey = TRUE;
        actor->mFixedSortKey = sortKey;
        actor->Disable();
        if (mLineHandle.mActorCount == 0) {
            (&mLineHandle.mHeadActor)[0] = actor;
        } else {
            (&mLineHandle.mHeadActor)[mLineHandle.mActorCount] = actor;
        }
        mLineHandle.mActorCount = mLineHandle.mActorCount + 1;
    }
}

BOOL CCommuFieldTargetClearState::IsSelectionAllowed() {
    s32 state;
    BOOL isAllowed;

    state = mState;
    isAllowed = TRUE;
    if (state == COMMU_TARGET_CLEAR_STATE_CLEARING || state == COMMU_TARGET_CLEAR_STATE_END) {
        isAllowed = FALSE;
    }
    return isAllowed;
}

void CCommuFieldTargetClearState::CancelLine() {
    CActor *headActor;
    s32 i;
    CActor *head;

    mSelectedPokemon = NULL;
    mLineHandle.mTargetLine.mUnused0C = 0;
    headActor = mLineHandle.mHeadActor;
    if (headActor) {
        headActor->Disable();
    }
    for (i = 0; i < 0x11; i++) {
        if (mLineHandle.mSegmentActors[i]) {
            head = mLineHandle.mHeadActor;
            head->Disable();
        }
    }
    mIsPokemonTouched = FALSE;
}

CCommuFieldTargetClearState gCommuFieldTargetClearState;
