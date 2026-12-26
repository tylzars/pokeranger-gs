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

asm void MI_CpuCopy8(const void *src, void *dest, u32 size);

const u32 MBi_defaultLoadSegList[3] = {2, 0, 1};
const Unk020888b0 data_020a1954[3] = {{0x4000, 0x1000}, {0x7000, 0x1000}, {0, 0}};

const Unk020888b0 *data_020a9b5c = data_020a1954;

u8 data_020a9b60[4] = "rom";

BOOL MB_ReadSegment(FSFile *a0, SegmentBuffer *a1, u32 a2) {
    BOOL r = FALSE;

    if (a2 >= 0x164) {
        FSFile f;
        BOOL o = FALSE;
        u32 b;
        u32 c;
        u32 n = a2;
        u8 *p = (u8 *) a1;
        MBiCacheList *t = NULL;
        u32 *m = NULL;

        p += 0x160;
        n -= 0x160;
        if (a0 != NULL) {
            b = a0->mPosition - a0->mProp.w.mUnk_04;
            if (FS_ReadFile(a0, a1, 0x160) < 0x160) {
                n = 0;
            }
            c = a1->mUnk_080;
            if (c == 0) {
                c = 0x1000000;
            }
        } else {
            const SegmentBuffer *w = (const SegmentBuffer *) 0x027ffe00;

            c = w->mUnk_080;
            if (c == 0) {
                c = 0x1000000;
            }
            o = TRUE;
            FS_InitFile(&f);
            FS_OpenFileDirect(&f, FS_FindArchive(data_020a9b60, 3), 0, c + 0x88, -1);
            a0 = &f;
            b = f.mPosition - f.mProp.w.mUnk_04;
            MI_CpuCopy8(w, a1, 0x160);
            a1->mUnk_060 |= 0x406000;
        }
        if (n < 0x88) {
            n = 0;
        } else {
            FS_SeekFile(a0, b + c, 0);
            FS_ReadFile(a0, p, 0x88);
            p += 0x88;
            n -= 0x88;
        }
        if (n >= sizeof(MBiCacheList)) {
            t = (MBiCacheList *) p;
            MBi_InitCache(t);
            p += sizeof(MBiCacheList);
            n -= sizeof(MBiCacheList);
            MBi_AttachCacheBuffer(t, 0, 0x160, (u8 *) a1, MULTIBOOT_CACHE_FIXED);
            {
                s32 i;
                const char *v;

                v = (const char *) a0->mArc;
                i = 0;
                while (i < 3 && v[i] != 0) {
                    i++;
                }
                MI_CpuCopy8(v, t->mArcName, i);
                t->mArcNameLen = i;
                *(const char **) t->mUnk_18 = v;
            }
        } else {
            n = 0;
        }
        if (n < 16) {
            n = 0;
        } else {
            m = (u32 *) p;
            m[0] = 0;
            m[1] = a1->mUnk_020 + (b + a0->mProp.w.mUnk_04);
            m[2] = a1->mUnk_030 + (b + a0->mProp.w.mUnk_04);
            p += 16;
            n -= 16;
        }
        if (n >= a1->mMainRamRange[1] + a1->mSubRamRange[1]) {
            u32 s = a0->mProp.w.mUnk_04;

            FS_SeekFile(a0, m[1] - s, 0);
            FS_ReadFile(a0, p, a1->mMainRamRange[1]);
            MBi_AttachCacheBuffer(t, m[1], a1->mMainRamRange[1], p, MULTIBOOT_CACHE_FIXED);
            p += a1->mMainRamRange[1];
            FS_SeekFile(a0, m[2] - s, 0);
            FS_ReadFile(a0, p, a1->mSubRamRange[1]);
            MBi_AttachCacheBuffer(t, m[2], a1->mSubRamRange[1], p, MULTIBOOT_CACHE_FIXED);
            r = TRUE;
        } else if (n >= 0x4400 * 3) {
            u32 v;
            u32 s;

            s = a0->mProp.w.mUnk_04;
            v = m[1];
            FS_SeekFile(a0, v - s, 0);
            FS_ReadFile(a0, p, 0x4400);
            MBi_AttachCacheBuffer(t, v, 0x4400, p, MULTIBOOT_CACHE_FIXED);
            v += 0x4400;
            p += 0x4400;
            FS_SeekFile(a0, v - s, 0);
            FS_ReadFile(a0, p, 0x4400);
            MBi_AttachCacheBuffer(t, v, 0x4400, p, MULTIBOOT_CACHE_LOADED);
            v += 0x4400;
            p += 0x4400;
            FS_SeekFile(a0, v - s, 0);
            FS_ReadFile(a0, p, 0x4400);
            MBi_AttachCacheBuffer(t, v, 0x4400, p, MULTIBOOT_CACHE_LOADED);
            r = TRUE;
        }
        FS_SeekFile(a0, b, 0);
        if (o) {
            FS_CloseFile(&f);
            if (r) {
                u32 h[4];
                const Unk020888b0 *q = data_020a9b5c;

                h[0] = a1->mUnk_020;
                h[1] = a1->mMainRamRange[0] - a1->mUnk_020;
                h[2] = (u32) t->mList[1].mPtr - a1->mUnk_020;
                h[3] = a2;
                MBi_ReadSegmentHeader(h, 0x4000, 0x8000, 1);
                for (; q->mUnk_04 != 0; q++) {
                    MBi_ReadSegmentHeader(h, q->mUnk_00, q->mUnk_00 + q->mUnk_04, 0);
                }
                {
                    u32 v = a1->mMainRamRange[0];
                    u32 w = (u32) AutoloadCallback;
                    u8 *z = t->mList[1].mPtr;

                    z += w - v;
                    *(u32 *) z = 0xe12fff1e;
                }
            }
        }
        if (r) {
            DC_FlushRange(a1, a2);
        }
    }
    return r;
}

asm void MI_CpuFill8(void *dest, u8 data, u32 size);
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
s32 MBi_IsTaskAvailable(void);

s32 MB_RegisterFile(MBGameRegistry *a0, SegmentBuffer *a1) {
    u8 v1 = 0xff;
    u32 v2;
    u8 i;
    u8 v4;
    u8 v6;
    struct Unk02087454E *v3;

    v2 = OS_DisableInterrupts();
    if (MBi_IsStarted() == 0) {
        OS_RestoreInterrupts(v2);
        return 0;
    }
    if (mbc->mEntryCount + 1 > 16) {
        OS_RestoreInterrupts(v2);
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if (mbc->mUnk_1788[i].mUnk_5b8 == a0) {
            OS_RestoreInterrupts(v2);
            return 0;
        }
        if (mbc->mUnk_1788[i].mUnk_5ca == 0) {
            v1 = i;
            break;
        }
    }
    if (i == 16) {
        OS_RestoreInterrupts(v2);
        return 0;
    }
    mbc->mUnk_1788[v1].mUnk_5b8 = a0;
    v3 = &mbc->mUnk_1788[v1];
    MBi_MakeDownloadFileInfo((Unk02089030 *) &v3->mUnk_000, a1);
    MI_CpuCopy8(a0->mUserParam, v3->mUnk_0c4, 0x20);
    if (MBi_MakeBlockInfoTable((MB_BlockInfoTable *) &mbc->mUnk_1788[v1].mUnk_5a4,
                               (MBDownloadFileInfo *) &v3->mUnk_000) == 0) {
        OS_RestoreInterrupts(v2);
        return 0;
    }
    MBi_MakeGameInfo((GameInfoEntry *) &mbc->mUnk_1788[v1].mUnk_0e4, a0, &mbc->mUser);
    mbc->mUnk_1788[v1].mUnk_0e4.mUnk_4b5 = v1;
    MB_AddGameInfo((struct GameInfoEntry *) &mbc->mUnk_1788[v1].mUnk_0e4);
    v4 = gNextSeqNoFixed;
    v6 = v4 + 1;
    mbc->mUnk_1788[v1].mUnk_0e4.mUnk_4b3 = v4;
    mbc->mUnk_1788[v1].mUnk_5c6 = 1;
    mbc->mUnk_1788[v1].mUnk_5bc = a1;
    mbc->mUnk_1788[v1].mUnk_5cc = &a1->mCacheList;
    mbc->mUnk_1788[v1].mUnk_5d0 = a1->mCardMapping;
    gNextSeqNoFixed = v6;
    if (mbc->mUnk_1788[v1].mUnk_5cc->mList[3].mState != 0 && MBi_IsTaskAvailable() == 0) {
        MBi_InitTaskInfo(&mbc->mCurTask);
        MBi_InitTaskThread(&mbc->mTaskWork, 0x800);
    }
    mbc->mUnk_1788[v1].mUnk_5ca = 1;
    mbc->mEntryCount++;
    OS_RestoreInterrupts(v2);
    return 1;
}

extern const u32 MBi_defaultLoadSegList[];

void MBi_MakeDownloadFileInfo(Unk02089030 *record, SegmentBuffer *source) {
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
    MI_CpuCopy8(src, record->mAuthCode, 136);
}
