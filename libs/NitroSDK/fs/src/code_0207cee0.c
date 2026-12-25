#include "code_0207cee0.h"
#include "archive_load_and_table_reading.h"
#include "archive_register_load_and_command_queue.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0207d490.h"

u32 func_0207cee0(FSArchive *a0, void *a1, u32 a2) {
    FSFile v1;
    u32 v2;

    v2 = ((a0->mFatSize + a0->mFntSize + 32) + 31) & ~31;
    if (v2 <= a2) {
        u8 *v3 = (u8 *) (((u32) a1 + 31) & ~31);
        FS_InitFile(&v1);
        if (func_0207d490(&v1, a0, a0->mFat, a0->mFat + a0->mFatSize, -1) != 0) {
            if (func_0207d6e4(&v1, v3, a0->mFatSize) < 0) {
                MI_CpuFill8(v3, 0, a0->mFatSize);
            }
            FS_CloseFile(&v1);
        }
        a0->mFat = (u32) v3;
        v3 += a0->mFatSize;
        if (func_0207d490(&v1, a0, a0->mFnt, a0->mFnt + a0->mFntSize, -1) != 0) {
            if (func_0207d6e4(&v1, v3, a0->mFntSize) < 0) {
                MI_CpuFill8(v3, 0, a0->mFntSize);
            }
            FS_CloseFile(&v1);
        }
        a0->mFnt = (u32) v3;
        a0->mLoadMem = (u32) a1;
        a0->mTable = FSi_ReadMemoryCore;
        a0->mFlag |= 4;
    }
    return v2;
}

s32 func_0207d004(FSArchive *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = (a0->mFlag & 2) != 0;
    if (v2 != 0) {
        v3 = func_0207d090(a0);
        v4 = (a0->mFlag & 4) != 0;
        if (v4 != 0) {
            a0->mFlag = a0->mFlag & ~4;
            v1 = a0->mLoadMem;
            a0->mLoadMem = 0;
            a0->mFat = a0->mFatBak;
            a0->mFnt = a0->mFntBak;
            a0->mTable = a0->mRead;
        }
        if (v3 != 0) {
            FS_ResumeArchive(a0);
        }
    }
    return v1;
}

u32 func_0207d090(FSArchive *a0) {
    u32 v1 = OS_DisableInterrupts();
    u32 v2 = ((a0->mFlag & FS_ARCHIVE_STOPPED) ? TRUE : FALSE) == 0;
    if (v2) {
        BOOL v3 = (a0->mFlag & ARCHIVE_FLAG_RUNNING) ? TRUE : FALSE;
        u32 v4 = a0->mFlag;
        if (v3 != 0) {
            a0->mFlag = v4 | FS_ARCHIVE_STOP_REQUESTED;
            do {
                OS_SleepThread(&a0->mStatQ);
            } while (((a0->mFlag & FS_ARCHIVE_STOP_REQUESTED) ? TRUE : FALSE) != 0);
        } else {
            a0->mFlag = v4 | FS_ARCHIVE_STOPPED;
        }
    }
    OS_RestoreInterrupts(v1);
    return v2;
}
