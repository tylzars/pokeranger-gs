#include "code_0207a7c0.h"
#include "code_0207aaf8.h"

OSMutex sSndMutex;

BOOL sSndInitialized;
void SND_CommandInit(void);
void OS_InitMutex(OSMutex *mutex);
void SND_AlarmInit(void);
void SND_PushCommand(SNDCommand *command);
SNDCommand *SND_AllocCommand(u32 flags);
u8 SNDi_SetAlarmHandler(int alarmNo, SNDAlarmHandler handler, void *arg);
u32 SNDi_IncAlarmId(u32 alarmNo);

// Sets the pitch of the tracks in trackBitMask (a 2-byte value at offset 0xc).
void SND_SetTrackPitch(int playerNo, u32 trackBitMask, int pitch) {
    SNDi_SetTrackParam(playerNo, trackBitMask, 0xc, pitch, 2);
}

// Sets which channels the tracks in trackBitMask may use.
void SND_SetTrackAllocatableChannel(int playerNo, u32 trackBitMask, u32 chBitMask) {
    PushCommand_impl(9, playerNo, trackBitMask, chBitMask, 0);
}

// Starts the channels, captures and alarms in the three bit masks together.
void SND_StartTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags) {
    PushCommand_impl(0xc, chBitMask, capBitMask, alarmBitMask, flags);
}

// Counts up the id of each alarm in alarmBitMask, then stops the channels, captures and alarms in the three bit masks.
void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags) {
    int alarmNo;
    u32 mask;

    mask = alarmBitMask;
    for (alarmNo = 0; alarmNo < 8 && mask != 0; alarmNo++, mask >>= 1) {
        if (mask & 1) {
            SNDi_IncAlarmId(alarmNo);
        }
    }
    PushCommand_impl(0xd, chBitMask, capBitMask, alarmBitMask, flags);
}

// Stores handler and arg for the alarm and sends its timing; the alarm id byte that SNDi_SetAlarmHandler returns goes
// with it.
void SND_SetupAlarm(u32 alarmNo, u32 tick, u32 period, void (*callback)(void *), void *arg) {
    u32 id = SNDi_SetAlarmHandler(alarmNo, callback, arg);
    PushCommand_impl(0x12, alarmNo, tick, period, id);
}

// Locks the channels in chBitMask.
void SND_LockChannel(u32 chBitMask, u32 flags) {
    PushCommand_impl(0x1a, chBitMask, flags, 0, 0);
}

// Unlocks the channels in chBitMask.
void SND_UnlockChannel(u32 chBitMask, u32 flags) {
    PushCommand_impl(0x1b, chBitMask, flags, 0, 0);
}

// Sets the volume and data shift of the channels in chBitMask.
void SND_SetChannelVolume(u32 chBitMask, u32 volume, u32 shift) {
    PushCommand_impl(0x14, chBitMask, volume, shift, 0);
}

void SND_SetChannelPan(u32 a, u32 b) {
    PushCommand_impl(0x15, a, b, 0, 0);
}

// Sets up channel chNo to play PCM wave data; the settings are packed into the last three words.
void SND_SetupChannelPcm(u32 chNo, u32 format, const void *dataaddr, u32 loop, u32 loopStart, u32 loopLen, u32 volume,
                         u32 shift, u32 timer, u32 pan) {
    PushCommand_impl(0xe, chNo | (timer << 16), (u32) dataaddr, (volume << 24) | (shift << 22) | loopLen,
                     (loop << 26) | (format << 24) | (pan << 16) | loopStart);
}

// Tells the sound processor that the sequence data from start to end is gone.
void SND_InvalidateSeqData(const void *start, const void *end) {
    PushCommand_impl(0x1e, (u32) start, (u32) end, 0, 0);
}

// Tells the sound processor that the bank data from start to end is gone.
void SND_InvalidateBankData(const void *start, const void *end) {
    PushCommand_impl(0x1f, (u32) start, (u32) end, 0, 0);
}

// Tells the sound processor that the wave data from start to end is gone.
void SND_InvalidateWaveData(const void *start, const void *end) {
    PushCommand_impl(0x20, (u32) start, (u32) end, 0, 0);
}

// Sets the output of the left and right mixer and of channels 1 and 3.
void SND_SetOutputSelector(int left, int right, int channel1, int channel3) {
    PushCommand_impl(0x19, left, right, channel1, channel3);
}

// Sets a size-byte value at offset of the player record.
void SNDi_SetPlayerParam(int playerNo, u32 offset, u32 data, int size) {
    PushCommand_impl(6, playerNo, offset, data, size);
}

// Sets a size-byte value at offset of the record of each track in trackBitMask; the size goes into bits 24 and up of
// the player word.
void SNDi_SetTrackParam(int playerNo, u32 trackBitMask, u32 offset, u32 data, int size) {
    PushCommand_impl(7, playerNo | (size << 24), trackBitMask, offset, data);
}

// Takes a command record, fills in the id and four arguments and queues it.
void PushCommand_impl(u32 id, u32 firstArg, u32 secondArg, u32 thirdArg, u32 fourthArg) {
    SNDCommand *command;

    command = SND_AllocCommand(1);
    if (command == 0) {
        return;
    }
    command->mId = id;
    command->mArg[0] = firstArg;
    command->mArg[1] = secondArg;
    command->mArg[2] = thirdArg;
    command->mArg[3] = fourthArg;
    SND_PushCommand(command);
}

// Sets up the sound library once: the mutex, the command queue and the alarm table.
void SND_Init(void) {
    if (sSndInitialized != 0) {
        return;
    }
    sSndInitialized = 1;
    OS_InitMutex(&sSndMutex);
    SND_CommandInit();
    SND_AlarmInit();
}
