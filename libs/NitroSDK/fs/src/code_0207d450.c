#include "code_0207d19c.h"
#include "code_0207d490.h"
#include "code_0207c77c.h"

BOOL FSi_SendCommand(FSFile *file, FSCommandType command);
BOOL FS_WaitAsync(FSFile *file);
FSArchive *FS_FindArchive(const u8 *name, s32 nameLen);
extern FileCommandData current_dir_pos;

void FSi_InitRom(u32 dmaNo);
void FSi_ExecuteAsyncCommand(FSFile *file);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
FSFile *FSi_NextCommand(FSArchive *archive);
void FSi_ReleaseCommand(FSFile *file, FSResult result);
void OS_WakeupThread(OSThreadQueue *queue);

BOOL FS_ConvertPathToFileID(FSFileID *fileID, const char *path) {
    FSFile file;

    FS_InitFile(&file);
    return FSi_FindPath(&file, path, fileID, 0) != FALSE;
}

s32 FS_OpenFileDirect(FSFile *a0, FSArchive *a1, s32 a2, s32 a3, s32 a4) {
    a0->mArc = a1;
    a0->mArg.w.mUnk_08 = a4;
    a0->mArg.w.mUnk_00 = a2;
    a0->mArg.w.mUnk_04 = a3;
    if (FSi_SendCommand(a0, 7) == 0) {
        return 0;
    }
    a0->mStat = (a0->mStat | 0x10) & ~0x20;
    return 1;
}
