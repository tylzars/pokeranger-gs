#include "code_020888b0.h"
#include "cache_flush_and_invalidate.h"
#include "code_0207c77c.h"
#include "code_0207d19c.h"
#include "code_0207d490.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "code_0208bb18.h"
#include "fs_file_seek.h"
#include "multiboot_segment_read.h"
#include "main/code_02000aac.h"
#include "types.h"
#include "code_020892e8.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02089e44.h"
#include "code_02079d64.h"
#include "multiboot_beacon_and_game_info.h"
#include "code_020897c0.h"
#include "code_0208bd44.h"
#include "code_0208bdc4.h"
#include "multiboot_file_register.h"

const u32 MBi_defaultLoadSegList[3] = {2, 0, 1};
const SegmentRange mbi_seg_header_default[3] = {{0x4000, 0x1000}, {0x7000, 0x1000}, {0, 0}};

const SegmentRange *mbi_seg_header = mbi_seg_header_default;

u8 gSegmentRomArchiveName[4] = "rom";

BOOL MB_ReadSegment(FSFile *file, SegmentBuffer *buffer, u32 bufferSize) {
    BOOL r = FALSE;

    if (bufferSize >= 0x164) {
        FSFile f;
        BOOL o = FALSE;
        u32 b;
        u32 c;
        u32 n = bufferSize;
        u8 *p = (u8 *) buffer;
        MBiCacheList *t = NULL;
        u32 *m = NULL;

        p += 0x160;
        n -= 0x160;
        if (file != NULL) {
            b = file->mPosition - file->mProp.w.mUnk_04;
            if (FS_ReadFile(file, buffer, 0x160) < 0x160) {
                n = 0;
            }
            c = buffer->mRomSize;
            if (c == 0) {
                c = 0x1000000;
            }
        } else {
            const SegmentBuffer *w = (const SegmentBuffer *) 0x027ffe00;

            c = w->mRomSize;
            if (c == 0) {
                c = 0x1000000;
            }
            o = TRUE;
            FS_InitFile(&f);
            FS_OpenFileDirect(&f, FS_FindArchive(gSegmentRomArchiveName, 3), 0, c + 0x88, -1);
            file = &f;
            b = f.mPosition - f.mProp.w.mUnk_04;
            MI_CpuCopy8(w, buffer, 0x160);
            buffer->mRomCtrl |= 0x406000;
        }
        if (n < 0x88) {
            n = 0;
        } else {
            FS_SeekFile(file, b + c, 0);
            FS_ReadFile(file, p, 0x88);
            p += 0x88;
            n -= 0x88;
        }
        if (n >= sizeof(MBiCacheList)) {
            t = (MBiCacheList *) p;
            MBi_InitCache(t);
            p += sizeof(MBiCacheList);
            n -= sizeof(MBiCacheList);
            MBi_AttachCacheBuffer(t, 0, 0x160, (u8 *) buffer, MULTIBOOT_CACHE_FIXED);
            {
                s32 i;
                const char *v;

                v = (const char *) file->mArc;
                i = 0;
                while (i < 3 && v[i] != 0) {
                    i++;
                }
                MI_CpuCopy8(v, t->mArcName, i);
                t->mArcNameLen = i;
                t->mArchive = (struct FSArchive *) v;
            }
        } else {
            n = 0;
        }
        if (n < 16) {
            n = 0;
        } else {
            m = p;
            m[0] = 0;
            m[1] = buffer->mMainRomOffset + (b + file->mProp.w.mUnk_04);
            m[2] = buffer->mSubRomOffset + (b + file->mProp.w.mUnk_04);
            p += 16;
            n -= 16;
        }
        if (n >= buffer->mMainRamRange[1] + buffer->mSubRamRange[1]) {
            u32 s = file->mProp.w.mUnk_04;

            FS_SeekFile(file, m[1] - s, 0);
            FS_ReadFile(file, p, buffer->mMainRamRange[1]);
            MBi_AttachCacheBuffer(t, m[1], buffer->mMainRamRange[1], p, MULTIBOOT_CACHE_FIXED);
            p += buffer->mMainRamRange[1];
            FS_SeekFile(file, m[2] - s, 0);
            FS_ReadFile(file, p, buffer->mSubRamRange[1]);
            MBi_AttachCacheBuffer(t, m[2], buffer->mSubRamRange[1], p, MULTIBOOT_CACHE_FIXED);
            r = TRUE;
        } else if (n >= 0x4400 * 3) {
            u32 v;
            u32 s;

            s = file->mProp.w.mUnk_04;
            v = m[1];
            FS_SeekFile(file, v - s, 0);
            FS_ReadFile(file, p, 0x4400);
            MBi_AttachCacheBuffer(t, v, 0x4400, p, MULTIBOOT_CACHE_FIXED);
            v += 0x4400;
            p += 0x4400;
            FS_SeekFile(file, v - s, 0);
            FS_ReadFile(file, p, 0x4400);
            MBi_AttachCacheBuffer(t, v, 0x4400, p, MULTIBOOT_CACHE_LOADED);
            v += 0x4400;
            p += 0x4400;
            FS_SeekFile(file, v - s, 0);
            FS_ReadFile(file, p, 0x4400);
            MBi_AttachCacheBuffer(t, v, 0x4400, p, MULTIBOOT_CACHE_LOADED);
            r = TRUE;
        }
        FS_SeekFile(file, b, 0);
        if (o) {
            FS_CloseFile(&f);
            if (r) {
                u32 h[4];
                const SegmentRange *q = mbi_seg_header;

                h[0] = buffer->mMainRomOffset;
                h[1] = buffer->mMainRamRange[0] - buffer->mMainRomOffset;
                h[2] = (u32) t->mList[1].mPtr - buffer->mMainRomOffset;
                h[3] = bufferSize;
                MBi_ReadSegmentHeader(h, 0x4000, 0x8000, 1);
                for (; q->mSize != 0; q++) {
                    MBi_ReadSegmentHeader(h, q->mOffset, q->mOffset + q->mSize, 0);
                }
                {
                    u32 v = buffer->mMainRamRange[0];
                    u32 w = (u32) AutoloadCallback;
                    u8 *z = t->mList[1].mPtr;

                    z += w - v;
                    *(u32 *) z = 0xe12fff1e;
                }
            }
        }
        if (r) {
            DC_FlushRange(buffer, bufferSize);
        }
    }
    return r;
}

asm void MI_CpuCopy8(const void *src, void *dest, u32 size);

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
    if (mbc->mFiles[fileNo].mCacheList->mList[3].mState != 0 && MBi_IsTaskAvailable() == 0) {
        MBi_InitTaskInfo(&mbc->mCurTask);
        MBi_InitTaskThread(&mbc->mTaskWork, 0x800);
    }
    mbc->mFiles[fileNo].mEntryUsed = 1;
    mbc->mEntryCount++;
    OS_RestoreInterrupts(savedInterrupts);
    return 1;
}

extern const u32 MBi_defaultLoadSegList[];

void MBi_MakeDownloadFileInfo(MBDownloadFileInfo *record, SegmentBuffer *source) {
    const u32 *t;
    u32 limit;
    MbSegmentInfo *s;
    s32 i;
    u8 *src;

    limit = 0x022c0000;
    record->mArm9EntryAddr = source->mMainEntryAddress;
    src = source->mAuthCode;
    record->mArm7EntryAddr = source->mSubEntryAddress;
    t = MBi_defaultLoadSegList;
    s = record->mSeg;
    for (i = 0; i < 3; i++) {
        MBi_SetSegmentInfo(source, t, s, &limit);
        s++;
        t++;
    }
    MI_CpuCopy8(src, record->mAuthCode, sizeof(record->mAuthCode));
}
