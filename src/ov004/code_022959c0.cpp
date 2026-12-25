#include "ov004/code_02295cb8.h"
#include "code_0207cc78.h"
#include "code_0207d760.h"
#include "code_0207d6e4.h"
#include "ov004/code_022959c0.h"
#include "code_02076e84.h"
#include "main/code_02274d3c_types.h"
#include "code_020792f0.h"
#include "ov004/code_02295ca0.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_0229759c.h"
#include "ov004/exp_heap.h"
#include "ov004/wifi_utility_archive.h"
#include "types.h"
#include "code_02083370.h"
#include "code_0207c77c.h"
#include "code_0207cdb0.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_02068e10.h"
#include "code_02076ecc.h"

const char data_ov004_022afef4[4] = "dwc";
char data_ov004_022b2c90[24] = "rom:/dwc/utility.bin";
char data_ov004_022b2ca8[8] = "%s:/";
char data_ov004_022b2cb0[8] = "rom:/";

DwcArchive *gDwcArchive;

void func_ov004_022959c0(void) {
    FSFile v6;
    char v1[0x80];
    u32 v2[2];
    u32 v3[2];
    u32 v4;
    u32 v5;

    gDwcArchive = (DwcArchive *) func_ov004_022975e8(sizeof(DwcArchive), 4);
    FS_InitFile(&v6);
    if (FS_OpenFile(&v6, data_ov004_022b2c90) == 0) {
        func_020793c0();
    }
    gDwcArchive->mLockId = OS_GetLockID();
    v4 = v6.mProp.w.mUnk_04;
    func_0207d6e4(&v6, v2, sizeof(v2));
    func_0207d6e4(&v6, v3, sizeof(v3));
    FS_CloseFile(&v6);
    FS_InitArchive(&gDwcArchive->mArchive);
    if (FS_RegisterArchiveName(&gDwcArchive->mArchive, data_ov004_022afef4, 3) == 0) {
        func_020793c0();
    }
    FS_SetArchiveProc(&gDwcArchive->mArchive, func_ov004_02295bfc, 0x602);
    if (FS_LoadArchive(&gDwcArchive->mArchive, (u8 *) v4, v3[0], v3[1], v2[0], v2[1], DwcArchiveReadCallback,
                       func_ov004_02295cb0) == 0) {
        func_020793c0();
    }
    v5 = func_0207cee0(&gDwcArchive->mArchive, NULL, 0);
    gDwcArchive->mTables = func_ov004_022975e8(v5, 4);
    func_0207cee0(&gDwcArchive->mArchive, gDwcArchive->mTables, v5);
    gDwcArchive->mStack = CreateFilledPointerStack(0x20, gDwcArchive->mStackStorage, 4);
    OS_SPrintf(v1, data_ov004_022b2ca8, data_ov004_022afef4);
    FS_ChangeDir(v1);
}

void ReleaseDwcArchive(void) {
    FS_ChangeDir(data_ov004_022b2cb0);
    func_0207d004(&gDwcArchive->mArchive);
    FS_UnloadArchive(&gDwcArchive->mArchive);
    func_0207cd2c(&gDwcArchive->mArchive);
    func_02076e84(gDwcArchive->mLockId);
    gDwcArchive->mLockId = 0;
    FreeExpHeapBlockAndClearPointer(&gDwcArchive->mTables);
    gDwcArchive->mTables = NULL;
    FreeExpHeapBlockAndClearPointer(&gDwcArchive);
}

FSResult func_ov004_02295bfc(FSFile *a0, FSCommandType a1) {
    switch (a1) {
        case 9:
            CARD_LockRom(gDwcArchive->mLockId);
            return 0;
        case 0xa:
            CARD_UnlockRom(gDwcArchive->mLockId);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
