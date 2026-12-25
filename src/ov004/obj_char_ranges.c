#include "ov004/edit_keyboard_create.h"
#include "ov004/code_022980f4.h"
#include "ov004/obj_char_ranges.h"
#include "cache_flush_and_invalidate.h"
#include "vram_load_2d_graphics.h"

extern struct OamBuffers *gOamBuffers;

void UploadOamBuffers(TaskEntry *task, void *arg) {
    DC_FlushRange(gOamBuffers, 0x800);
    GX_LoadOAM(gOamBuffers->mBuffers[0], 0, 0x400);
    GXS_LoadOAM(gOamBuffers->mBuffers[1], 0, 0x400);
}
