#include "ov004/selection_objects.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297538.h"
#include "ov004/code_0227db34.h"
#include "code_02075988.h"
#include "code_020757a8.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0228c6c0.h"
#include "cache_flush_and_invalidate.h"
#include "types.h"
#include "code_02079c48.h"
#include "ov004/code_0227d1c8.h"

const char *gHlNscNames[20] = {
    "char/jb2HlWiFi.nsc.l",   "char/jb2HlAp.nsc.l",      "char/jb3HlList1.nsc.l", "char/jb3HlList2.nsc.l",
    "char/jb3HlList3.nsc.l",  "char/jb4HlSet1.nsc.l",    "char/jb4HlSet2.nsc.l",  "char/jb4HlSet3.nsc.l",
    "char/jb4HlUsb.nsc.l",    "char/jb4HlSsid.nsc.l",    "char/jb4HlWep.nsc.l",   "char/jb4HlIp.nsc.l",
    "char/jb4HlMask.nsc.l",   "char/jb4HlGateway.nsc.l", "char/jb4HlDns0.nsc.l",  "char/jb4HlDns1.nsc.l",
    "char/jb5HlOption.nsc.l", "char/jb5HlInfo.nsc.l",    "char/jb5HlErase.nsc.l", "char/jb5HlMove.nsc.l"};

void ReleaseSelectionObjectSlots(void);

void *AllocZeroedExpHeapBlock(u32 a0, s32 a1);
void DeleteOamRange(OamRange *a0);
void SetOamRangePosition(OamRange *a0, s32 a1, u32 a2, u32 a3);
void SetOamRangePriority(OamRange *a0, s32 a1, u32 a2);
u32 GetMode(void);

void InitHlScr(void) {
    gHlScr = AllocZeroedExpHeapBlock(0xc0, 4);
    LoadFileToVram("char/jbBgHl.ncg.l", GX_LoadBG1Char);
    switch (GetMode()) {
        case 0:
            LoadFileToVram(gHlNscNames[0], GX_LoadBG1Scr);
            break;
        case 1:
            LoadFileToVram(gHlNscNames[1], GX_LoadBG1Scr);
            break;
    }
}

void *gHlScr;

void ReleaseHlScr(void) {
    FreeExpHeapBlockAndClearPointer(&gHlScr);
}

TaskEntry *AddTask(u32 a0, TaskCallback a1, void *a2, u32 a3);
void RequestTaskRemoval(u32 a0, TaskEntry *a1);

extern void *gHlScr;
ApWorkCopy *GetApWorkCopy(void);
void MIi_CpuCopyFast(const void *src, void *dest, u32 size);
u8 *BuildFilePathWithLanguage(const char *path);
void *LoadFile(const u8 *path, u32 *outSize, s32 alignment);
void DeleteLoadedFile(void *block, ...);
extern const char *gHlNscNames[20];

void LoadHlScr(int scrIndex) {
    void *file;

    file = LoadFile(BuildFilePathWithLanguage(gHlNscNames[scrIndex]), NULL, 4);
    MIi_CpuCopyFast(file, gHlScr, 0xc0);
    DeleteLoadedFile(file);
    AddTask(1, UploadHlScr, NULL, 0x78);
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
    GX_LoadBG1Scr(gHlScr, 0, 0xc0);
    RequestTaskRemoval(1, entry);
}
