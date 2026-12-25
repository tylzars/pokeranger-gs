#include "code_0206fa20.h"

BOOL AllocStrmChannels(NNSSndStrm *stream, s32 count, u8 *channels);
void RemoveCommandByPlayer(NNSFndList *commandList, NNSSndStrmPlayer *player);
void FreePlayer(NNSSndStrmPlayer *player);
extern Unk0206fe40B data_020c57e0;
void FreeChannel(NNSSndStrmPlayer *a);
extern struct Unk0206fa20C data_020c5630;
void NNS_SndStrmStop(NNSSndStrm *stream);
void OS_UnlockMutex(OSMutex *mutex);
void OS_LockMutex(OSMutex *mutex);
void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps);
NNSSndStrmPlayer *func_0206f968(NNSSndStrmPlayer **v1, s32 v2, s32 v3);
void func_02070b0c(NNSSndStrmPlayer *a0, s32 a1);
void func_02070068(s32 a0, s32 a1, void *a2[], u32 a3, u32 a4, void *a5);
void NNSi_SndFaderInit(NNSSndFader *fader);
void SetStrmChannelPan(NNSSndStrm *stream, s32 index, u32 value);
BOOL SetupStrm(NNSSndStrm *stream, u32 format, void *buffer, u32 bufferSize, s32 timer, s32 interval,
               NNSSndStrmCallback callback, void *callbackArg);

BOOL func_0206fa20(NNSSndStrmPlayer **v1, StrmInfo *a1, s32 v2, s32 v3, s32 v4, u32 v5, void (*a6)(...), s32 a7,
                   s32 (*a8)(s32 a, void *b, void *c, s32 d), s32 a9) {
    NNSSndStrmPlayer *v6;
    s32 v7;
    s32 v8;

    v6 = func_0206f968(v1, v2, v3);
    if (v6 == 0) {
        return FALSE;
    }
    func_02070b0c(v6, a1->mFileId);
    if (!v6->mUnk_164(v6, a1->mFileId)) {
        FreePlayer(v6);
        return FALSE;
    }
    v6->mUnk_160 = (u64) v6->mUnk_c4 * v5 / 1000;
    if (v6->mUnk_160 != 0 && v6->mUnk_c0 == 2) {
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
    v6->mUnk_134 = (s32) a6;
    v6->mUnk_138 = a7;
    v6->mUnk_13c = a8;
    v6->mUnk_140 = a9;
    v6->mUnk_144 = v4;
    v6->mUnk_15c = 0;
    v6->mInitVolume = a1->mVolume;
    v6->mVolume = 0x7f;
    NNSi_SndFaderInit(&v6->mFader);
    NNSi_SndFaderSet(&v6->mFader, 0x7f00, 1);
    switch (v6->mUnk_c0) {
        case 0:
            v7 = 0;
            break;
        case 1:
        case 2:
            v7 = 1;
            break;
    }
    v8 = v6->mUnk_c2;
    if (a1->mFlags & 1) {
        v8 = 2;
    }
    if (v8 > v6->mUnk_124) {
        v8 = v6->mUnk_124;
    }
    v6->mUnk_110_6 = v8 == 1;
    if (!func_0206fde4(v6, v8, v6->mUnk_126)) {
        v6->mUnk_168(v6);
        FreePlayer(v6);
        return FALSE;
    }
    if (!SetupStrm(&v6->mStream, v7, v6->mUnk_12c, v6->mUnk_130 * v8 / v6->mUnk_124, v6->mUnk_c6, 4, func_02070068,
                   v6)) {
        FreeChannel(v6);
        v6->mUnk_168(v6);
        FreePlayer(v6);
        return FALSE;
    }
    if (v8 == 2) {
        SetStrmChannelPan(&v6->mStream, 0, 0);
        SetStrmChannelPan(&v6->mStream, 1, 0x7f);
    }
    return TRUE;
}

void func_0206fc90(NNSSndStrmPlayer *v1, s32 a1) {
    if (!v1->mPlayFlag) {
        func_0206fce8(v1);
        return;
    }
    if (a1 == 0) {
        func_0206fce8(v1);
        return;
    }
    NNSi_SndFaderSet(&v1->mFader, 0, a1);
    v1->mFadeOutFlag = 1;
    v1->mPrio = 0;
}

void func_0206fce8(NNSSndStrmPlayer *v1) {
    OS_LockMutex(&data_020c57e0.mUnk_4c8);
    if (data_020c5630.mUnk_04 != 0) {
        OS_LockMutex(&data_020c5630.mUnk_04->mUnk_4c8);
    }
    if (v1->mPlayFlag) {
        NNS_SndStrmStop(&v1->mStream);
    }
    if (v1->mActiveFlag) {
        v1->mUnk_170(v1);
    }
    func_0206fd80(v1);
    OS_UnlockMutex(&data_020c57e0.mUnk_4c8);
    if (data_020c5630.mUnk_04 != 0) {
        OS_UnlockMutex(&data_020c5630.mUnk_04->mUnk_4c8);
    }
}

void func_0206fd80(NNSSndStrmPlayer *v1) {
    if (!v1->mActiveFlag) {
        return;
    }
    FreeChannel(v1);
    v1->mUnk_168(v1);
    RemoveCommandByPlayer(&data_020c57e0.mUnk_4e0, v1);
    if (data_020c5630.mUnk_04 != 0) {
        RemoveCommandByPlayer(&data_020c5630.mUnk_04->mUnk_4e0, v1);
    }
    FreePlayer(v1);
}

BOOL func_0206fde4(NNSSndStrmPlayer *v1, s32 a1, u8 *a2) {
    if (v1->mAllocChannelCount == 0) {
        if (AllocStrmChannels(&v1->mStream, a1, a2) == 0) {
            return FALSE;
        }
    }
    v1->mAllocChannelCount++;
    return TRUE;
}
