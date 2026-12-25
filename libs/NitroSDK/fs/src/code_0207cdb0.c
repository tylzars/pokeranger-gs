#include "code_0207cdb0.h"

u32 func_0207d090(FSArchive *a0);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
u32 FS_ResumeArchive(FSArchive *a0);
void FSi_ReleaseCommand(FSFile *file, FSResult result);
FSResult FSi_WriteMemCallback(FSArchive *archive, const void *src, u32 pos, u32 size);
FSResult FSi_ReadMemCallback(FSArchive *archive, void *dst, u32 pos, u32 size);

BOOL FS_LoadArchive(FSArchive *archive, u8 *base, u32 fat, u32 fat_size, u32 fnt, u32 fnt_size,
                    FS_ARCHIVE_READ_FUNC read_func, FS_ARCHIVE_WRITE_FUNC write_func) {
    archive->mBase = base;
    archive->mFatSize = fat_size;
    archive->mFat = archive->mFatBak = fat;
    archive->mFntSize = fnt_size;
    archive->mFnt = archive->mFntBak = fnt;
    archive->mRead = read_func != NULL ? read_func : FSi_ReadMemCallback;
    archive->mWrite = write_func != NULL ? write_func : FSi_WriteMemCallback;
    archive->mTable = archive->mRead;
    archive->mLoadMem = 0;
    archive->mFlag |= ARCHIVE_FLAG_LOADED;
    return TRUE;
}

u32 FS_UnloadArchive(FSArchive *archive) {
    u32 v1;
    FSFile *v2;
    FSFile *v3;
    u32 v4;

    v1 = OS_DisableInterrupts();
    if (((archive->mFlag & ARCHIVE_FLAG_LOADED) ? 1 : 0) != 0) {
        archive->mFlag;
        v4 = func_0207d090(archive);
        archive->mFlag |= ARCHIVE_FLAG_UNLOADING;
        v2 = archive->mList.mNext;
        if (v2 != 0) {
            do {
                v3 = v2->mLink.mNext;
                FSi_ReleaseCommand(v2, ARCHIVE_RESULT_CANCELED);
                v2 = v3;
            } while (v3 != 0);
        }
        archive->mList.mNext = 0;
        if (v4 != 0) {
            FS_ResumeArchive(archive);
        }
        archive->mBase = 0;
        archive->mFat = 0;
        archive->mFatSize = 0;
        archive->mFnt = 0;
        archive->mFntSize = 0;
        archive->mFntBak = 0;
        archive->mFatBak = archive->mFntBak;
        archive->mFlag &= ~(ARCHIVE_FLAG_LOADED | ARCHIVE_FLAG_CANCEL_PENDING | ARCHIVE_FLAG_UNLOADING);
    }
    OS_RestoreInterrupts(v1);
    return 1;
}
