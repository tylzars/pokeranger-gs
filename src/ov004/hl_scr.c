#include "ov004/edit_keyboard_create.h"
#include "ov004/hl_scr.h"
#include "ov004/application.h"
#include "ov004/ap_store.h"
#include "ov004/exp_heap.h"
#include "ov004/code_02298698.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/code_02295cb8.h"
#include "types.h"
#include "cache_flush_and_invalidate.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "code_02079c48.h"

char *gHlNscNames[20] = {
    "char/jb2HlWiFi.nsc.l",   "char/jb2HlAp.nsc.l",      "char/jb3HlList1.nsc.l", "char/jb3HlList2.nsc.l",
    "char/jb3HlList3.nsc.l",  "char/jb4HlSet1.nsc.l",    "char/jb4HlSet2.nsc.l",  "char/jb4HlSet3.nsc.l",
    "char/jb4HlUsb.nsc.l",    "char/jb4HlSsid.nsc.l",    "char/jb4HlWep.nsc.l",   "char/jb4HlIp.nsc.l",
    "char/jb4HlMask.nsc.l",   "char/jb4HlGateway.nsc.l", "char/jb4HlDns0.nsc.l",  "char/jb4HlDns1.nsc.l",
    "char/jb5HlOption.nsc.l", "char/jb5HlInfo.nsc.l",    "char/jb5HlErase.nsc.l", "char/jb5HlMove.nsc.l"};
void *gHlScr;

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

void ReleaseHlScr(void) {
    FreeExpHeapBlockAndClearPointer(&gHlScr);
}

void LoadHlScr(int scrIndex) {
    void *file;

    file = LoadFile(BuildFilePathWithLanguage(gHlNscNames[scrIndex]), NULL, 4);
    MIi_CpuCopyFast(file, gHlScr, 0xc0);
    DeleteLoadedFile(file);
    AddTask(TASK_LIST_VBLANK, UploadHlScr, NULL, 0x78);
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
    RequestTaskRemoval(TASK_LIST_VBLANK, entry);
}
