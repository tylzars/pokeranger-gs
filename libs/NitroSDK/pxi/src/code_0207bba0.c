#include "code_0207bba0.h"
#include "code_02068e10.h"
#include "code_020776b4.h"
#include "code_0207b834.h"
#include "processor_interrupt_flags_and_halt.h"
#include "fs_command.h"
#include "code_0207d82c.h"
#include "code_0207c6c8.h"

FSResult FSi_TranslateCommand(FSFile *file, FSCommandType command) {
    FSResult result;
    FSArchive *arc = file->mArc;
    u32 mask = 1 << command;
    BOOL isSync = ((file->mStat & FILE_STAT_SYNC) ? TRUE : FALSE);
    u32 flags = arc->mFlag;
    if (isSync != 0) {
        flags |= FS_ARCHIVE_SYNC_BUSY;
    } else {
        flags |= FS_ARCHIVE_ASYNC_BUSY;
    }
    arc->mFlag = flags;
    if (arc->mProcFlag & mask) {
        result = arc->mProc(file, command);
        switch (result) {
            case ARCHIVE_RESULT_SUCCESS:
            case ARCHIVE_RESULT_FAILED:
            case ARCHIVE_RESULT_UNSUPPORTED:
                file->mError = result;
                break;
            case ARCHIVE_RESULT_NOT_HANDLED:
                arc->mProcFlag &= ~mask;
                result = ARCHIVE_RESULT_USE_DEFAULT;
                break;
            default:
                break;
        }
    } else {
        result = ARCHIVE_RESULT_USE_DEFAULT;
    }
    if (result == ARCHIVE_RESULT_USE_DEFAULT) {
        result = data_020a1890[command](file);
    }
    if (result == ARCHIVE_RESULT_RUNNING_IN_BACKGROUND) {
        if (((file->mStat & FILE_STAT_SYNC) ? TRUE : FALSE) != 0) {
            u32 intr = OS_DisableInterrupts();
            if (((arc->mFlag & FS_ARCHIVE_SYNC_BUSY) ? TRUE : FALSE) != 0) {
                do {
                    OS_SleepThread(&arc->mSyncQ);
                } while (((arc->mFlag & FS_ARCHIVE_SYNC_BUSY) ? TRUE : FALSE) != 0);
            }
            result = file->mError;
            OS_RestoreInterrupts(intr);
        }
    } else {
        if (((file->mStat & FILE_STAT_SYNC) ? TRUE : FALSE) == 0) {
            arc->mFlag &= ~FS_ARCHIVE_ASYNC_BUSY;
            FSi_ReleaseCommand(file, result);
        } else {
            arc->mFlag &= ~FS_ARCHIVE_SYNC_BUSY;
            file->mError = result;
        }
    }
    return result;
}

FSResult (*const data_020a1890[9])(FSFile *) = {
    FSi_ReadFileCommand,     FSi_WriteFileCommand,      FSi_SeekDirCommand,
    FSi_ReadDirCommand,      FSi_FindPathCommand,       FSi_GetPathCommand,
    FSi_OpenFileFastCommand, FSi_OpenFileDirectCommand, (FSResult(*)(FSFile *)) func_0207c6c8};
