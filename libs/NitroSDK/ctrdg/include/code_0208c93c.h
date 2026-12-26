#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

typedef struct CTRDGTaskWork CTRDGTaskWork;

typedef struct CTRDGGlobal {
    /* 00 */ CTRDGTaskWork *work;
    /* 04 */ u8 mTask[0x22];
    /* 26 */ u8 mUnk_26;
} CTRDGGlobal;

// A request handed to the cartridge thread.
typedef struct CTRDGTask {
    /* 00 */ u32 (*func)(struct CTRDGTask *);
    /* 04 */ void (*cb)(struct CTRDGTask *);
    /* 08 */ u32 result;
    /* 0c */ u32 mUnk_0c[6];
} CTRDGTask; /* 24 */

struct CTRDGTaskWork {
    /* 00 */ OSThread mThread;
    /* c0 */ CTRDGTask *volatile mCurrentTask;
    /* c4 */ CTRDGTask mTask;
};

#ifdef __cplusplus
extern "C" {
#endif

void CTRDGi_InitTaskThread(CTRDGTaskWork *p);
void CTRDGi_InitTaskInfo(void *p);
void CTRDGi_TaskThread(CTRDGTaskWork *w);

#ifdef __cplusplus
}
#endif
