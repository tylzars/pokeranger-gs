#include "multiboot_beacon_and_game_info.h"
#include "code_02079c48.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "code_02089728.h"
#include "mi_memory.h"

void MBi_MakeGameInfo(GameInfoEntry *entry, MBGameRegistry *params, void *record) {
    u32 d;
    u32 e;

    MIi_CpuClear16(0, entry, 0x4c0);
    entry->mDataAttr = 0;
    d = MBi_ReadIconInfo(params->mIconCharPathp, entry, 1) == 0;
    e = MBi_ReadIconInfo(params->mIconPalettePathp, entry, 0) == 0;
    if (d | e) {
        entry->mDataAttr = 1;
        MIi_CpuClearFast(0, entry, 0x220);
    }
    entry->mGgid = params->mGgid;
    if (record != 0) {
        MIi_CpuCopy16(record, entry->mParent, 22);
    }
    entry->mMaxPlayerNum = params->mMaxPlayerNum;
    MIi_CpuCopy16(params->mGameNamep, entry->mGameName, (u16) (mystrlen(params->mGameNamep) << 1));
    MIi_CpuCopy16(params->mGameIntroductionp, entry->mGameIntroduction, 0xc0);
    entry->mNowPlayerNum = 1;
    entry->mNowPlayerFlag = 1;
    entry->mBroadcastedPlayerFlag = 1;
}

u32 MBi_ReadIconInfo(const u8 *path, void *buffer, s32 isLarge) {
    FSFile d;
    u32 e;

    e = isLarge != 0 ? 0x200 : 0x20;
    if (isLarge != 0) {
        buffer = buffer + 32;
    }
    if (path == 0) {
        return 0;
    }
    FS_InitFile(&d);
    if (FS_OpenFile(&d, path) == 0) {
        return 0;
    }
    if (e != d.mProp.w.mUnk_08 - d.mProp.w.mUnk_04) {
        FS_CloseFile(&d);
        return 0;
    }
    func_0207d6e4(&d, buffer, e);
    FS_CloseFile(&d);
    return 1;
}
