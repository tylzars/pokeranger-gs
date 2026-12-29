#include "multiboot_segment_read.h"
#include "cache_flush_and_invalidate.h"
#include "file_direct_open.h"
#include "file_open_close_and_wait.h"
#include "file_read.h"
#include "multiboot_cache_init.h"
#include "fs_file_seek.h"
#include "System/AutoloadCallback.h"
#include "multiboot_block_info_table.h"
#include "processor_interrupt_flags_and_halt.h"
#include "multiboot_parent_control.h"
#include "cpu_byte_fill_copy.h"
#include "multiboot_beacon_and_game_info.h"
#include "multiboot_game_info_beacons.h"
#include "multiboot_task_thread_init.h"
#include "multiboot_task_info_init.h"
#include "multiboot_file_register.h"

const u32 MBi_defaultLoadSegList[3] = {2, 0, 1};
const SegmentRange mbi_seg_header_default[3] = {{0x4000, 0x1000}, {0x7000, 0x1000}, {0, 0}};

const SegmentRange *mbi_seg_header = mbi_seg_header_default;

u8 gSegmentRomArchiveName[4] = "rom";

BOOL MB_ReadSegment(FSFile *file, SegmentBuffer *buffer, u32 bufferSize) {
    BOOL result = FALSE;

    if (bufferSize >= 0x164) {
        FSFile openedFile;
        BOOL openedHere = FALSE;
        u32 basePosition;
        u32 romSize;
        u32 remaining = bufferSize;
        u8 *writePos = (u8 *) buffer;
        MBiCacheList *rangeTable = NULL;
        u32 *offsetTable = NULL;

        writePos += sizeof(CARDRomHeader);
        remaining -= sizeof(CARDRomHeader);
        if (file != NULL) {
            basePosition = file->mPosition - file->mProp.file.mStart;
            if (FS_ReadFile(file, buffer, sizeof(CARDRomHeader)) < (s32) sizeof(CARDRomHeader)) {
                remaining = 0;
            }
            romSize = buffer->mRomSize;
            if (romSize == 0) {
                romSize = 0x1000000;
            }
        } else {
            const SegmentBuffer *systemHeader = (const SegmentBuffer *) 0x027ffe00;

            romSize = systemHeader->mRomSize;
            if (romSize == 0) {
                romSize = 0x1000000;
            }
            openedHere = TRUE;
            FS_InitFile(&openedFile);
            FS_OpenFileDirect(&openedFile, FS_FindArchive(gSegmentRomArchiveName, 3), 0, romSize + 0x88, -1);
            file = &openedFile;
            basePosition = openedFile.mPosition - openedFile.mProp.file.mStart;
            MI_CpuCopy8(systemHeader, buffer, sizeof(CARDRomHeader));
            buffer->mRomCtrl |= 0x406000;
        }
        if (remaining < 0x88) {
            remaining = 0;
        } else {
            FS_SeekFile(file, basePosition + romSize, FS_SEEK_FROM_START);
            FS_ReadFile(file, writePos, 0x88);
            writePos += 0x88;
            remaining -= 0x88;
        }
        if (remaining >= sizeof(MBiCacheList)) {
            rangeTable = (MBiCacheList *) writePos;
            MBi_InitCache(rangeTable);
            writePos += sizeof(MBiCacheList);
            remaining -= sizeof(MBiCacheList);
            MBi_AttachCacheBuffer(rangeTable, 0, sizeof(CARDRomHeader), (u8 *) buffer, MULTIBOOT_CACHE_FIXED);
            {
                s32 i;
                const char *arcName;

                arcName = (const char *) file->mArc;
                i = 0;
                while (i < 3 && arcName[i] != 0) {
                    i++;
                }
                MI_CpuCopy8(arcName, rangeTable->mArcName, i);
                rangeTable->mArcNameLen = i;
                rangeTable->mArchive = (struct FSArchive *) arcName;
            }
        } else {
            remaining = 0;
        }
        if (remaining < 16) {
            remaining = 0;
        } else {
            offsetTable = writePos;
            offsetTable[0] = 0;
            offsetTable[1] = buffer->mMainRomOffset + (basePosition + file->mProp.file.mStart);
            offsetTable[2] = buffer->mSubRomOffset + (basePosition + file->mProp.file.mStart);
            writePos += 16;
            remaining -= 16;
        }
        if (remaining >= buffer->mMainRamRange[1] + buffer->mSubRamRange[1]) {
            u32 fileStart = file->mProp.file.mStart;

            FS_SeekFile(file, offsetTable[1] - fileStart, FS_SEEK_FROM_START);
            FS_ReadFile(file, writePos, buffer->mMainRamRange[1]);
            MBi_AttachCacheBuffer(rangeTable, offsetTable[1], buffer->mMainRamRange[1], writePos,
                                  MULTIBOOT_CACHE_FIXED);
            writePos += buffer->mMainRamRange[1];
            FS_SeekFile(file, offsetTable[2] - fileStart, FS_SEEK_FROM_START);
            FS_ReadFile(file, writePos, buffer->mSubRamRange[1]);
            MBi_AttachCacheBuffer(rangeTable, offsetTable[2], buffer->mSubRamRange[1], writePos, MULTIBOOT_CACHE_FIXED);
            result = TRUE;
        } else if (remaining >= 0x4400 * 3) {
            u32 mainOffset;
            u32 fileStart;

            fileStart = file->mProp.file.mStart;
            mainOffset = offsetTable[1];
            FS_SeekFile(file, mainOffset - fileStart, FS_SEEK_FROM_START);
            FS_ReadFile(file, writePos, 0x4400);
            MBi_AttachCacheBuffer(rangeTable, mainOffset, 0x4400, writePos, MULTIBOOT_CACHE_FIXED);
            mainOffset += 0x4400;
            writePos += 0x4400;
            FS_SeekFile(file, mainOffset - fileStart, FS_SEEK_FROM_START);
            FS_ReadFile(file, writePos, 0x4400);
            MBi_AttachCacheBuffer(rangeTable, mainOffset, 0x4400, writePos, MULTIBOOT_CACHE_LOADED);
            mainOffset += 0x4400;
            writePos += 0x4400;
            FS_SeekFile(file, mainOffset - fileStart, FS_SEEK_FROM_START);
            FS_ReadFile(file, writePos, 0x4400);
            MBi_AttachCacheBuffer(rangeTable, mainOffset, 0x4400, writePos, MULTIBOOT_CACHE_LOADED);
            result = TRUE;
        }
        FS_SeekFile(file, basePosition, FS_SEEK_FROM_START);
        if (openedHere) {
            FS_CloseFile(&openedFile);
            if (result) {
                u32 segmentParams[4];
                const SegmentRange *headerSegment = mbi_seg_header;

                segmentParams[0] = buffer->mMainRomOffset;
                segmentParams[1] = buffer->mMainRamRange[0] - buffer->mMainRomOffset;
                segmentParams[2] = (u32) rangeTable->mList[1].mPtr - buffer->mMainRomOffset;
                segmentParams[3] = bufferSize;
                MBi_ReadSegmentHeader(segmentParams, 0x4000, 0x8000, 1);
                for (; headerSegment->mSize != 0; headerSegment++) {
                    MBi_ReadSegmentHeader(segmentParams, headerSegment->mOffset,
                                          headerSegment->mOffset + headerSegment->mSize, 0);
                }
                {
                    u32 mainAddress = buffer->mMainRamRange[0];
                    u32 callbackAddress = (u32) AutoloadCallback;
                    u8 *patchPos = rangeTable->mList[1].mPtr;

                    patchPos += callbackAddress - mainAddress;
                    *(u32 *) patchPos = 0xe12fff1e;
                }
            }
        }
        if (result) {
            DC_FlushRange(buffer, bufferSize);
        }
    }
    return result;
}

void MBi_ReadSegmentHeader(u32 *segmentHeader, u32 offsetStart, u32 offsetEnd, int fillFlag) {
    u32 rangeStart;
    if (offsetStart < (0x00004000u)) {
        offsetStart = (0x00004000u);
    }
    if ((0x00008000u) < offsetEnd) {
        offsetEnd = (0x00008000u);
    }
    rangeStart = *segmentHeader;
    if (offsetStart < rangeStart) {
        offsetStart = rangeStart;
    }
    if (offsetEnd > rangeStart + segmentHeader[3]) {
        offsetEnd = rangeStart + segmentHeader[3];
    }
    if (offsetStart < offsetEnd) {
        if (fillFlag != 0) {
            MI_CpuFill8((void *) (segmentHeader[2] + offsetStart), 0, offsetEnd - offsetStart);
            return;
        }
        MI_CpuCopy8((void *) (segmentHeader[1] + offsetStart), (void *) (segmentHeader[2] + offsetStart),
                    offsetEnd - offsetStart);
    }
}

u8 gNextSeqNoFixed;

s32 MB_RegisterFile(MBGameRegistry *registry, SegmentBuffer *source) {
    u8 fileNo = 0xff;
    u32 savedInterrupts;
    u8 i;
    u8 seqNo;
    u8 nextSeqNo;
    struct RegisteredFile *entry;

    savedInterrupts = OS_DisableInterrupts();
    if (MBi_IsStarted() == 0) {
        OS_RestoreInterrupts(savedInterrupts);
        return 0;
    }
    if (mbc->mEntryCount + 1 > 16) {
        OS_RestoreInterrupts(savedInterrupts);
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if (mbc->mFiles[i].mGameReg == registry) {
            OS_RestoreInterrupts(savedInterrupts);
            return 0;
        }
        if (mbc->mFiles[i].mEntryUsed == 0) {
            fileNo = i;
            break;
        }
    }
    if (i == 16) {
        OS_RestoreInterrupts(savedInterrupts);
        return 0;
    }
    mbc->mFiles[fileNo].mGameReg = registry;
    entry = &mbc->mFiles[fileNo];
    MBi_MakeDownloadFileInfo(&entry->mDownloadInfo, source);
    MI_CpuCopy8(registry->mUserParam, entry->mDownloadInfo.mReserved, sizeof(entry->mDownloadInfo.mReserved));
    if (MBi_MakeBlockInfoTable(&mbc->mFiles[fileNo].mBlockInfoTable, &entry->mDownloadInfo) == 0) {
        OS_RestoreInterrupts(savedInterrupts);
        return 0;
    }
    MBi_MakeGameInfo(&mbc->mFiles[fileNo].mGameInfo, registry, &mbc->mUser);
    mbc->mFiles[fileNo].mGameInfo.mFileNo = fileNo;
    MB_AddGameInfo(&mbc->mFiles[fileNo].mGameInfo);
    seqNo = gNextSeqNoFixed;
    nextSeqNo = seqNo + 1;
    mbc->mFiles[fileNo].mGameInfo.mSeqNoFixed = seqNo;
    mbc->mFiles[fileNo].mGameinfoChildBmp = 1;
    mbc->mFiles[fileNo].mSrcAdr = source;
    mbc->mFiles[fileNo].mCacheList = &source->mCacheList;
    mbc->mFiles[fileNo].mCardMapping = source->mCardMapping;
    gNextSeqNoFixed = nextSeqNo;
    if (mbc->mFiles[fileNo].mCacheList->mList[3].mState != MULTIBOOT_CACHE_EMPTY && MBi_IsTaskAvailable() == 0) {
        MBi_InitTaskInfo(&mbc->mCurTask);
        MBi_InitTaskThread(&mbc->mTaskWork, 0x800);
    }
    mbc->mFiles[fileNo].mEntryUsed = 1;
    mbc->mEntryCount++;
    OS_RestoreInterrupts(savedInterrupts);
    return 1;
}

void MBi_MakeDownloadFileInfo(MBDownloadFileInfo *record, SegmentBuffer *source) {
    const u32 *kinds;
    u32 limit;
    MbSegmentInfo *segment;
    s32 i;
    u8 *src;

    limit = 0x022c0000;
    record->mArm9EntryAddr = source->mMainEntryAddress;
    src = source->mAuthCode;
    record->mArm7EntryAddr = source->mSubEntryAddress;
    kinds = MBi_defaultLoadSegList;
    segment = record->mSeg;
    for (i = 0; i < 3; i++) {
        MBi_SetSegmentInfo(source, kinds, segment, &limit);
        segment++;
        kinds++;
    }
    MI_CpuCopy8(src, record->mAuthCode, sizeof(record->mAuthCode));
}
