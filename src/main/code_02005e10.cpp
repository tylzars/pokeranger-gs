#include "unk_plain_types.h"
#include "main/code_02005188.h"
#include "code_02083370.h"
#include "card_rom_backup_access.h"
#include "code_02083a6c.h"
#include "code_02083aa8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02000b98.h"
#include "code_02083a80.h"
#include "unk_virtuals.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "registers.h"
#include "code_0206abb0.h"
#include "code_0206ac44.h"
#include "code_0206bab4.h"
#include "code_0206bc8c.h"
#include "code_0206c82c.h"
#include "code_0206ca58.h"
#include "code_0206cb24.h"
#include "code_0206cb98.h"
#include "code_0206da84.h"
#include "code_0206e444.h"
#include "code_0206e4e4.h"
#include "code_0206e5a0.h"
#include "code_0206e654.h"
#include "code_0206e728.h"
#include "code_0206e734.h"
#include "code_0206f00c.h"
#include "code_0206f520.h"
#include "sound_archive_stream_player.h"
#include "code_0207f908.h"
#include "code_0208086c.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02094ec4.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_0205dd9c.h"
#include "sound_archive_data_loading.h"
#include "sound_archive_stream.h"
#include "sound_main_init_and_channel_locks.h"
#include "sound_player_control.h"
#include "array_delete.h"
#include "code_0206dc58.h"
#include "code_0206cd3c.h"
#include "code_0206cccc.h"
#include "gx_inlines.h"

void CPowerManage::Init() {
    mBlockFlags = 0;
    mMode = 0;
}

extern "C" void InitStrmHandle(u8 *a0);

u8 gSoundDataPath[28] = "/data/sound/sound_data.sdat";

void CPowerManage::Update() {
    s32 unblocked;
    s32 mode;
    void (*sleepCallback)(void);
    void (*lidCallback)(void);
    RTCTime time;
    RTCDate date;

    unblocked = mBlockFlags == 0;
    if (unblocked == 0) {
        return;
    }
    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0) {
        mode = mMode;
        switch (mode) {
            case POWER_MANAGE_SLEEP:
                data_020bd32c.func_0205e43c(NULL, NULL);
                PM_GoSleepMode(0xc, 0, 0);
                RTC_GetTime(&time);
                RTC_GetDate(&date);
                data_020bd32c.mUnk_20 = time.mHour;
                data_020bd32c.mUnk_24 = time.mMinute;
                data_020bd32c.mUnk_28 = time.mSecond;
                data_020bd32c.mUnk_10 = date.year;
                data_020bd32c.mUnk_14 = date.month;
                data_020bd32c.mUnk_18 = date.day;
                data_020bd32c.mUnk_1c = date.week;
                sleepCallback = mWakeCallback;
                if (sleepCallback == NULL) {
                    return;
                }
                sleepCallback();
                break;
            case POWER_MANAGE_LCD_OFF:
                if (PM_GetLCDPower() != 1) {
                    return;
                }
                PM_SetLCDPower(0);
                break;
        }
    } else {
        if (PM_GetLCDPower() != 0) {
            return;
        }
        PM_SetLCDPower(1);
        lidCallback = mWakeCallback;
        if (lidCallback == NULL) {
            return;
        }
        lidCallback();
    }
}

BOOL InitPowerManage(void) {
    gPowerManage.CPowerManage::Init();
    return TRUE;
}

void UpdatePowerManage(void) {
    gPowerManage.CPowerManage::Update();
}

void SetPowerManageMode(u32 mode) {
    gPowerManage.mMode = mode;
}

void SetPowerManageWakeCallback(void (*callback)(void)) {
    gPowerManage.mWakeCallback = callback;
}

CPowerManage::~CPowerManage() {}

SoundSystem::SoundSystem() {}

SoundSystem::~SoundSystem() {
    Release();
}

void SoundSystem::Init() {
    NNS_SndInit();
    mHeapMemory = AllocMemory(0x50000, 4);
    mSeqHeapMemory = AllocMemory(0x1b800, 4);
    mArchiveHeapMemory = AllocMemory(0xf000, 4);
    mHeap = NNS_SndHeapCreate(mHeapMemory, 0x50000);
    mSeqHeap = NNS_SndHeapCreate(mSeqHeapMemory, 0x1b800);
    mArchiveHeap = NNS_SndHeapCreate(mArchiveHeapMemory, 0xf000);
    NNS_SndArcInit((NNSSndArc *) mArchive, gSoundDataPath, mArchiveHeap, 0);
    InitStrmPlayers(0xa, (s32) mArchiveHeap);
    InitStrmHandle((u8 *) &mStreamHandle);
    NNS_SndHandleInit(&mSeqHandle);
    NNS_SndHandleInit(&mSeqArcHandle);
    NNS_SndHandleInit(&mPitchedSeqArcHandle);
    ClearSeqHeap();
    ResetHeap();
    mStreamIndex = 0;
    mSeqArcPitch = 0;
}

void SoundSystem::Release() {
    FreeMemory(mHeap);
    FreeMemory(mSeqHeap);
    FreeMemory(mArchiveHeap);
}

void SoundSystem::Update() {
    NNS_SndMain();
}

void SoundSystem::ClearSeqHeap() {
    NNS_SndHeapClear((mSeqHeap));
    MeasureSeqHeap();
    mSeqGroup = -1;
    mSeqNumber = -1;
    mSeqTempoRatio = 0x100;
    mSeqVolume = 0x7f;
}

void SoundSystem::ResetHeap() {
    NNS_SndHeapClear((mHeap));
    LoadGroup(0);
}

s32 SoundSystem::LoadSeqGroup(s32 group) {
    s32 result;

    result = NNS_SndArcLoadGroup(group, mSeqHeap);
    if (result == 0) {
        mSeqGroup = -1;
    } else {
        mSeqGroup = group;
    }
    MeasureSeqHeap();
    return result;
}

s32 SoundSystem::StartSeq(s32 seqNo, s32 fadeFrames) {
    s32 result;

    result = NNS_SndArcPlayerStartSeq(&mSeqHandle, seqNo);
    if (result == 0) {
        mSeqNumber = -1;
    } else {
        if (fadeFrames != 0) {
            NNS_SndPlayerMoveVolume(&mSeqHandle, 0x7f, fadeFrames);
        }
        mSeqNumber = seqNo;
    }
    return result;
}

void SoundSystem::StopSeq(s32 fadeFrames) {
    NNS_SndPlayerStopSeq(&mSeqHandle, fadeFrames);
    mSeqNumber = -1;
}

void SoundSystem::SetSeqTempoRatio(s32 ratio) {
    mSeqTempoRatio = ratio;
    NNS_SndPlayerSetTempoRatio(&mSeqHandle, ratio);
}

void SoundSystem::SetSeqVolume(s32 volume) {
    mSeqVolume = volume;
    NNS_SndPlayerSetVolume(&mSeqHandle, volume);
}

void SoundSystem::MoveSeqVolume(s32 volume, s32 frames) {
    NNS_SndPlayerMoveVolume(&mSeqHandle, volume, frames);
}

BOOL SoundSystem::IsSeqPlaying(s32 seqNo) {
    return CountSeqPlayersBySeqNo(seqNo) != 0;
}

s32 SoundSystem::LoadGroup(s32 group) {
    s32 result;

    result = NNS_SndArcLoadGroup(group, mHeap);
    MeasureHeap();
    return result;
}

void SoundSystem::StartSeqArc(s32 index) {
    NNS_SndArcPlayerStartSeqArc(&mSeqArcHandle, 0, index);
}

s32 SoundSystem::StartSeqArcWithVolume(s32 index, s32 volume) {
    s32 result;

    result = NNS_SndArcPlayerStartSeqArc(&mSeqArcHandle, 0, index);
    NNS_SndPlayerSetVolume(&mSeqArcHandle, volume);
    return result;
}

void SoundSystem::StopSeqArc(s32 index, s32 fadeFrames) {
    StopSeqPlayersBySeqNoAndArc(0, index, fadeFrames);
}

void SoundSystem::SetSeqArcVolume(s32 volume) {
    s32 clamped;

    clamped = volume;
    if (clamped < 0) {
        clamped = 0;
    }
    if (clamped > 0x7f) {
        clamped = 0x7f;
    }
    NNS_SndPlayerSetTrackVolume(&mSeqArcHandle, 0xffff, clamped);
}

void SoundSystem::StartStream(s32 streamNo, s32 pan) {
    s32 nextIndex;

    StartStrm(&mStreamHandle, mStreamIndex, -1, streamNo, 0);
    SetStrmHandleChannelPan(&mStreamHandle, 0, pan);
    nextIndex = mStreamIndex == 0;
    mStreamIndex = nextIndex;
}

void SoundSystem::StopStream(s32 fadeFrames) {
    StopStrmHandle(&mStreamHandle, fadeFrames);
}

BOOL SoundSystem::IsStreamPlaying() {
    return GetStrmPlayPositionMs(&mStreamHandle) != 0;
}

s32 SoundSystem::SaveHeapState() {
    s32 level;

    level = NNS_SndHeapSaveState(mHeap);
    MeasureHeap();
    return level;
}

void SoundSystem::LoadHeapState(s32 level) {
    if (NNS_SndHeapGetCurrentLevel(mHeap) < level) {
        return;
    }
    NNS_SndHeapLoadState(mHeap, level);
    MeasureHeap();
}

void SoundSystem::MeasureSeqHeap() {
    GetSndHeapSize((s32) mSeqHeap);
    GetSndHeapFreeSize((s32) mSeqHeap);
}

void SoundSystem::MeasureHeap() {
    GetSndHeapSize((s32) mHeap);
    GetSndHeapFreeSize((s32) mHeap);
}

void SoundSystem::StartPitchedSeqArc(s32 index) {
    NNS_SndArcPlayerStartSeqArc(&mPitchedSeqArcHandle, 0, index);
    mPitchedSeqArcIndex = index;
    SetPitchedSeqArcPitch(0);
}

void SoundSystem::SetPitchedSeqArcPitch(s32 pitch) {
    if (pitch >= 0x3ff) {
        pitch = 0x3ff;
    } else if (pitch < 0) {
        pitch = 0;
    }
    mSeqArcPitch = pitch;
    NNS_SndPlayerSetTrackPitch(&mPitchedSeqArcHandle, 0xffff, mSeqArcPitch);
}

void SoundSystem::StopPitchedSeqArc() {
    NNS_SndPlayerStopSeq(&mPitchedSeqArcHandle, 0);
}

s32 CopyUppercase(s8 *src, u8 *dest, s32 size) {
    s32 length;
    s32 i;
    s32 character;

    length = 0;
    if (src && dest && size != 0) {
        i = 0;
        while (size < 0 || i < size) {
            character = *src;
            src++;
            dest[i] = character;
            if (character >= 0x61 && character <= 0x7a) {
                dest[i] = character - 0x20;
            }
            if ((s8) dest[i] != 0) {
                length++;
                i++;
                continue;
            }
            break;
        }
    }
    return length;
}

CPowerManage gPowerManage;
