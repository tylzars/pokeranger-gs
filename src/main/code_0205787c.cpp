#include "unk_plain_types.h"
#include "main/code_0205787c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02056bc8.h"
#include "main/code_020596a0.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0204fea8.h"
#include "main/code_02058300.h"
#include "main/code_0200e724.h"
#include "main/code_02058ddc.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "unk_virtuals.h"
#include "main/code_020594f0.h"
#include "main/code_02062d28.h"
#include "main/code_02057ec8.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "types.h"
#include "fx_mtx44.h"
#include "main/code_0201071c.h"
#include "main/code_0205167c.h"
#include "main/code_02012214.h"

s32 gStubSaveFrames;

s32 StartBottomEndIconTwinSyscall(struct MessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileIdOrParam, args->mIndexOrValue, args->mBoxIndex, 1, 1, TRUE, 1, TRUE);
    return 0;
}

s32 StartBottomEndIconOtherTwinSyscall(struct MessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileIdOrParam, args->mIndexOrValue, args->mBoxIndex, 1, 2, TRUE, 1, TRUE);
    return 0;
}

void IsMessageActiveSyscall(void) {
    gMessageWindow.IsMessageActive();
}

s32 CloseMessageWindowSyscall(void) {
    gMessageWindow.CloseMessageWindow();
    return 0;
}

s32 SetMessageParamSyscall(struct MessageSyscallArgs *args) {
    gMessageWindow.SetMessageParam(args->mFileIdOrParam, args->mIndexOrValue);
    return 0;
}

s32 ForceCharIntervalSyscall(void) {
    gMessageWindow.ForceCharInterval();
    return 0;
}

s32 UnforceCharIntervalSyscall(void) {
    gMessageWindow.UnforceCharInterval();
    return 0;
}

s32 SetAutoAdvanceSyscall(s32 *args) {
    gMessageWindow.SetAutoAdvance(*args);
    return 0;
}

s32 ClearAutoAdvanceSyscall(void) {
    gMessageWindow.ClearAutoAdvance();
    return 0;
}

s32 SetAutoCloseSyscall(s32 *args) {
    gMessageWindow.SetAutoClose(*args);
    return 0;
}

s32 ClearAutoCloseSyscall(void) {
    gMessageWindow.ClearAutoClose();
    return 0;
}

s32 NopBackupSyscall21(void) {
    return 0;
}

void UpdateChoiceSyscall(void) {
    gMessageWindow.UpdateChoice();
}

void GetChoiceSyscall(void) {
    gMessageWindow.GetChoice();
}

s32 LoadSeqGroupSyscall(s32 *args) {
    gSoundManager.LoadSeqGroupTwin(args[0]);
    return 0;
}

s32 StartSeqSyscall(SeqFadeSyscallArgs *args) {
    gSoundManager.StartSeq(args->mSeqNo, args->mFadeFrames);
    return 0;
}

s32 StopSeqSyscall(s32 *args) {
    gSoundManager.StopSeq(args[0]);
    return 0;
}

s32 StubStartSaveSyscall(void) {
    gStubSaveFrames = 0;
    return 1;
}

BOOL StubUpdateBackupSyscall(void) {
    s32 frames;

    frames = gStubSaveFrames;
    gStubSaveFrames = frames + 1;
    return frames >= 0x12c;
}

void CreatePlayerGauge(CPlayerGauge *gauge) {
    if (gauge != NULL) {
        gPlayerGauge = gauge;
        return;
    }
    gPlayerGauge = new CPlayerGauge();
}

void DeletePlayerGauge(void) {
    CPlayerGauge *gauge;

    gauge = gPlayerGauge;
    if (gauge == NULL) {
        return;
    }
    delete gauge;
    gPlayerGauge = NULL;
}
