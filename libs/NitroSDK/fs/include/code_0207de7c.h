#pragma once

#include "types.h"
#include "overlay_rom_loader.h"
#include "code_0206ef2c.h"

// Node of the list at gGlobalDestructorChain that FS_EndOverlay walks.
typedef struct MWiDestructorChain {
    /* 00 */ struct MWiDestructorChain *mNext;
    /* 04 */ void (*mDtor)(void *);
    /* 08 */ void *mObj;
} MWiDestructorChain;

#ifdef __cplusplus
extern "C" {
#endif

void FS_EndOverlay(FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif
