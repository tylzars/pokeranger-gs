#include "unk_plain_types.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_021062ac.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_0202815c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02116654.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "main/code_0205787c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "main/code_02025778.h"
#include "gx_inlines.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_02102428.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_020e3874.h"

s32 SetSkyPlayerMapPositionSyscall(SetSkyPlayerMapPositionSyscallArgs *args) {
    struct Vec3 position;

    position.x = (args->mX * 0x2200 / 0x100 - 0x1100) << 0xc;
    position.y = 0;
    position.z = (args->mZ * 0x1980 / 0xc0 - 0xcc0) << 0xc;
    CSkyContext *context = gCurrentSkyContext;
    context->mPlayer.mMapPosition.x = position.x;
    context->mPlayer.mMapPosition.y = position.y;
    context->mPlayer.mMapPosition.z = position.z;
    struct Vec3 positionCopy = position;
    context->mPlayer.mWorldPosition.x = positionCopy.x;
    context->mPlayer.mWorldPosition.y = positionCopy.y;
    context->mPlayer.mWorldPosition.z = positionCopy.z;
    return 0;
}

s32 GetSkyPlayerMapXSyscall(void) {
    s32 offsetX;

    offsetX = gCurrentSkyContext->mPlayer.mMapPosition.x + 0x1100000;
    return offsetX / 0x2200 << 8 >> 0xc;
}

s32 GetSkyPlayerMapYSyscall(void) {
    s32 offsetZ;

    offsetZ = gCurrentSkyContext->mPlayer.mMapPosition.z + 0xcc0000;
    return offsetZ / 0x1980 * 0xc0 >> 0xc;
}

s32 EnableSkyTriggerSyscall(s32 *args) {
    s32 index;
    SkyAreaTriggerList *triggers;
    SkyAreaTrigger *trigger;

    index = *args;
    triggers = gCurrentSkyContext->mAreaTriggers;
    trigger = index < triggers->mCount ? &triggers->mTriggers[index] : NULL;
    if (trigger) {
        trigger->mIsEnabled = TRUE;
    }
    return 0;
}

s32 DisableSkyTriggerSyscall(s32 *args) {
    s32 index;
    SkyAreaTriggerList *triggers;
    SkyAreaTrigger *trigger;

    index = *args;
    triggers = gCurrentSkyContext->mAreaTriggers;
    trigger = index < triggers->mCount ? &triggers->mTriggers[index] : NULL;
    if (trigger) {
        trigger->mIsEnabled = FALSE;
    }
    return 0;
}

struct SkyRectTriggerSyscallArgs {
    s32 mIndex, mCenterX, mCenterY, mWidth, mHeight, mIsInverted, mFunctionName;
};

static inline void AddSkyRectTriggerSyscall_inline(RectS32 *r, s32 x, s32 y, s32 w, s32 h) {
    r->mX = x - (w >> 1);
    r->mY = y - (h >> 1);
    r->mWidth = w;
    r->mHeight = h;
}

s32 AddSkyRectTriggerSyscall(SkyRectTriggerSyscallArgs *args) {
    struct SkyRectTriggerSyscallArgs *triggerArgs = args;
    RectS32 rect;
    AddSkyRectTriggerSyscall_inline(&rect, triggerArgs->mCenterX, triggerArgs->mCenterY, triggerArgs->mWidth,
                                    triggerArgs->mHeight);
    gCurrentSkyContext->mAreaTriggers->AddRect(triggerArgs->mIndex, rect, triggerArgs->mIsInverted,
                                               triggerArgs->mFunctionName);
    return 0;
}

s32 InvertSkyTriggerSyscall(s32 *args) {
    s32 index;
    SkyAreaTriggerList *triggers;
    SkyAreaTrigger *trigger;

    index = *args;
    triggers = gCurrentSkyContext->mAreaTriggers;
    trigger = index < triggers->mCount ? &triggers->mTriggers[index] : NULL;
    if (trigger) {
        if ((*(u32 *) &trigger->mFlags & SKY_AREA_TRIGGER_INVERTED) != 0) {
            trigger->mFlags &= ~SKY_AREA_TRIGGER_INVERTED;
        } else {
            trigger->mFlags |= SKY_AREA_TRIGGER_INVERTED;
        }
    }
    return 0;
}

s32 IsSkyTriggerInvertedSyscall(s32 *args) {
    s32 index;
    SkyAreaTriggerList *triggers;
    SkyAreaTrigger *trigger;

    index = *args;
    triggers = gCurrentSkyContext->mAreaTriggers;
    trigger = index < triggers->mCount ? &triggers->mTriggers[index] : NULL;
    return trigger ? trigger->mFlags : 0;
}

struct SkyCircleTriggerSyscallArgs {
    /* 00 */ s32 mIndex;
    /* 04 */ struct Vec3 mCircle;
    /* 10 */ BOOL mIsInverted;
    /* 14 */ s32 mFunctionName;
};

static inline void AddSkyCircleTriggerSyscall_inline(s32 triggerId, s32 centerX, s32 centerY, s32 centerZ, s32 radius,
                                                     s32 scriptIndex) {
    struct Vec3 center;

    center.x = centerX;
    center.y = centerY;
    center.z = centerZ;
    gCurrentSkyContext->mAreaTriggers->AddCircle(triggerId, center, radius, scriptIndex);
}

static inline void AddAreaCircle(s32 index, s32 x, s32 y, s32 z, BOOL isInverted, s32 functionName) {
    struct Vec3 center;

    center.x = x;
    center.y = y;
    center.z = z;
    gCurrentSkyContext->mAreaTriggers->AddCircle(index, center, isInverted, functionName);
}

s32 AddSkyCircleTriggerSyscall(SkyCircleTriggerSyscallArgs *args) {
    AddAreaCircle(args->mIndex, args->mCircle.x, args->mCircle.y, args->mCircle.z, args->mIsInverted,
                  args->mFunctionName);
    return 0;
}

s32 AddSkyMessageTriggerSyscall(AddSkyMessageTriggerSyscallArgs *args) {
    gCurrentSkyContext->mAreaTriggers->AddMessage(args->mIndex, args->mPlaceId, args->mFieldIndex);
    return 0;
}

s32 SetSkyBgOrMapFileIdSyscall(SetSkyBgOrMapFileIdSyscallArgs *args) {
    s32 fileId;
    CSkyContext *context;

    fileId = args->mFileId;
    context = gCurrentSkyContext;
    if (args->mIsMap == FALSE) {
        context->mBackgroundFileId = fileId;
    } else {
        context->mMapFileId = fileId;
    }
    return 0;
}

s32 DetachSkyBackgroundCameraSyscall(void) {
    gCurrentSkyContext->mBackground.mCamera = 0;
    return 0;
}

s32 ShowSkySubPlaneSyscall(s32 *args) {
    u32 visiblePlanes;

    visiblePlanes = GXS_GetVisiblePlane();
    GXS_SetVisiblePlane(visiblePlanes | (1 << *args));
    return 0;
}

s32 HideSkySubPlaneSyscall(s32 *args) {
    u32 visiblePlanes;

    visiblePlanes = GXS_GetVisiblePlane();
    GXS_SetVisiblePlane(visiblePlanes & ~(1 << *args));
    return 0;
}

s32 ScrollSkyBackgroundSyscall(ScrollSkyBackgroundSyscallArgs *args) {
    gCurrentSkyContext->mBackground.StartScroll(args->mX, args->mFrames);
    return 0;
}

s32 LoadSkySeqGroupSyscall(s32 *args) {
    gSoundManager.LoadSeqGroupOtherTwin(args[0]);
    return 0;
}

s32 StartSkySeqSyscall(SeqFadeSyscallArgs *args) {
    gSoundManager.StartSeq(args->mSeqNo, args->mFadeFrames);
    return 0;
}

s32 StopSkySeqSyscall(s32 *args) {
    gSoundManager.StopSeq(args[0]);
    return 0;
}

void IsSkySeqPlayingSyscall(s32 *args) {
    gSoundManager.IsSeqPlaying(args[0]);
}

s32 SetSkySeqTempoRatioSyscall(s32 *args) {
    gSoundManager.SetSeqTempoRatio(args[0]);
    return 0;
}

s32 SetSkySeqVolumeSyscall(s32 *args) {
    gSoundManager.SetSeqVolume(args[0]);
    return 0;
}

s32 LoadSkySoundGroupSyscall(s32 *args) {
    gSoundManager.LoadGroup(args[0]);
    return 0;
}

s32 StartSkySeqArcSyscall(s32 *args) {
    gSoundManager.StartSeqArc(args[0]);
    return 0;
}

s32 StartSkySeqArcWithVolumeSyscall(SeqArcVolumeSyscallArgs *args) {
    gSoundManager.StartSeqArcWithVolume(args->mIndex, args->mVolume);
    return 0;
}

s32 StopSkySeqArcSyscall(SeqArcFadeSyscallArgs *args) {
    gSoundManager.StopSeqArc(args->mIndex, args->mFadeFrames);
    return 0;
}

s32 StartSkyStreamSyscall(s32 *args) {
    gSoundManager.StartStreamTwin(args[0], 0x40);
    return 0;
}

s32 StopSkyStreamSyscall(s32 *args) {
    gSoundManager.StopStream(args[0]);
    return 0;
}

s32 SetSkyMessageNameSyscall(MessageIndexSyscallArgs *args) {
    gMessageWindow.SetName(args->mFileId, args->mMessageIndex);
    return 0;
}

s32 StartSkyBottomMessageSyscall(BoxMessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileId, args->mMessageIndex, args->mBoxIndex, 1, 0, TRUE, 1, FALSE);
    return 0;
}

s32 StartSkyBottomMessageTwinSyscall(BoxMessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileId, args->mMessageIndex, args->mBoxIndex, 1, 1, TRUE, 1, FALSE);
    return 0;
}

s32 StartSkyBottomMessageOtherTwinSyscall(BoxMessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileId, args->mMessageIndex, args->mBoxIndex, 1, 2, TRUE, 1, FALSE);
    return 0;
}

s32 StartSkyEnemyMessageSyscall(StartSkyEnemyMessageSyscallArgs *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy != NULL) {
        enemy->mDrawImp.SetOutline(0x3f9);
    }
    gMessageWindow.StartMessage(args->mFileId, args->mMessageIndex, args->mBoxIndex, 1, 0, TRUE, 1, FALSE);
    return 0;
}

void IsSkyMessageActiveSyscall(void) {
    gMessageWindow.IsMessageActive();
}

s32 CloseSkyMessageWindowSyscall(void) {
    gMessageWindow.CloseMessageWindow();
    return 0;
}

s32 CloseSkyEnemyMessageSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy != NULL) {
        enemy->mDrawImp.ClearOutline();
    }
    gMessageWindow.CloseMessageWindow();
    return 0;
}

s32 SetSkyMessageParamSyscall(IndexedValueSyscallArgs *args) {
    gMessageWindow.SetMessageParam(args->mIndex, args->mValue);
    return 0;
}

s32 ForceSkyCharIntervalSyscall(void) {
    gMessageWindow.ForceCharInterval();
    return 0;
}

s32 UnforceSkyCharIntervalSyscall(void) {
    gMessageWindow.UnforceCharInterval();
    return 0;
}

s32 SetSkyAutoAdvanceSyscall(s32 *args) {
    gMessageWindow.SetAutoAdvance(*args);
    return 0;
}

s32 ClearSkyAutoAdvanceSyscall(void) {
    gMessageWindow.ClearAutoAdvance();
    return 0;
}

s32 SetSkyAutoCloseSyscall(s32 *args) {
    gMessageWindow.SetAutoClose(*args);
    return 0;
}

s32 ClearSkyAutoCloseSyscall(void) {
    gMessageWindow.ClearAutoClose();
    return 0;
}

s32 NopSkySyscall211(void) {
    return 0;
}

void UpdateSkyChoiceSyscall(void) {
    gMessageWindow.UpdateChoice();
}

void GetSkyChoiceSyscall(void) {
    gMessageWindow.GetChoice();
}

s32 LoadSkyMessageFileSyscall(s32 *args) {
    ((CStaffrollContext *) gCurrentSkyContext)->LoadMessageFile(args[0]);
    return 0;
}

BOOL IsSkyMessageFileLoadingSyscall(void) {
    return gCurrentSkyContext->mLoadingMessageFile != 0;
}

s32 GetSkyChapterSyscall(void) {
    return gSaveData.GetBlock()->mChapter;
}

void GetSkyChapterValueSyscall(s32 *args) {
    gSaveData.GetChapterValue(*args);
}

s32 SetSkyChapterValueSyscall(IndexedValueSyscallArgs *args) {
    gSaveData.SetChapterValue(args->mIndex, args->mValue & 0xff);
    return 0;
}

void GetSkyQuestValueSyscall(QuestFieldSyscallArgs *args) {
    gSaveData.GetQuestValue(args->mQuest, args->mField);
}

s32 SetSkyQuestValueSyscall(QuestValueSyscallArgs *args) {
    gSaveData.SetQuestValue(args->mQuest, args->mField, args->mValue & 0xff);
    return 0;
}

void GetSkySaveValueSyscall(s32 *args) {
    gSaveData.GetSaveValue(*args);
}

s32 SetSkySaveValueSyscall(IndexedValueSyscallArgs *args) {
    gSaveData.SetSaveValue(args->mIndex, args->mValue & 0xff);
    return 0;
}

s32 GetSkySaveArrayByteSyscall(s32 *args) {
    return gSaveData.GetBlock()->mDictionaryReadStates[*args];
}

s32 SetSkySaveArrayByteSyscall(IndexedValueSyscallArgs *args) {
    gSaveData.GetBlock()->mDictionaryReadStates[args->mIndex] = args->mValue;
    return 0;
}

s32 SetSkyRollTextSpeedSyscall(s32 *args) {
    ((CStaffrollContext *) gCurrentSkyContext)->mRollText.mScrollPerCall = *args;
    return 0;
}

s32 EnableSkyRatiButtonSyscall(void) {
    CSkyCaptureContext *captureContext;

    captureContext = gCurrentSkyContext->mCaptureContext;
    captureContext->mRatiButton.mFlags = captureContext->mRatiButton.mFlags | SKY_RATI_BUTTON_CALLED;
    return 0;
}

s32 RequestSkyRunawaySyscall(void) {
    gSkyCaptureState.mNextState = SKY_CAPTURE_STATE_RUNAWAY;
    return 0;
}

s32 StartSkyScriptedModeSyscall(void) {
    gCurrentCaptureContext->StartScriptedMode();
    return 0;
}

s32 EndSkyScriptedModeSyscall(void) {
    gCurrentCaptureContext->EndScriptedMode();
    return 0;
}

s32 HideSkyGaugeAndBlockInputSyscall(void) {
    gPlayerGauge->HideIfNoValueEffect();
    gCurrentCaptureContext->mIsInputBlocked = TRUE;
    return 0;
}

s32 UnblockSkyCaptureInputSyscall(void) {
    gCurrentCaptureContext->mIsInputBlocked = FALSE;
    return 0;
}

s32 SetupSkyEffectTextureSyscall(s32 *args) {
    gEnvEffectManage.SetupEffectTexture(*args, 0);
    return 0;
}

s32 AddSkyEffectAtSyscall(AddSkyEffectAtSyscallArgs *args) {
    gEnvEffectManage.AddEffectAt(args->mEffectId, args->mX, args->mY, 0, -1);
    return 0;
}

s32 StopSkyEffectSyscall(s32 *args) {
    gEnvEffectManage.StopEffect(*args, -1);
    return 0;
}

s32 NopSkySyscall235(void) {
    return 0;
}

s32 AddSkyEnemyEffectSyscall(AddSkyEnemyEffectSyscallArgs *args) {
    s32 effectId;
    s32 x;
    s32 y;
    CSkyEnemyObject *enemy;
    EnvEffectManage *effectManage = &gEnvEffectManage;

    effectId = args->mEffectId;
    x = args->mX;
    y = args->mY;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        effectManage->AddEffectAt(effectId, x, y, enemy, -1);
    }
    return 0;
}

s32 SetSkyEffectScaleSyscall(SetSkyEffectScaleSyscallArgs *args) {
    s32 effectId;
    s32 scaledY;
    struct Vec2 scale;
    s32 x;
    s32 y;

    effectId = args->mEffectId;
    s32 percentY = args->mPercentY;
    x = args->mPercentX * 0x1000;
    y = percentY * 0x1000;
    scale.mX = x;
    scale.mY = y;
    if (scale.mX != 0) {
        scale.mX = (((s64) scale.mX * 0x1000) / 0x64000);
    }
    scaledY = scale.mY;
    if (scaledY != 0) {
        scale.mY = (((s64) scaledY * 0x1000) / 0x64000);
    }
    gEnvEffectManage.SetEffectScale(effectId, &scale, 0);
    return 0;
}

s32 SetSkyEffectAngleSyscall(SetSkyEffectAngleSyscallArgs *args) {
    gEnvEffectManage.SetEffectAngle(args->mEffectId, (u16) args->mAngle, 0);
    return 0;
}

s32 SetSkyEffectDrawOrderSyscall(SetSkyEffectDrawOrderSyscallArgs *args) {
    gEnvEffectManage.SetEffectDrawOrder(args->mEffectId, (u16) args->mDrawOrder, 0);
    return 0;
}

SkyScriptPlayer::SkyScriptPlayer() {}

SkyScriptPlayer::~SkyScriptPlayer() {
    Unload();
}

void SkyScriptPlayer::Load(s32 fileId) {
    CBinaryFileLoadManage *fileLoadManage;

    fileLoadManage = GetLoadManage();
    gBinaryFileLoadManage->Load(&mUnk_00, fileId, 0, 0);
    fileLoadManage->Load(&mUnk_18, 0x513, 0, 0);
}

void SkyScriptPlayer::Unload() {
    mUnk_00.Unload();
    mUnk_18.Unload();
}
