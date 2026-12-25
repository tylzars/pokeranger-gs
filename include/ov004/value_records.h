#pragma once

#include "ov004/edit_keyboard_create.h"

#ifdef __cplusplus
extern "C" {
#endif

void UpdateValueRecordsRelease(void);
void UpdateValueRecordsDuringRequest(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
