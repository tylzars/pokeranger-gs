#include "sound_archive_stream_player.h"
#include "code_0206df9c.h"
#include "code_0206d794.h"
#include "types.h"
#include "code_0206d6b8.h"
#include "code_0206f624.h"
#include "code_02070d74.h"
#include "sound_fader.h"
#include "sound_stream_control.h"

BOOL PrepareStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, s32 offsetMs) {
    StrmInfo *info = GetStrmInfo(strmNo);

    if (info == 0) {
        return FALSE;
    }
    if (priority < 0) {
        priority = info->mPriority;
    }
    if (playerNo < 0) {
        playerNo = info->mPlayerNo;
    }
    return PrepareStrmEx(handle, info, playerNo, priority, strmNo, offsetMs, 0, 0, 0, 0);
}

void StartPreparedStrm(NNSSndStrmPlayer **v1) {
    if (GetStrmPlayPositionMs_inline(v1)) {
        (*v1)->mStartFlag = 1;
    }
}

BOOL PrepareStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, s32 offsetMs);
void StartPreparedStrm(NNSSndStrmPlayer **handle);

BOOL StartStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, s32 offsetMs) {
    if (!PrepareStrm(handle, playerNo, priority, strmNo, offsetMs)) {
        return FALSE;
    }
    StartPreparedStrm(handle);
    return TRUE;
}

void StopStrmPlayer(NNSSndStrmPlayer *v1, s32 a1);

void StopStrmHandle(NNSSndStrmPlayer **v1, s32 a1) {
    if (GetStrmPlayPositionMs_inline(v1)) {
        StopStrmPlayer(*v1, a1);
    }
}

void SetStrmHandleChannelPan(NNSSndStrmPlayer **v1, s32 a1, s32 a2) {
    if (GetStrmPlayPositionMs_inline(v1)) {
        SetStrmChannelPan(&(*v1)->mStream, a1, a2);
    }
}

struct Unk02070d74_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020c5ccc_3 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 (*mUnk_08)();
    /* 00c */ struct Unk020c5ccc_3 *mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 (*mUnk_14)();
    /* 018 */ struct Unk020c5ccc_3 *mUnk_18;
    /* 01c */ u8 pad_1c[0x4];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c[16];
    /* 05c */ u8 mUnk_5c[0x64];
    /* 0c0 */ u8 mUnk_c0;
    /* 0c1 */ u8 pad_c1[0x1];
    /* 0c2 */ u8 mUnk_c2;
    /* 0c3 */ u8 pad_c3[0x1];
    /* 0c4 */ u16 mUnk_c4;
    /* 0c6 */ u16 mUnk_c6;
    /* 0c8 */ u8 pad_c8[0x20];
    /* 0e8 */ struct Unk02070d74_5 mUnk_e8;
    /* 0f8 */ u8 pad_f8[0x18];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x1];
    /* 126 */ u8 mUnk_126[0x6];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 (*mUnk_13c)();
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ s32 mUnk_148;
    /* 14c */ struct Unk020c5ccc_3 **mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 (*mUnk_164)();
    /* 168 */ s32 (*mUnk_168)();
    /* 16c */ s32 (*mUnk_16c)();
    /* 170 */ s32 (*mUnk_170)();
};

void InitStrmHandle(struct Unk020c5ccc_3 **a0) {
    *a0 = 0;
}

extern const s16 data_020a0ebc[];

void ReleaseStrmHandle(NNSSndStrmPlayer **v1) {
    NNSSndStrmPlayer *v2 = *v1;

    if (v2 != 0) {
        v2->mHandle = 0;
        *v1 = 0;
    }
}

s32 GetStrmPlayPositionMs(NNSSndStrmPlayer **v1) {
    NNSSndStrmPlayer *v2;
    u64 v3;

    if (!GetStrmPlayPositionMs_inline(v1)) {
        return 0;
    }
    v2 = *v1;
    v3 = v2->mPlayPosition;
    v3 *= 1000;
    return v3 / (u64) v2->mSampleRate;
}

void NNSi_SndArcStrmMain(void) {
    s32 i;
    s32 v2;
    NNSSndStrmPlayer *v1;

    for (i = 0, v1 = sStrmPlayer; i < 4; i++, v1++) {
        if (!v1->mActiveFlag) {
            continue;
        }
        if (v1->mFinishCounter == 0) {
            ForceStopStrm_(v1);
            continue;
        }
        if (v1->mStartFlag && v1->mPrepareFlag != 0) {
            NNS_SndStrmStart(&v1->mStream);
            v1->mPlayFlag = TRUE;
            v1->mStartFlag = FALSE;
        }
        if (!v1->mPlayFlag) {
            continue;
        }
        NNSi_SndFaderUpdate(&v1->mFader);
        v2 = data_020a0ebc[v1->mInitVolume];
        v2 = data_020a0ebc[v1->mVolume] + (data_020a0ebc[NNSi_SndFaderGet(&v1->mFader) >> 8] - -v2);
        if (v2 != v1->mAppliedVolume) {
            NNS_SndStrmSetVolume(&v1->mStream, v2);
            v1->mAppliedVolume = v2;
        }
        if (v1->mFadeOutFlag && NNSi_SndFaderIsFinished(&v1->mFader) != 0) {
            ForceStopStrm_(v1);
        }
    }
}

NNSSndStrmPlayer *AllocStrmPlayer(NNSSndStrmPlayer **v1, s32 v2, s32 v3) {
    NNSSndStrmPlayer *v4;

    if (*v1 != 0) {
        ReleaseStrmHandle(v1);
    }
    v4 = &sStrmPlayer[v2];
    if (v4->mBuffer == 0) {
        return 0;
    }
    if (v4->mActiveFlag) {
        if (v3 < v4->mPrio) {
            return 0;
        }
        ForceStopStrm_(v4);
    }
    v4->mPrio = v3;
    v4->mActiveFlag = 1;
    v4->mHandle = v1;
    *v1 = v4;
    return v4;
}

void FreePlayer(NNSSndStrmPlayer *player) {
    if (player->mHandle != 0) {
        *player->mHandle = 0;
        player->mHandle = 0;
    }
    player->mActiveFlag = 0;
    player->mStartFlag = 0;
    player->mPlayFlag = 0;
}

BOOL AllocStrmChannels(NNSSndStrm *stream, s32 count, u8 *channels);
void RemoveCommandByPlayer(NNSFndList *commandList, NNSSndStrmPlayer *player);
void FreePlayer(NNSSndStrmPlayer *player);
void FreeChannel(NNSSndStrmPlayer *a);
void NNS_SndStrmStop(NNSSndStrm *stream);
void OS_UnlockMutex(OSMutex *mutex);
void OS_LockMutex(OSMutex *mutex);
void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps);
NNSSndStrmPlayer *AllocStrmPlayer(NNSSndStrmPlayer **v1, s32 v2, s32 v3);
void SetStrmSourceFuncs(NNSSndStrmPlayer *a0, s32 a1);
void QueueLoadCommand(s32 a0, s32 a1, void *a2[], u32 a3, u32 a4, void *a5);
void NNSi_SndFaderInit(NNSSndFader *fader);
void SetStrmChannelPan(NNSSndStrm *stream, s32 index, u32 value);
BOOL SetupStrm(NNSSndStrm *stream, u32 format, void *buffer, u32 bufferSize, s32 timer, s32 interval,
               NNSSndStrmCallback callback, void *callbackArg);

BOOL PrepareStrmEx(NNSSndStrmPlayer **v1, StrmInfo *a1, s32 v2, s32 v3, s32 v4, u32 v5, void (*a6)(...), s32 a7,
                   s32 (*a8)(s32 a, void *b, void *c, s32 d), s32 a9) {
    NNSSndStrmPlayer *v6;
    s32 v7;
    s32 v8;

    v6 = AllocStrmPlayer(v1, v2, v3);
    if (v6 == 0) {
        return FALSE;
    }
    SetStrmSourceFuncs(v6, a1->mFileId);
    if (!v6->mOpenFunc(v6, a1->mFileId)) {
        FreePlayer(v6);
        return FALSE;
    }
    v6->mPlayPosition = (u64) v6->mSampleRate * v5 / 1000;
    if (v6->mPlayPosition != 0 && v6->mSampleFormat == 2) {
        v6->mUnk_110_4 = 1;
    } else {
        v6->mUnk_110_4 = 0;
    }
    v6->mFinishCounter = 4;
    v6->mUnk_110_5 = 0;
    v6->mPlayFlag = 0;
    v6->mPrepareFlag = 0;
    v6->mStartFlag = 0;
    v6->mFadeOutFlag = 0;
    v6->mCommandCount = 0;
    v6->mDataCallback = (s32) a6;
    v6->mDataCallbackArg = a7;
    v6->mNextStrmCallback = a8;
    v6->mNextStrmArg = a9;
    v6->mStrmNo = v4;
    v6->mAppliedVolume = 0;
    v6->mInitVolume = a1->mVolume;
    v6->mVolume = 0x7f;
    NNSi_SndFaderInit(&v6->mFader);
    NNSi_SndFaderSet(&v6->mFader, 0x7f00, 1);
    switch (v6->mSampleFormat) {
        case 0:
            v7 = 0;
            break;
        case 1:
        case 2:
            v7 = 1;
            break;
    }
    v8 = v6->mChannelCount;
    if (a1->mFlags & 1) {
        v8 = 2;
    }
    if (v8 > v6->mChannelCapacity) {
        v8 = v6->mChannelCapacity;
    }
    v6->mUnk_110_6 = v8 == 1;
    if (!AllocStrmPlayerChannels(v6, v8, v6->mPlayerChannelNo)) {
        v6->mCloseFunc(v6);
        FreePlayer(v6);
        return FALSE;
    }
    if (!SetupStrm(&v6->mStream, v7, v6->mBuffer, v6->mBufferSize * v8 / v6->mChannelCapacity, v6->mChannelTimer, 4,
                   QueueLoadCommand, v6)) {
        FreeChannel(v6);
        v6->mCloseFunc(v6);
        FreePlayer(v6);
        return FALSE;
    }
    if (v8 == 2) {
        SetStrmChannelPan(&v6->mStream, 0, 0);
        SetStrmChannelPan(&v6->mStream, 1, 0x7f);
    }
    return TRUE;
}

void StopStrmPlayer(NNSSndStrmPlayer *v1, s32 a1) {
    if (!v1->mPlayFlag) {
        ForceStopStrm_(v1);
        return;
    }
    if (a1 == 0) {
        ForceStopStrm_(v1);
        return;
    }
    NNSi_SndFaderSet(&v1->mFader, 0, a1);
    v1->mFadeOutFlag = 1;
    v1->mPrio = 0;
}

void ForceStopStrm_(NNSSndStrmPlayer *v1) {
    OS_LockMutex(&sStrmThread.mLoadMutex);
    if (data_020c5630.mPrepareThread != 0) {
        OS_LockMutex(&data_020c5630.mPrepareThread->mLoadMutex);
    }
    if (v1->mPlayFlag) {
        NNS_SndStrmStop(&v1->mStream);
    }
    if (v1->mActiveFlag) {
        v1->mStopFunc(v1);
    }
    ShutdownPlayer_(v1);
    OS_UnlockMutex(&sStrmThread.mLoadMutex);
    if (data_020c5630.mPrepareThread != 0) {
        OS_UnlockMutex(&data_020c5630.mPrepareThread->mLoadMutex);
    }
}

void ShutdownPlayer_(NNSSndStrmPlayer *v1) {
    if (!v1->mActiveFlag) {
        return;
    }
    FreeChannel(v1);
    v1->mCloseFunc(v1);
    RemoveCommandByPlayer(&sStrmThread.mCommandList, v1);
    if (data_020c5630.mPrepareThread != 0) {
        RemoveCommandByPlayer(&data_020c5630.mPrepareThread->mCommandList, v1);
    }
    FreePlayer(v1);
}

BOOL AllocStrmPlayerChannels(NNSSndStrmPlayer *v1, s32 a1, u8 *a2) {
    if (v1->mAllocChannelCount == 0) {
        if (AllocStrmChannels(&v1->mStream, a1, a2) == 0) {
            return FALSE;
        }
    }
    v1->mAllocChannelCount++;
    return TRUE;
}

void FreeChannel(NNSSndStrmPlayer *a) {
    if (a->mAllocChannelCount == 0) {
        return;
    }
    a->mAllocChannelCount--;
    if (a->mAllocChannelCount == 0) {
        NNS_SndStrmFreeChannel(&a->mStream);
    }
}
