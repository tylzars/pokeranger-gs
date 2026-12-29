#include "file_command_handlers.h"
#include "thread_join_sleep_and_wake.h"
#include "processor_interrupt_flags_and_halt.h"
#include "rom_archive_proc.h"
#include "close_file_command.h"
#include "cpu_byte_fill_copy.h"
#include "file_open_close_and_wait.h"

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
        result = fsi_default_command[command](file);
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

FSResult (*const fsi_default_command[9])(FSFile *) = {
    FSi_ReadFileCommand,     FSi_WriteFileCommand,      FSi_SeekDirCommand,
    FSi_ReadDirCommand,      FSi_FindPathCommand,       FSi_GetPathCommand,
    FSi_OpenFileFastCommand, FSi_OpenFileDirectCommand, (FSResult(*)(FSFile *)) FSi_CloseFileCommand};

// Compares two names for len characters, ignoring case; returns the difference of the first pair that differs.
int FSi_StrNICmp(const u8 *str1, const u8 *str2, u32 len) {
    u32 charIndex;
    u32 firstChar;
    u32 secondChar;

    for (charIndex = 0; charIndex < len; charIndex++) {
        firstChar = str1[charIndex] - 0x41;
        secondChar = str2[charIndex] - 0x41;
        if (firstChar <= 0x19) {
            firstChar += 0x20;
        }
        if (secondChar <= 0x19) {
            secondChar += 0x20;
        }
        if (firstChar != secondChar) {
            return firstChar - secondChar;
        }
    }
    return 0;
}

// Reads len bytes of the archive tables through FSArchive.mTable, waiting if it runs in the background; advances
// the position.
FSResult FSi_ReadTable(FSiSyncReadParam *param, void *dst, u32 len) {
    FSArchive *archive = param->mArc;
    FSResult result;
    archive->mFlag |= FS_ARCHIVE_SYNC_BUSY;
    result = archive->mTable(archive, dst, param->mPos, len);
    switch (result) {
        case ARCHIVE_RESULT_SUCCESS:
        case ARCHIVE_RESULT_FAILED:
            archive->mFlag &= ~FS_ARCHIVE_SYNC_BUSY;
            break;
        case ARCHIVE_RESULT_RUNNING_IN_BACKGROUND: {
            u32 savedInterrupts = OS_DisableInterrupts();
            if (((archive->mFlag & FS_ARCHIVE_SYNC_BUSY) ? TRUE : FALSE) != 0) {
                do {
                    OS_SleepThread(&archive->mSyncQ);
                } while (((archive->mFlag & FS_ARCHIVE_SYNC_BUSY) ? TRUE : FALSE) != 0);
            }
            OS_RestoreInterrupts(savedInterrupts);
            result = archive->mList.mNext->mError;
            break;
        }
    }
    param->mPos += len;
    return result;
}

// Moves a directory file to the directory with the given number.
void FSi_SeekDirDirect(FSFile *dir, u32 id) {
    dir->mStat |= FILE_STAT_SYNC;
    dir->mArg.h.mArc = dir->mArc;
    dir->mArg.h.mPos = 0;
    dir->mArg.h.mIndex = 0;
    dir->mArg.h.mOwnId = id;
    FSi_TranslateCommand(dir, ARCHIVE_COMMAND_MOVE_DIR_CURSOR);
}

// File read command: advances FSFile position and calls FSArchive.mRead.
FSResult FSi_ReadFileCommand(FSFile *p_file) {
    u32 pos = p_file->mPosition;
    u32 len = p_file->mArg.transfer.mLength;
    FSArchive *arc = p_file->mArc;
    void *dst = p_file->mArg.transfer.mBuffer;
    p_file->mPosition = pos + len;
    return arc->mRead(arc, dst, pos, len);
}

// File write command: advances FSFile position and calls FSArchive.mWrite.
FSResult FSi_WriteFileCommand(FSFile *p_file) {
    u32 pos = p_file->mPosition;
    u32 len = p_file->mArg.transfer.mLength;
    FSArchive *arc = p_file->mArc;
    const void *src = p_file->mArg.transfer.mBuffer;
    p_file->mPosition = pos + len;
    return arc->mWrite(arc, src, pos, len);
}

// Directory seek command: copies FSFile.mArg to mProp, taking mProp's index and position from the directory table entry
// only when both are 0, and sets mParentId from it.
FSResult FSi_SeekDirCommand(FSFile *p_dir) {
    FSArchive *arc = p_dir->mArc;
    FSArchiveFNT tableEntry;
    FSiSyncReadParam param;
    FileCommandData *dirPos = &p_dir->mArg;
    FSResult result;
    param.mArc = arc;
    param.mPos = arc->mFnt + dirPos->h.mOwnId * 8;
    result = FSi_ReadTable(&param, &tableEntry, 8);
    if (result == ARCHIVE_RESULT_SUCCESS) {
        p_dir->mProp = *dirPos;
        if (dirPos->h.mIndex == 0 && dirPos->h.mPos == 0) {
            p_dir->mProp.h.mIndex = tableEntry.mIndex;
            p_dir->mProp.h.mPos = arc->mFnt + tableEntry.mStart;
        }
        p_dir->mParentId = tableEntry.mParent & FILE_DIR_ID_MASK;
    }
    return result;
}

// Directory read command: reads the next entry of the directory into the FSDirEntry in FSFile.mArg.
FSResult FSi_ReadDirCommand(FSFile *p_dir) {
    FSDirEntry *entry = p_dir->mArg.e.mEntry;
    u8 header;
    u16 dirId;
    FSiSyncReadParam param;
    FSResult result;
    param.mArc = p_dir->mArc;
    param.mPos = p_dir->mProp.h.mPos;
    result = FSi_ReadTable(&param, &header, 1);
    if (result != ARCHIVE_RESULT_SUCCESS) {
        return result;
    }
    entry->mNameLen = header & 0x7f;
    entry->mIsDirectory = (header >> 7) & 1;
    if (entry->mNameLen == 0) {
        return ARCHIVE_RESULT_FAILED;
    }
    if (p_dir->mArg.e.mSkipString == 0) {
        result = FSi_ReadTable(&param, entry->mName, entry->mNameLen);
        if (result != ARCHIVE_RESULT_SUCCESS) {
            return result;
        }
        entry->mName[entry->mNameLen] = 0;
    } else {
        param.mPos += entry->mNameLen;
    }
    if (entry->mIsDirectory != 0) {
        result = FSi_ReadTable(&param, &dirId, 2);
        if (result != ARCHIVE_RESULT_SUCCESS) {
            return result;
        }
        entry->mId.mDirId.h.mArc = p_dir->mArc;
        entry->mId.mDirId.h.mOwnId = dirId & FILE_DIR_ID_MASK;
        entry->mId.mDirId.h.mIndex = 0;
        entry->mId.mDirId.h.mPos = 0;
    } else {
        entry->mId.mFileId.mArc = p_dir->mArc;
        entry->mId.mFileId.mFileId = p_dir->mProp.h.mIndex;
        p_dir->mProp.h.mIndex++;
    }
    p_dir->mProp.h.mPos = param.mPos;
    return result;
}

// Path search command: walks the path through the directory entries and stores the file or directory found.
FSResult FSi_FindPathCommand(FSFile *p_dir) {
    FSDirEntry entry;
    const u8 *path = p_dir->mPath;
    u32 wantsDir = p_dir->mFindDirectory;
    FSi_TranslateCommand(p_dir, ARCHIVE_COMMAND_MOVE_DIR_CURSOR);
    for (; *path != 0; path += (*path != 0)) {
        int nameLen = 0;
        u32 terminator;
        while (IsPathNameChar(terminator = path[nameLen])) {
            nameLen++;
        }
        if (terminator != 0 || wantsDir != 0) {
            terminator = 1;
        }
        if (nameLen == 0) {
            return ARCHIVE_RESULT_FAILED;
        }
        if (*path == '.') {
            if (nameLen == 1) {
                path += 1;
                continue;
            }
            if ((nameLen == 2) & (path[1] == '.')) {
                if (p_dir->mProp.h.mOwnId != 0) {
                    FSi_SeekDirDirect(p_dir, p_dir->mParentId);
                }
                path += 2;
                continue;
            }
        }
        if (nameLen > FS_NAME_MAX) {
            return ARCHIVE_RESULT_FAILED;
        }
        p_dir->mArg.e.mEntry = &entry;
        p_dir->mArg.e.mSkipString = 0;
        do {
            if (FSi_TranslateCommand(p_dir, ARCHIVE_COMMAND_LIST_DIR_ENTRY) != ARCHIVE_RESULT_SUCCESS) {
                return ARCHIVE_RESULT_FAILED;
            }
        } while (terminator != entry.mIsDirectory || nameLen != entry.mNameLen ||
                 FSi_StrNICmp(path, entry.mName, nameLen) != 0);
        if (terminator != 0) {
            p_dir->mArg = entry.mId.mDirId;
            path += nameLen;
            FSi_TranslateCommand(p_dir, ARCHIVE_COMMAND_MOVE_DIR_CURSOR);
        } else {
            if (wantsDir != 0) {
                return ARCHIVE_RESULT_FAILED;
            }
            p_dir->mResult->d.mId = entry.mId.mFileId;
            return ARCHIVE_RESULT_SUCCESS;
        }
    }
    if (wantsDir == 0) {
        return ARCHIVE_RESULT_FAILED;
    }
    *p_dir->mResult = p_dir->mProp;
    return ARCHIVE_RESULT_SUCCESS;
}

// Path query command: sizes and writes the full path of a file or directory, starting with the archive name.
FSResult FSi_GetPathCommand(FSFile *p_file) {
    FSArchive *arc = p_file->mArc;
    FSDirEntry entry;
    FSFile dirFile;
    int pos;
    u8 *buf;
    u32 target;
    int result;
    u32 dirIndex;
    u32 dirCount;
    u32 j;
    int len;
    u32 dir;
    FS_InitFile(&dirFile);
    dirFile.mArc = p_file->mArc;
    if (((p_file->mStat & FILE_STAT_IS_DIRECTORY) ? TRUE : FALSE)) {
        dir = p_file->mProp.h.mOwnId;
        target = FS_NO_DIR;
    } else {
        target = p_file->mProp.file.mFileId;
        if (p_file->mArg.b.mTotalLen != 0) {
            dir = p_file->mArg.b.mDirId;
        } else {
            dirIndex = 0;
            dirCount = 0;
            dir = FS_NO_DIR;
            do {
                FSi_SeekDirDirect(&dirFile, dirIndex);
                if (dirIndex == 0) {
                    // The root directory's parent field holds the number of directories.
                    dirCount = dirFile.mParentId;
                }
                dirFile.mArg.e.mEntry = &entry;
                dirFile.mArg.e.mSkipString = 1;
                if (FSi_TranslateCommand(&dirFile, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == ARCHIVE_RESULT_SUCCESS) {
                    do {
                        if (entry.mIsDirectory == 0 && entry.mId.mFileId.mFileId == target) {
                            dir = dirFile.mProp.h.mOwnId;
                            break;
                        }
                    } while (FSi_TranslateCommand(&dirFile, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == ARCHIVE_RESULT_SUCCESS);
                }
                if (dir != FS_NO_DIR) {
                    break;
                }
                dirIndex++;
            } while (dirIndex < dirCount);
        }
    }
    if (dir == FS_NO_DIR) {
        p_file->mArg.b.mTotalLen = 0;
        return ARCHIVE_RESULT_FAILED;
    }
    if (p_file->mArg.b.mTotalLen == 0) {
        u32 name;
        len = 0;
        name = arc->mName;
        if (name <= ARCHIVE_NAME_SINGLE_CHAR_MAX) {
            len += 1;
        } else if (name <= ARCHIVE_NAME_DOUBLE_CHAR_MAX) {
            len += 2;
        } else {
            len += 3;
        }
        len += 2;
        if (target != FS_NO_DIR) {
            len += entry.mNameLen;
        }
        j = dir;
        if (j != 0) {
            FSi_SeekDirDirect(&dirFile, dir);
            do {
                FSi_SeekDirDirect(&dirFile, dirFile.mParentId);
                dirFile.mArg.e.mEntry = &entry;
                dirFile.mArg.e.mSkipString = 1;
                if (FSi_TranslateCommand(&dirFile, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == ARCHIVE_RESULT_SUCCESS) {
                    do {
                        if (entry.mIsDirectory != 0 && entry.mId.mDirId.h.mOwnId == j) {
                            len += entry.mNameLen + 1;
                            break;
                        }
                    } while (FSi_TranslateCommand(&dirFile, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == ARCHIVE_RESULT_SUCCESS);
                }
                j = dirFile.mProp.h.mOwnId;
            } while (j != 0);
        }
        p_file->mArg.b.mTotalLen = len + 1;
        p_file->mArg.b.mDirId = dir;
    }
    buf = p_file->mArg.b.mBuf;
    if (buf == NULL) {
        return ARCHIVE_RESULT_SUCCESS;
    }
    pos = p_file->mArg.b.mTotalLen;
    if (p_file->mArg.b.mBufLen < pos) {
        return ARCHIVE_RESULT_FAILED;
    }
    {
        u32 name = arc->mName;
        u32 off = 0;
        if (name <= ARCHIVE_NAME_SINGLE_CHAR_MAX) {
            len = 1;
        } else if (name <= ARCHIVE_NAME_DOUBLE_CHAR_MAX) {
            len = 2;
        } else {
            len = 3;
        }
        MI_CpuCopy8(&arc->mName, buf, len);
        off += len;
        MI_CpuCopy8(":/", buf + off, 2);
    }
    FSi_SeekDirDirect(&dirFile, dir);
    if (target != FS_NO_DIR) {
        dirFile.mArg.e.mEntry = &entry;
        dirFile.mArg.e.mSkipString = 0;
        if (FSi_TranslateCommand(&dirFile, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == ARCHIVE_RESULT_SUCCESS) {
            do {
                if (entry.mIsDirectory == 0 && entry.mId.mFileId.mFileId == target) {
                    break;
                }
            } while (FSi_TranslateCommand(&dirFile, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == ARCHIVE_RESULT_SUCCESS);
        }
        result = entry.mNameLen + 1;
        MI_CpuCopy8(entry.mName, buf + pos - result, result);
        pos -= result;
    } else {
        *(buf + pos - 1) = 0;
        pos -= 1;
    }
    while (dir != 0) {
        FSi_SeekDirDirect(&dirFile, dirFile.mParentId);
        dirFile.mArg.e.mEntry = &entry;
        dirFile.mArg.e.mSkipString = 0;
        *(buf + pos - 1) = '/';
        pos--;
        if (FSi_TranslateCommand(&dirFile, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == ARCHIVE_RESULT_SUCCESS) {
            do {
                if (entry.mIsDirectory != 0 && entry.mId.mDirId.h.mOwnId == dir) {
                    dir = entry.mNameLen;
                    MI_CpuCopy8(entry.mName, buf + pos - dir, dir);
                    pos -= dir;
                    break;
                }
            } while (FSi_TranslateCommand(&dirFile, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == ARCHIVE_RESULT_SUCCESS);
        }
        dir = dirFile.mProp.h.mOwnId;
    }
    return ARCHIVE_RESULT_SUCCESS;
}

// Open command by file number: reads the file range from the file table and opens it.
FSResult FSi_OpenFileFastCommand(FSFile *file) {
    FSArchive *arc = file->mArc;
    u32 index = file->mArg.d.mId.mFileId;
    u32 pos = index * 8;
    FSArchiveFAT entry;
    FSiSyncReadParam param;
    FSResult result;
    if (pos >= arc->mFatSize) {
        return ARCHIVE_RESULT_FAILED;
    }
    param.mArc = arc;
    param.mPos = arc->mFat + pos;
    result = FSi_ReadTable(&param, &entry, 8);
    if (result != ARCHIVE_RESULT_SUCCESS) {
        return result;
    }
    file->mArg.range.mStart = entry.mTop;
    file->mArg.range.mEnd = entry.mBottom;
    file->mArg.range.mFileId = index;
    return FSi_TranslateCommand(file, ARCHIVE_COMMAND_OPEN_BY_RANGE);
}

// Open command by byte range: sets the file range and position.
FSResult FSi_OpenFileDirectCommand(FSFile *p_file) {
    p_file->mProp.file.mStart = p_file->mArg.range.mStart;
    p_file->mPosition = p_file->mArg.range.mStart;
    p_file->mProp.file.mEnd = p_file->mArg.range.mEnd;
    p_file->mProp.file.mFileId = p_file->mArg.range.mFileId;
    return ARCHIVE_RESULT_SUCCESS;
}
