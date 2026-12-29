#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"

typedef struct CTRDGTaskWork CTRDGTaskWork;

// A request handed to the cartridge thread.
typedef struct CTRDGTask {
    /* 00 */ u32 (*func)(struct CTRDGTask *);
    /* 04 */ void (*cb)(struct CTRDGTask *);
    /* 08 */ u32 result;
    /* 0c */ u8 pad_0c[0x16];
    /* 22 */ u8 mUnk_22;
    /* 23 */ u8 pad_23[0x1];
} CTRDGTask; /* 24 */

typedef struct CTRDGGlobal {
    /* 00 */ CTRDGTaskWork *work;
    /* 04 */ CTRDGTask mTask;
} CTRDGGlobal;

struct CTRDGTaskWork {
    /* 00 */ OSThread mThread;
    /* c0 */ CTRDGTask *volatile mCurrentTask;
    /* c4 */ CTRDGTask mTask;
};

#ifdef __cplusplus
extern "C" {
#endif

void CTRDGi_InitTaskThread(CTRDGTaskWork *work);
void CTRDGi_InitTaskInfo(CTRDGTask *task);
void CTRDGi_TaskThread(void *arg);

#ifdef __cplusplus
}
#endif
