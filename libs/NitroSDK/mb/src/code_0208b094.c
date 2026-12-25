#include "types.h"
#include "multiboot_communication.h"
#include "code_02085554.h"
#include "processor_interrupt_flags_and_halt.h"
#include "mi_memory.h"
#include "code_02079d64.h"
#include "code_0208b02c.h"
#include "code_0208b958.h"
#include "code_0208b094.h"

// non-matching: sched: 3 words differ (first +0x10c)
s32 func_0208b094(u8 *a0, MBUserInfo *a1, s32 a2, s32 a3, s32 a4) {
    struct Unk0208b958B *v1;
    MB_CommPWork *v2;
    u32 v3;
    s32 i;
    u16 v4;
    u16 *v5;
    u16 *v6;
    s32 j;

    if (data_020cf500.mUnk_0c != NULL && data_020cf500.mUnk_0c->mIsMbInitialized != 0) {
        return 2;
    }
    v1 = (struct Unk0208b958B *) (((u32) a0 + 31) & ~31);
    v2 = (MB_CommPWork *) (((u32) v1 + sizeof(*v1) + 31) & ~31);
    if (a3 == 0x10000) {
        a3 = WM_GetNextTgid();
    }
    v3 = OS_DisableInterrupts();
    data_020a9b64.mUnk_06 = 0xffff;
    data_020a9b64.mUnk_00 = 5;
    data_020a9b64.mUnk_02 = 40;
    data_020a9b64.mUnk_04 = 40;
    data_020a9b64.mUnk_0c = 1;
    data_020cf500.mUnk_00 = a4;
    data_020cf500.mUnk_08 = v1;
    data_020cf500.mUnk_0c = v2;
    func_02079c2c(0, v1, sizeof(struct Unk0208b958B));
    MIi_CpuClear16(0, v2, 0x1340);
    v5 = v1->mUnk_530;
    i = 0;
    if (i < a1->mNameLength) {
        do {
            *v5++ = a1->mName[i];
            i++;
        } while (i < a1->mNameLength);
    }
    v6 = v1->mUnk_538;
    j = 0;
    do {
        v4 = *data_020a9b64.mUnk_08;
        if (v4 == 0) {
            break;
        }
        data_020a9b64.mUnk_08++;
        j++;
        *v6 = v4;
        v6++;
    } while (j < 16);
    MI_CpuCopy8(a1, &v2->mUser, sizeof(MBUserInfo));
    if (a1->mNameLength < 10) {
        v2->mUser.mName[a1->mNameLength] = 0;
    }
    v1->mUnk_500 = 0x100;
    v1->mUnk_502 = 8;
    v1->mUnk_518 = 0;
    v1->mUnk_51a = 0;
    v1->mUnk_52c = 1;
    v1->mUnk_504 = (s32) v2->mRecvBuffer;
    v1->mUnk_0e = 0;
    v1->mUnk_12 = 0;
    v1->mUnk_16 = 1;
    v1->mUnk_14 = 0;
    v1->mUnk_08 = a2;
    v1->mUnk_0c = a3;
    v1->mUnk_18 = MBi_GetBeaconPeriodDispersion() + 0xc8;
    v1->mUnk_10 = 15;
    v1->mUnk_50c = 0;
    v1->mUnk_50d = 0;
    v2->mIsMbInitialized = 1;
    v2->mStartMpBusy = 0;
    OS_RestoreInterrupts(v3);
    return 0;
}
