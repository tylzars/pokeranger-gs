#include "code_0206d9e4.h"
#include "cache_flush_and_invalidate.h"
#include "code_02070d74.h"
#include "code_02077c6c.h"
#include "code_0207a7c0.h"
#include "code_0207aaf8.h"
#include "mi_memory.h"
#include "code_0206c928.h"
#include "sound_fader.h"

s32 data_020c4ff4[2];
struct Unk020c4ffc data_020c4ffc;
struct Unk0206d9e4B data_020c503c;
void NNS_SndUnlockChannel(u32 channels);
void NNS_SndFreeAlarm(s32 alarm);

void NNSi_SndCaptureInit(void) {
    data_020c4ff4[0] = 0;
    data_020c503c.mUnk_00 = 0;
}

void NNSi_SndCaptureMain(void) {
    struct Unk0206d9e4B *v1;
    s32 v2;
    s32 v3;

    v1 = &data_020c503c;
    if (data_020c503c.mUnk_00 == 0) {
        return;
    }
    if (v1->mUnk_04 != 0) {
        return;
    }
    NNSi_SndFaderUpdate(&v1->mUnk_3c);
    if (v1->mUnk_4c != 0 && (v2 = NNSi_SndFaderIsFinished(&v1->mUnk_3c)) != 0) {
        NNSi_SndCaptureStop();
        return;
    }
    v3 = NNSi_SndFaderGet(&v1->mUnk_3c) >> 8;
    if (v3 == v1->mUnk_50) {
        return;
    }
    SND_SetChannelVolume(v1->mUnk_24, v3, 0);
    v1->mUnk_50 = v3;
}

void NNSi_SndCaptureStop(void) {
    struct Unk0206d9e4B *v1;
    s32 v2;
    u32 v3;

    v1 = &data_020c503c;
    if (data_020c503c.mUnk_00 == 0) {
        return;
    }
    v2 = v1->mUnk_2c >= 0;
    SND_StopTimer(v1->mUnk_24, v1->mUnk_28, v2 != 0 ? 1 << v1->mUnk_2c : 0, 0);
    if (v2 != 0) {
        v3 = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(v3);
        while (OS_ReceiveMessage(&data_020c4ffc.mQueue, 0, 0) != 0) {
        }
    }
    if (v1->mUnk_28 != 0) {
        NNS_SndUnlockCapture(v1->mUnk_28);
    }
    if (v1->mUnk_20 != 0) {
        NNS_SndUnlockChannel(v1->mUnk_20);
    }
    if (v2 != 0) {
        NNS_SndFreeAlarm(v1->mUnk_2c);
    }
    if (v1->mUnk_04 == 1) {
        SND_SetOutputSelector(0, 0, 0, 0);
    }
    v1->mUnk_00 = 0;
}

void NNSi_SndCaptureBeginSleep(void) {
    struct Unk0206d9e4B *v1;
    u32 v2;

    v1 = &data_020c503c;
    if (data_020c503c.mUnk_00 == 0) {
        return;
    }
    SND_StopTimer(v1->mUnk_24, v1->mUnk_28, v1->mUnk_2c >= 0 ? 1 << v1->mUnk_2c : 0, 0);
    v2 = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(v2);
}

void NNSi_SndCaptureEndSleep(void) {
    struct Unk0206d9e4B *v1;

    v1 = &data_020c503c;
    if (data_020c503c.mUnk_00 == 0) {
        return;
    }
    v1->mUnk_1c = 0;
    MIi_CpuClear32(0, v1->mUnk_0c, v1->mUnk_14);
    MIi_CpuClear32(0, v1->mUnk_10, v1->mUnk_14);
    DC_FlushRange(v1->mUnk_0c, v1->mUnk_14);
    DC_FlushRange(v1->mUnk_10, v1->mUnk_14);
    SND_StartTimer(v1->mUnk_24, v1->mUnk_28, v1->mUnk_2c >= 0 ? 1 << v1->mUnk_2c : 0, 0);
}
