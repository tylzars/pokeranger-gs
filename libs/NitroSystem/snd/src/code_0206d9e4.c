#include "code_0206d9e4.h"
#include "cache_flush_and_invalidate.h"
#include "code_02070d74.h"
#include "code_02077c6c.h"
#include "code_0207a7c0.h"
#include "code_0207ad04.h"
#include "mi_memory.h"
#include "sound_channel_alarm_and_capture_locks.h"
#include "sound_fader.h"

extern struct Unk0206d9e4B data_020c503c;
extern struct Unk0206d9e4 data_020c4ff4;
void func_0206c970(u32 channels);
extern OSMessageQueue data_020c4ffc;
void func_0206ca04(s32 alarm);

void func_0206d9e4(void) {
    data_020c4ff4.mUnk_00 = 0;
    data_020c4ff4.mUnk_48 = 0;
}

void func_0206d9fc(void) {
    struct Unk0206d9e4B *v1;
    s32 v2;
    s32 v3;

    v1 = &data_020c503c;
    if (data_020c4ff4.mUnk_48 == 0) {
        return;
    }
    if (v1->mUnk_04 != 0) {
        return;
    }
    NNSi_SndFaderUpdate(&v1->mUnk_3c);
    if (v1->mUnk_4c != 0 && (v2 = NNSi_SndFaderIsFinished(&v1->mUnk_3c)) != 0) {
        func_0206da84();
        return;
    }
    v3 = NNSi_SndFaderGet(&v1->mUnk_3c) >> 8;
    if (v3 == v1->mUnk_50) {
        return;
    }
    SND_SetChannelVolume(v1->mUnk_24, v3, 0);
    v1->mUnk_50 = v3;
}

void func_0206da84(void) {
    struct Unk0206d9e4B *v1;
    s32 v2;
    u32 v3;

    v1 = &data_020c503c;
    if (data_020c4ff4.mUnk_48 == 0) {
        return;
    }
    v2 = v1->mUnk_2c >= 0;
    SND_StopTimer(v1->mUnk_24, v1->mUnk_28, v2 != 0 ? 1 << v1->mUnk_2c : 0, 0);
    if (v2 != 0) {
        v3 = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(v3);
        while (OS_ReceiveMessage(&data_020c4ffc, 0, 0) != 0) {
        }
    }
    if (v1->mUnk_28 != 0) {
        NNS_SndUnlockCapture(v1->mUnk_28);
    }
    if (v1->mUnk_20 != 0) {
        func_0206c970(v1->mUnk_20);
    }
    if (v2 != 0) {
        func_0206ca04(v1->mUnk_2c);
    }
    if (v1->mUnk_04 == 1) {
        SND_SetOutputSelector(0, 0, 0, 0);
    }
    v1->mUnk_00 = 0;
}

void func_0206db74(void) {
    struct Unk0206d9e4B *v1;
    u32 v2;

    v1 = &data_020c503c;
    if (data_020c4ff4.mUnk_48 == 0) {
        return;
    }
    SND_StopTimer(v1->mUnk_24, v1->mUnk_28, v1->mUnk_2c >= 0 ? 1 << v1->mUnk_2c : 0, 0);
    v2 = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(v2);
}

void func_0206dbd4(void) {
    struct Unk0206d9e4B *v1;

    v1 = &data_020c503c;
    if (data_020c4ff4.mUnk_48 == 0) {
        return;
    }
    v1->mUnk_1c = 0;
    func_02079c2c(0, v1->mUnk_0c, v1->mUnk_14);
    func_02079c2c(0, v1->mUnk_10, v1->mUnk_14);
    DC_FlushRange(v1->mUnk_0c, v1->mUnk_14);
    DC_FlushRange(v1->mUnk_10, v1->mUnk_14);
    SND_StartTimer(v1->mUnk_24, v1->mUnk_28, v1->mUnk_2c >= 0 ? 1 << v1->mUnk_2c : 0, 0);
}
