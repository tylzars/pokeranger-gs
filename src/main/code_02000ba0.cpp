#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "code_0206891c.h"
#include "code_02068928.h"
#include "code_0207f908.h"
#include "registers.h"
#include "heap_expanded_allocator.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203dee0.h"
#include "main/code_0203d9bc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"
#include "card_rom_backup_access.h"
#include "main/scene_ids.h"

// The list of the blocks do_autoload copies and clears; the image has it behind the static data.
extern u8 gAutoloadList[];
extern u8 gAutoloadListEnd[];

struct GameSystemSetup gGameSystemSetup;

const char *gArchiveNames[3] = {"data_game_us", "data_localize_us", NULL};

#pragma define_section BUILD_INFO_TEXT ".text"                                                                         \
                                       ".bss" abs32 RWX
#pragma section BUILD_INFO_TEXT begin

BuildInfoLayout BuildInfo = {
    gAutoloadList,
    gAutoloadListEnd,
    &gGameSystemSetup,
    &gGameSystemSetup,
    (void *) 0x020d00c0,
    NULL,
    0x04027539,
    0xdec00621,
    0x2106c0de,
    "[SDK+NINTENDO:BACKUP]",
    "[SDK+NINTENDO:DWC-DL3.1.30006.20090131.2235_DWC-DL_3_1_PLUS6]",
    "[SDK+NINTENDO:WiFi2.1.30003.0709200229]",
    "[SDK+UBIQUITOUS:CPS]",
    "[SDK+UBIQUITOUS:SSL]",
};

#pragma section BUILD_INFO_TEXT end

int main(void) {
    if (!(gGameSystemSetup.mInitFlags & 1)) {
        gGameSystemSetup.mGameSystem = &gGameSystem;
        gGameSystemSetup.mInitFlags |= 1;
    }
    InitGameSystemParams();
    gGameSystemSetup.mGameSystem->InitSystem(&gGameSystemSetup.mParams);
    SetCurrentHeap(0);
    gGameSystemSetup.mGameSystem->SetSceneCreatorAndFirstScene(CreateScene, SCENE_ID_START);
    gGameSystemSetup.mGameSystem->SetSceneHeapCallback(LoadSceneOverlayAndGetHeapRange);
    InitStationedParamData(gStationedParamDataManage);
    SetCurrentHeap(2);
    gSaveData.ResetSaveData();
    for (;;) {
        gGameSystemSetup.mGameSystem->Update();
    }
}

void InitGameSystemParams(void) {
    gGameSystemSetup.mParams.mFirstHeapSize = 0xb9000;
    gGameSystemSetup.mParams.mSecondHeapSize = 0x18000;
    gGameSystemSetup.mParams.mArchiveCount = 3;
    gGameSystemSetup.mParams.mArchiveNames = gArchiveNames;
    gGameSystemSetup.mParams.mArchiveDir = (u8 *) "data";
}
