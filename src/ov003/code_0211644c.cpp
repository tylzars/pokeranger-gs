#include "unk_plain_types.h"
#include "ov003/code_021159bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107494.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "code_0206ac44.h"
#include "array_delete.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02010000.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "g3_inlines.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_02117324.h"
#include "ov003/code_020e062c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0200e724.h"
#include "ov003/code_020e4864.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"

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
    mSeqKind = 0;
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

#include "ov003/code_020ef41c.h"

static inline s32 MulByFixedOne(s32 value) {
    return ((value << 12) + 0x800) >> 12;
}
