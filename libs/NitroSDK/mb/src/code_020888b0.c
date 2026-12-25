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

asm void MI_CpuCopy8(const void *src, void *dest, u32 size);

const Unk020888b0 data_020a1954[3] = {{0x4000, 0x1000}, {0x7000, 0x1000}, {0, 0}};

const Unk020888b0 *data_020a9b5c = data_020a1954;

u8 data_020a9b60[4] = "rom";

BOOL func_020888b0(FSFile *a0, SegmentBuffer *a1, u32 a2) {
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
            if (func_0207d6e4(a0, a1, 0x160) < 0x160) {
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
            func_0207d490(&f, FS_FindArchive(data_020a9b60, 3), 0, c + 0x88, -1);
            a0 = &f;
            b = f.mPosition - f.mProp.w.mUnk_04;
            MI_CpuCopy8(w, a1, 0x160);
            a1->mUnk_060 |= 0x406000;
        }
        if (n < 0x88) {
            n = 0;
        } else {
            FS_SeekFile(a0, b + c, 0);
            func_0207d6e4(a0, p, 0x88);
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
            func_0207d6e4(a0, p, a1->mMainRamRange[1]);
            MBi_AttachCacheBuffer(t, m[1], a1->mMainRamRange[1], p, MULTIBOOT_CACHE_FIXED);
            p += a1->mMainRamRange[1];
            FS_SeekFile(a0, m[2] - s, 0);
            func_0207d6e4(a0, p, a1->mSubRamRange[1]);
            MBi_AttachCacheBuffer(t, m[2], a1->mSubRamRange[1], p, MULTIBOOT_CACHE_FIXED);
            r = TRUE;
        } else if (n >= 0x4400 * 3) {
            u32 v;
            u32 s;

            s = a0->mProp.w.mUnk_04;
            v = m[1];
            FS_SeekFile(a0, v - s, 0);
            func_0207d6e4(a0, p, 0x4400);
            MBi_AttachCacheBuffer(t, v, 0x4400, p, MULTIBOOT_CACHE_FIXED);
            v += 0x4400;
            p += 0x4400;
            FS_SeekFile(a0, v - s, 0);
            func_0207d6e4(a0, p, 0x4400);
            MBi_AttachCacheBuffer(t, v, 0x4400, p, MULTIBOOT_CACHE_LOADED);
            v += 0x4400;
            p += 0x4400;
            FS_SeekFile(a0, v - s, 0);
            func_0207d6e4(a0, p, 0x4400);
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
