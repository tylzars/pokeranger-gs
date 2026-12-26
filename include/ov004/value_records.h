#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct TaskEntry;

typedef struct Unkov004_022f1a0c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ struct TaskEntry *mUnk_04;
} Unkov004_022f1a0c;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f1a0c gValueRecordsShowNext;

void UpdateValueRecordsRelease(void);
void UpdateValueRecordsDuringRequest(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
