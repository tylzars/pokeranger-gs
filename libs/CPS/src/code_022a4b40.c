#include "types.h"
#include "code_022a3c48.h"
#include "code_02078944.h"
#include "code_022a3744.h"
#include "code_022a4b10.h"
#include "code_02079d64.h"

typedef s32 (*FN)();
extern u8 gSendFailed[];
s32 func_ov004_022a04fc();

// non-matching: frame, regs, order: 150 words differ (first +0xc)
s32 func_ov004_022a4b40(s32 a0, u32 a1, s32 a2, s32 a3, u32 a4) {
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
    s64 v11;
    s32 v12;
    s64 v13;
    s32 v14;
    u32 v15;
    s32 v16;
    s32 v17;
    u32 v18;
    u32 v19;
    u16 v20;
    s32 v21;
    s32 v22;
    u16 v23;
    s32 v24;
    s32 v25;
    u8 sp0[4];
    u8 sp4[12];
    u8 sp10[48];

    *(u16 *) ((u8 *) sp4) = (s32) a2 << 8 | (s32) a2 >> 8;
    v1 = 0;
    *(u16 *) ((u8 *) sp4 + 6) = v1;
    if (a1 != 0x20) {
        v2 = 1;
        *(u16 *) ((u8 *) sp4 + 2) = v2;
    } else {
        v2 = 0x1001;
        *(u16 *) ((u8 *) sp4 + 2) = v2;
    }
    *(u16 *) ((u8 *) sp4 + 4) = 0x100;
    v3 = (s32) sp10;
    *(u16 *) ((u8 *) sp4 + 8) = v1;
    *(u16 *) ((u8 *) sp4 + 0xa) = v1;
    *(s32 *) ((u8 *) sp0) = v1;
    v4 = *(u8 *) ((u8 *) a0);
    v5 = (s32) a0 + 1;
    v6 = v3 + 1;
    if (v4 != 0) {
        v7 = 0;
        v8 = (s32) sp4;
        do {
            if (v4 != 0x2e) {
                if (v6 - v8 >= 0x3c) {
                    return -1;
                }
                v1 = v7 + 1;
                v7 = v1;
                *(s32 *) ((u8 *) sp0) = v1;
                *(u8 *) ((u8 *) v6) = v4;
                v6++;
            } else {
                *(u8 *) ((u8 *) v3) = v1;
                v3 = v6;
                v7 = 0;
                v1 = 0;
                *(s32 *) ((u8 *) sp0) = 0;
                v6++;
            }
            v4 = *(u8 *) ((u8 *) v5);
            v5++;
        } while (v4 != 0);
    }
    *(u8 *) ((u8 *) v3) = *(s32 *) ((u8 *) sp0);
    *(u8 *) ((u8 *) v6) = 0;
    *(u8 *) ((u8 *) v6 + 1) = a1 >> 8;
    *(u8 *) ((u8 *) v6 + 2) = a1;
    *(u8 *) ((u8 *) v6 + 3) = 0;
    v9 = (s32) sp4;
    *(u8 *) ((u8 *) v6 + 4) = 1;
    func_ov004_022a3d1c(v9, v6 + 5 - v9);
    v10 = 0;
    v11 = OS_GetTick();
    v12 = (s32) (v11 >> 16);
    while (((FN) * (s32 *) ((u8 *) gSendFailed + 0x48))() != 0 && v10 == 0) {
        v13 = OS_GetTick();
        if ((s32) (v13 >> 16) - v12 < 0xf) {
            if (func_ov004_022a3db4() == 0) {
                func_ov004_022a04fc();
            } else {
                v14 = func_ov004_022a3814((s32) sp0);
                v15 = *(s32 *) ((u8 *) sp0);
                if (v15 > 0xc) {
                    v16 = *(u16 *) ((u8 *) v14);
                    if (a2 == (u16) ((v16 << 8) | (v16 >> 8))) {
                        v17 = *(u8 *) ((u8 *) v14 + 3) & 0xf;
                        if (v17 == 3) {
                            v10 = -1;
                        } else if (v17 == 0) {
                            v18 = v14 + v15;
                            v19 = v14 + 0xc;
                            v20 = *(u8 *) ((u8 *) v14 + 5) | (*(u8 *) ((u8 *) v14 + 4) << 8);
                            v21 = v20 - 1;
                            if (v20 != 0) {
                                do {
                                    v19 = dns_skipname(v19) + 4;
                                    v21--;
                                } while (v21 != 0);
                            }
                            while (v19 < v18) {
                                v22 = dns_skipname(v19);
                                v23 = *(u8 *) ((u8 *) v22 + 9) | (*(u8 *) ((u8 *) v22 + 8) << 8);
                                if (a1 == (u16) (*(u8 *) ((u8 *) v22 + 1) | (*(u8 *) ((u8 *) v22) << 8))) {
                                    if (a1 != 0xc) {
                                        v24 = v22 + 8;
                                        v25 = v22 + 6;
                                        v10 =
                                            (u16) (*(u8 *) ((u8 *) v24 + v23 + 1) | (*(u8 *) ((u8 *) v24 + v23) << 8)) |
                                            (u16) (*(u8 *) ((u8 *) v25 + v23 + 1) | (*(u8 *) ((u8 *) v25 + v23) << 8))
                                                << 0x10;
                                        break;
                                    }
                                    if (v23 > a4) {
                                        v10 = 2;
                                        break;
                                    }
                                    MI_CpuCopy8(v22 + 0xa, a3, v23);
                                    v10 = 1;
                                    break;
                                }
                                v19 = v22 + (v23 + 0xa);
                            }
                        }
                    }
                }
                CPS_SocConsume(*(s32 *) ((u8 *) sp0));
            }
            continue;
        }
        break;
    }
    return v10;
}
