#pragma once

#include "System/types.h"
#include "track_and_channel_commands.h"

typedef struct AlarmCallbackInfo {
    /* 00 */ SNDAlarmHandler mFunc;
    /* 04 */ void *mArg;
    /* 08 */ u8 mId;
} AlarmCallbackInfo;

#ifdef __cplusplus
extern "C" {
#endif

void SND_AlarmInit(void);
u32 SNDi_IncAlarmId(u32 alarmNo);
u8 SNDi_SetAlarmHandler(int alarmNo, SNDAlarmHandler handler, void *arg);
void SNDi_CallAlarmHandler(int alarmNo);

#ifdef __cplusplus
}
#endif
