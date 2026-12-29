#include "multiboot_beacon_and_game_info.h"
#include "processor_copy_and_fill_loops.h"
#include "file_open_close_and_wait.h"
#include "code_0207d6e4.h"
#include "multiboot_game_info_member.h"
#include "mi_memory.h"

void MBi_MakeGameInfo(GameInfoEntry *entry, MBGameRegistry *params, void *record) {
    u32 charFailed;
    u32 paletteFailed;

    MIi_CpuClear16(0, entry, 0x4c0);
    entry->mDataAttr = MULTIBOOT_GAME_INFO_FIXED_WITH_ICON;
    charFailed = MBi_ReadIconInfo(params->mIconCharPathp, entry, 1) == 0;
    paletteFailed = MBi_ReadIconInfo(params->mIconPalettePathp, entry, 0) == 0;
    if (charFailed | paletteFailed) {
        entry->mDataAttr = MULTIBOOT_GAME_INFO_FIXED_NO_ICON;
        MIi_CpuClearFast(0, entry, 0x220);
    }
    entry->mGgid = params->mGgid;
    if (record != 0) {
        MIi_CpuCopy16(record, &entry->mParent, 22);
    }
    entry->mMaxPlayerNum = params->mMaxPlayerNum;
    MIi_CpuCopy16(params->mGameNamep, entry->mGameName, (u16) (mystrlen(params->mGameNamep) << 1));
    MIi_CpuCopy16(params->mGameIntroductionp, entry->mGameIntroduction, 0xc0);
    entry->mNowPlayerNum = 1;
    entry->mNowPlayerFlag = 1;
    entry->mBroadcastedPlayerFlag = 1;
}

u32 MBi_ReadIconInfo(const u8 *path, void *buffer, s32 isLarge) {
    FSFile file;
    u32 iconSize;

    iconSize = isLarge != 0 ? 0x200 : 0x20;
    if (isLarge != 0) {
        buffer = buffer + 32;
    }
    if (path == 0) {
        return 0;
    }
    FS_InitFile(&file);
    if (FS_OpenFile(&file, path) == 0) {
        return 0;
    }
    if (iconSize != file.mProp.file.mEnd - file.mProp.file.mStart) {
        FS_CloseFile(&file);
        return 0;
    }
    FS_ReadFile(&file, buffer, iconSize);
    FS_CloseFile(&file);
    return 1;
}
