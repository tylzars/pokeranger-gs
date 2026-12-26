#pragma once

#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0228ca8c.h"
#include "types.h"

struct ApStore;

typedef struct ApStore {
    /* 000 */ struct {
        ApEntry mEntry;
        u8 mPackedWiFiInfo[0xe];
        u16 mCrc;
    } mPages[4];
    /* 400 */ ApWorkCopy mWorkCopy;
} ApStore;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateConnectRelease(void);

void func_ov004_0228e420(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
