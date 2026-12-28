#include "unk_plain_types.h"
#include "ov003/code_021159bc.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02116654.h"
#include "main/code_02053fac.h"
#include "ov003/code_020f81fc.h"
#include "main/code_020023ac.h"
#include "main/code_02010668.h"
#include "main/code_02053858.h"
#include "main/code_0205f000.h"
#include "main/oam_entry.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_0211a6a8.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

s32 SkyAreaTrigger::Update(CSkyContext *context, Vec2 *position) {
    s32 scriptResult;
    s32 scaledY;
    s32 scaledX;
    s32 cellX;
    s32 cellY;
    BOOL isInside;
    s32 left;
    s32 distanceY;
    s32 distanceX;
    s32 radius;
    BOOL runsScript;

    switch (mState) {
        case SKY_AREA_TRIGGER_STATE_MESSAGE:
        case SKY_AREA_TRIGGER_STATE_SCRIPT_WAIT:
            scaledY = ((position->mY >> 0xc) + 0xcc0) * 0xc0;
            scaledX = ((position->mX >> 0xc) + 0x1100) * 0x100;
            cellX = scaledX / 0x2200;
            cellY = scaledY / 0x1980;
            isInside = FALSE;
            if (mIsCircle == FALSE) {
                left = mX;
                isInside = cellX >= left && cellX < left + mWidth && cellY >= mY && cellY < mY + mHeight;
            } else {
                distanceY = cellY - mY;
                distanceX = cellX - mX;
                radius = mWidth;
                if (distanceX * distanceX + distanceY * distanceY < radius * radius) {
                    isInside = TRUE;
                }
            }
            if ((mFlags & SKY_AREA_TRIGGER_INVERTED) != 0) {
                isInside = isInside == FALSE;
            }
            runsScript = FALSE;
            if (isInside == TRUE) {
                if (mState == SKY_AREA_TRIGGER_STATE_MESSAGE) {
                    context->mAreaMessage.RequestShow(mMessageIndex, mFieldIndex);
                } else {
                    mScriptRunner.Init(mScriptStack, 0x80);
                    mScriptRunner.StartNamedFunction(context->mScriptPlayer.mScript.GetScriptBlock(),
                                                     (void *) mFunctionName);
                    mState = SKY_AREA_TRIGGER_STATE_SCRIPT_RUN;
                    runsScript = TRUE;
                }
            }
            if (!runsScript) {
                break;
            }
        case SKY_AREA_TRIGGER_STATE_SCRIPT_RUN:
            scriptResult = mScriptRunner.ExecInstructions(0xfffff);
            mScriptResult = scriptResult;
            if (scriptResult == 2) {
                mState = SKY_AREA_TRIGGER_STATE_SCRIPT_WAIT;
            }
            break;
    }
    return 0;
}

void SkyAreaTrigger::SetupRect(s32 index, RectS32 rect, BOOL isInverted, s32 functionName) {
    mIsEnabled = TRUE;
    mX = rect.mX;
    mY = rect.mY;
    mWidth = rect.mWidth;
    mHeight = rect.mHeight;
    mIndex = index;
    mFunctionName = functionName;
    mState = SKY_AREA_TRIGGER_STATE_SCRIPT_WAIT;
    if (isInverted != 0) {
        mFlags = mFlags | SKY_AREA_TRIGGER_INVERTED;
    }
    mKind = SKY_AREA_TRIGGER_KIND_SCRIPT;
    mIsCircle = FALSE;
}

void SkyAreaTrigger::SetupCircle(s32 index, Vec3 circle, BOOL isInverted, s32 functionName) {
    mIsEnabled = TRUE;
    mX = circle.x;
    mY = circle.y;
    mWidth = circle.z;
    mIndex = index;
    mFunctionName = functionName;
    mState = SKY_AREA_TRIGGER_STATE_SCRIPT_WAIT;
    if (isInverted != 0) {
        mFlags = mFlags | SKY_AREA_TRIGGER_INVERTED;
    }
    mKind = SKY_AREA_TRIGGER_KIND_SCRIPT;
    mIsCircle = TRUE;
}

void SkyAreaTrigger::SetupMessage(s32 index, s32 placeId, s32 fieldIndex) {
    struct SkyPlaceRow *place;

    mIsEnabled = TRUE;
    mIndex = index;
    mPlaceId = placeId;
    place = GetSkyPlaceRow(&gSkyPlaceTable, placeId);
    mX = place->mX;
    mY = place->mY;
    mWidth = place->mRadius;
    mMessageIndex = place->mNameMessageIndex;
    mFieldIndex = fieldIndex;
    mKind = SKY_AREA_TRIGGER_KIND_MESSAGE;
    mState = SKY_AREA_TRIGGER_STATE_MESSAGE;
    mIsCircle = TRUE;
}

void SkyCaptureGroupTable::Reset() {
    s32 i;

    mUnused00 = 0;
    mGroupCount = 0;
    mMessageIndex = 1;
    mSeqKind = CAPTURE_SEQ_KIND_NORMAL;
    mActorDataId = 0x255e;
    MI_CpuFill8(mGroups, 0, sizeof(mGroups));
    for (i = 0; i < 10; i++) {
        mGroups[i].mSpawnLimit = -1;
    }
}

void SkyCaptureGroupTable::AddPokemon(s32 pokemonId, s32 enemyId, s32 guardState, s32 groupIndex, Vec2 position) {
    if (groupIndex >= 10) {
        return;
    }
    if (mGroupCount < groupIndex + 1) {
        mGroupCount = groupIndex + 1;
    }
    struct SkyCaptureGroup *group = &mGroups[groupIndex];

    if (group->mPokemonCount >= 8) {
        return;
    }
    struct ActorAnim *entry = &group->mPokemon[group->mPokemonCount++];

    entry->mId = enemyId;
    entry->mDirectionKind = pokemonId;
    entry->mLoops = guardState;
    entry->mCellBankIndex = position.mX;
    entry->mCommands = position.mY;
}

void CSkyCapturePlayer::Load(s32 playerIndex) {
    AddAssist(CAPTURE_POKE_ASSIST_MAELSTROM, 0);
    LoadActors();
}

s32 CSkyCapturePlayer::AddAssist(s32 pokemonId, s32 partnerKind) {
    BOOL isAdded;

    if (mPokeAssist.AddAssist(pokemonId, 1)) {
        isAdded = TRUE;
    } else {
        isAdded = FALSE;
    }
    return isAdded;
}

s32 CSkyCapturePlayer::CheckGaugeButtons() {
    CSkyCaptureContext *skyCapture;
    CPlayerGauge *touchedGauge;
    s32 touchedState;
    CPlayerGauge *releasedGauge;
    s32 releasedState;

    if (mKind == CAPTURE_PLAYER_KIND_OWN && mTouchPointCount != 0) {
        skyCapture = gCurrentSkyContext->mCaptureContext;
        if (IsTouching() == FALSE) {
            if (mTouchStateFrames >= 0xa) {
                releasedGauge = mGauge;
                releasedState = releasedGauge->mState;
                if (releasedState == PLAYER_GAUGE_STATE_SMALL) {
                    if (releasedState == PLAYER_GAUGE_STATE_SMALL) {
                        releasedGauge->mStateFrames = 0;
                        releasedGauge->SetState(PLAYER_GAUGE_STATE_SHOWING);
                    }
                } else if (releasedState == PLAYER_GAUGE_STATE_HIDDEN) {
                    releasedGauge->mStateFrames = 0;
                    releasedGauge->SetState(PLAYER_GAUGE_STATE_SHOWING);
                }
            }
            skyCapture->mRatiButton.SlideIn();
        } else if (IsTouchPressed() != FALSE) {
            if (CheckAssistButton() != 0) {
                return 1;
            }
            if (CheckRunawayButton() != 0) {
                return 1;
            }
            touchedGauge = mGauge;
            touchedState = touchedGauge->mState;
            if (touchedState != PLAYER_GAUGE_STATE_SMALL && touchedState != PLAYER_GAUGE_STATE_HIDDEN &&
                mContext->mState == CAPTURE_STATE_NORMAL && touchedGauge->IsValueEffectPlaying() == FALSE) {
                touchedGauge->mStateFrames = 0;
                touchedGauge->SetState(PLAYER_GAUGE_STATE_HIDING);
                touchedGauge->mSwapsWithSmall = TRUE;
            }
            if (mContext->mState == CAPTURE_STATE_NORMAL) {
                skyCapture->mRatiButton.SlideOut();
            }
        }
    }
    return 0;
}

s32 CSkyCapturePlayer::CheckAssistButton() {
    CCaptureCommandManage *commandManage;
    CSkyCaptureContext *skyCapture;
    s32 playerIndex;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    if (gCapturePokemonManage->HasPokemonLeft() == FALSE) {
        return 0;
    }
    skyCapture = gCurrentSkyContext->mCaptureContext;
    if (mPokeAssist.mActiveAssist == NULL && skyCapture->mRatiButton.CheckTouch() == TRUE) {
        skyCapture->mRatiButton.mFlags = skyCapture->mRatiButton.mFlags & ~SKY_RATI_BUTTON_CALLED;
        skyCapture->mRatiButton.SlideOut();
        playerIndex = mPlayerIndex;
        command.mCommand = CAPTURE_PLAYER_COMMAND_POKE_ASSIST;
        command.mArgs.mBytes[0] = 0;
        command.mArgs.mBytes[1] = 0;
        command.mArgs.mBytes[2] = 0;
        command.mTarget = playerIndex;
        commandManage->StoreCommand(&command, 1);
        return 1;
    }
    return 0;
}

void CSkyCapturePlayer::EndPokeAssist() {
    mPokeAssist.EndAssist();
    if (gScreenFaders.GetBrightness(0) == 0) {
        return;
    }
    gScreenFaders.StartFadeIn(0, 1, 0);
}

static inline s32 MulByFixedOne(s32 value) {
    return ((value << 12) + 0x800) >> 12;
}
