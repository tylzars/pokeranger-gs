#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

typedef struct Unk0208c93c Unk0208c93c;

typedef struct CTRDGGlobal {
    /* 00 */ Unk0208c93c *work;
    /* 04 */ u8 mUnk_04[0x22];
    /* 26 */ u8 mUnk_26;
} CTRDGGlobal;

// A request handed to the cartridge thread.
typedef struct CTRDGTask {
    /* 00 */ u32 (*func)(struct CTRDGTask *);
    /* 04 */ void (*cb)(struct CTRDGTask *);
    /* 08 */ u32 result;
    /* 0c */ u32 mUnk_0c[6];
} CTRDGTask; /* 24 */

struct Unk0208c93c {
    /* 00 */ OSThread mUnk_00;
    /* c0 */ CTRDGTask *volatile mUnk_c0;
    /* c4 */ CTRDGTask mUnk_c4;
};

#ifdef __cplusplus
extern "C" {
#endif

void CTRDGi_InitTaskThread(Unk0208c93c *p);
void CTRDGi_InitTaskInfo(void *p);
void CTRDGi_TaskThread(Unk0208c93c *w);

#ifdef __cplusplus
}
#endif
