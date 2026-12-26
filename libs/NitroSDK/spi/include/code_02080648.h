#pragma once

#include "sound_stream_control.h"

#ifdef __cplusplus
extern "C" {
#endif

void PMi_AppendList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);

#ifdef __cplusplus
}
#endif

#include "types.h"

struct Unk02080694B;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02080694B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unk02080694B *mUnk_08;
};

void PMi_DeleteList(struct Unk02080694B **a0, struct Unk02080694B *a1);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void PMi_ExecuteList(PMSleepCallbackInfo *list);

#ifdef __cplusplus
}
#endif
