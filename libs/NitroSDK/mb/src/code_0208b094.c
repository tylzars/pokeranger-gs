#include "types.h"
#include "multiboot_communication.h"
#include "code_02085554.h"
#include "processor_interrupt_flags_and_halt.h"
#include "mi_memory.h"
#include "code_02079d64.h"
#include "code_0208b02c.h"

extern u8 data_020cf500[];

// non-matching: pool, regs, order: 62 words differ (first +0xc)
s32 func_0208b094(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    u32 v14;

    v1 = *(s32 *) ((u8 *) data_020cf500 + 0xc);
    if (v1 != 0) {
        v2 = *(u16 *) ((u8 *) v1 + 0x1316);
    }
    v3 = a3;
    if (v1 != 0 && v2 != 0) {
        return 2;
    }
    v4 = (s32) a0 + 0x1f & ~0x1f;
    v5 = (v4 + 0x1e1f) & ~0x1f;
    if (v3 == 0x10000) {
        v3 = ((s32(*)()) WM_GetNextTgid)();
    }
    v6 = ((s32(*)()) OS_DisableInterrupts)();
    *(u16 *) ((u8 *) ((u8 *) &data_020a9b64) + 6) = 0xffff;
    *(u16 *) ((u8 *) ((u8 *) &data_020a9b64)) = 5;
    *(u16 *) ((u8 *) ((u8 *) &data_020a9b64) + 2) = 0x28;
    *(u16 *) ((u8 *) ((u8 *) &data_020a9b64) + 4) = 0x28;
    *(s32 *) ((u8 *) ((u8 *) &data_020a9b64) + 0xc) = 1;
    *(u16 *) ((u8 *) data_020cf500) = a4;
    *(s32 *) ((u8 *) data_020cf500 + 8) = v4;
    *(s32 *) ((u8 *) data_020cf500 + 0xc) = v5;
    ((s32(*)()) func_02079c2c)(0, v4, 0x1e00);
    ((s32(*)()) MIi_CpuClear16)(0, v5, 0x1340);
    v7 = v4 + 0x530;
    v8 = 0;
    if (*(u8 *) ((u8 *) a1 + 1) > 0) {
        do {
            v9 = *(u16 *) ((u8 *) a1 + (v8 << 1) + 2);
            v8++;
            *(u16 *) ((u8 *) v7) = v9;
            v7 += 2;
        } while (v8 < *(u8 *) ((u8 *) a1 + 1));
    }
    v10 = v4 + 0x538;
    v11 = 0;
    v12 = *(s32 *) ((u8 *) ((u8 *) &data_020a9b64) + 8);
    do {
        v13 = *(u16 *) ((u8 *) v12);
        switch (v13) {
            case 0:
                break;
                break;
        }
        v12 += 2;
        v11++;
        *(s32 *) ((u8 *) ((u8 *) &data_020a9b64) + 8) = v12;
        *(u16 *) ((u8 *) v10) = v13;
        v10 += 2;
    } while (v11 < 0x10);
    ((s32(*)()) MI_CpuCopy8)(a1, v5 + 0x1300, 0x16);
    v14 = *(u8 *) ((u8 *) a1 + 1);
    if (v14 < 0xa) {
        *(u16 *) ((u8 *) v5 + (v14 << 1) + 0x1302) = 0;
    }
    *(u16 *) ((u8 *) v4 + 0x500) = 0x100;
    *(u16 *) ((u8 *) v4 + 0x502) = 8;
    *(u16 *) ((u8 *) v4 + 0x518) = 0;
    *(u16 *) ((u8 *) v4 + 0x51a) = 0;
    *(u16 *) ((u8 *) v4 + 0x52c) = 1;
    *(s32 *) ((u8 *) v4 + 0x504) = v5 + 0x400;
    *(u16 *) ((u8 *) v4 + 0xe) = 0;
    *(u16 *) ((u8 *) v4 + 0x12) = 0;
    *(u16 *) ((u8 *) v4 + 0x16) = 1;
    *(u16 *) ((u8 *) v4 + 0x14) = 0;
    *(s32 *) ((u8 *) v4 + 8) = a2;
    *(u16 *) ((u8 *) v4 + 0xc) = v3;
    *(u16 *) ((u8 *) v4 + 0x18) = ((s32(*)()) MBi_GetBeaconPeriodDispersion)() + 0xc8;
    *(u16 *) ((u8 *) v4 + 0x10) = 0xf;
    *(u8 *) ((u8 *) v4 + 0x50c) = 0;
    *(u8 *) ((u8 *) v4 + 0x50d) = 0;
    *(u16 *) ((u8 *) v5 + 0x1316) = 1;
    *(s32 *) ((u8 *) v5 + 0x131c) = 0;
    ((s32(*)()) OS_RestoreInterrupts)(v6);
    return 0;
}
