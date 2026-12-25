#include "code_0207dcf4.h"
#include "cache_flush_and_invalidate.h"
#include "code_020792f0.h"
#include "code_02079d64.h"

s32 func_0207d9f0(FSOverlayInfo *a0);
extern Unk0207dcf4 data_020aa084_end[];
extern Unk0207dcf4 data_020aa084[];
void MIi_UncompressBackward(void *bottom);
void func_0207e930(void *a0, const void *a1, s32 a2, const u8 *a3, s32 a4);
extern Unk020a9834 data_020a9834;

u32 func_0207dcf4(const Unk0207dcf4 *v1, const u8 *v2, u32 v3) {
    u8 d[0x14];
    u8 e[0x40];
    u32 f;
    u32 *g;

    MI_CpuFill8(d, 0, sizeof(d));
    MI_CpuCopy8(data_020a9834.mUnk_00, e, data_020a9834.mUnk_04);
    func_0207e930(d, v2, v3, e, data_020a9834.mUnk_04);
    f = 0;
    g = d;
    do {
        if (*g != *((u32 *) ((u8 *) v1 + f))) {
            break;
        }
        f = (u32) (f + 4);
        g++;
    } while (f < 0x14);
    return f == 0x14;
}

void func_0207dd88(FSOverlayInfo *info) {
    s32 b;
    u32 c;
    void (**d)(void);
    void (**e)(void);

    b = func_0207d9f0(info);
    if (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == 2) {
        c = 0;
        if (info->mCompressedSizeAndFlags.f.mFlag & 2) {
            if (info->mId < (data_020aa084_end - data_020aa084)) {
                c = func_0207dcf4(&data_020aa084[info->mId], info->mRamAddress, b);
            }
        }
        if (c == 0) {
            MI_CpuFill8(info->mRamAddress, 0, b);
            func_020793c0();
            return;
        }
    }
    if (info->mCompressedSizeAndFlags.f.mFlag & 1) {
        MIi_UncompressBackward(info->mRamAddress + b);
    }
    DC_FlushRange(info->mRamAddress, info->mRamSize);
    d = info->mSinitInit;
    e = info->mSinitInitEnd;
    for (; d < e; d++) {
        if (*d != 0) {
            (*d)();
        }
    }
}
