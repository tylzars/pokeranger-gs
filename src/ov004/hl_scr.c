#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0228ca8c.h"
#include "ov004/hl_scr.h"
#include "cache_flush_and_invalidate.h"
#include "code_020757a8.h"
#include "types.h"
#include "code_02079c48.h"

extern void *gHlScr;
void func_ov004_0229895c(u32 listIndex, TaskEntry *entry);
ApWorkCopy *GetApWorkCopy(void);
void MIi_CpuCopyFast(const void *src, void *dest, u32 size);
TaskEntry *func_ov004_022988b4(u32 listIndex, TaskCallback function, void *arg, u32 priority);
u8 *BuildFilePathWithLanguage(const char *path);
void *LoadFile(const u8 *path, u32 *outSize, s32 alignment);
void DeleteLoadedFile(void *block, ...);
extern char *gHlNscNames[20];

void LoadHlScr(int scrIndex) {
    void *file;

    file = LoadFile(BuildFilePathWithLanguage(gHlNscNames[scrIndex]), NULL, 4);
    MIi_CpuCopyFast(file, gHlScr, 0xc0);
    DeleteLoadedFile(file);
    func_ov004_022988b4(1, UploadHlScr, NULL, 0x78);
}

void LoadHlSetScr(void) {
    u32 scrIndex;
    scrIndex = GetApWorkCopy()->mEntryIndex;
    scrIndex = (scrIndex) + (5u);
    LoadHlScr(scrIndex);
}

void LoadHlListScr(void) {
    u32 scrIndex;
    scrIndex = GetApWorkCopy()->mEntryIndex;
    scrIndex = (scrIndex) + (2u);
    LoadHlScr(scrIndex);
}

void UploadHlScr(TaskEntry *entry, void *arg) {
    DC_FlushRange(gHlScr, 0xc0);
    func_02075868(gHlScr, 0, 0xc0);
    func_ov004_0229895c(1, entry);
}
