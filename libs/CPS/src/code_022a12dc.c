#include "types.h"
#include "tcp_ip_stack.h"
#include "code_022a120c.h"
#include "code_022a0a28.h"
#include "code_02079d64.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_022a0abc.h"

struct Unkov004_022f3164_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x4];
};

struct Unkov004_022f2d06_9 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_9 *mUnk_08;
};

struct Unkov004_022a24f4_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov004_022f2c7c_4 {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 mUnk_01;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 (*mUnk_14)();
    /* 018 */ s32 (*mUnk_18)();
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u32 mUnk_30;
    /* 034 */ u32 mUnk_34;
    /* 038 */ u32 mUnk_38;
    /* 03c */ s32 (*mUnk_3c)();
    /* 040 */ s32 (*mUnk_40)();
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 (*mUnk_48)();
    /* 04c */ u32 mUnk_4c;
    /* 050 */ u32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s64 mUnk_68;
    /* 070 */ s64 mUnk_70;
    /* 078 */ s64 mUnk_78;
    /* 080 */ u8 pad_80[0x9c];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ void *mUnk_120;
    /* 124 */ u8 pad_124[0x4];
    /* 128 */ s32 mUnk_128;
    /* 12c */ void *mUnk_12c;
    /* 130 */ u8 pad_130[0x30];
    /* 160 */ s32 mUnk_160;
};

struct Unkov004_022b304c {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

extern struct Unkov004_022f3164_2 CPSMyMac[];
extern struct Unkov004_022b304c data_ov004_022b304c;
extern struct Unkov004_022f2c7c_4 gSendFailed;
s32 func_ov004_022a0b44();

// non-matching: order: 6 words differ (first +0x28)
void func_ov004_022a12dc(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    u16 v1;
    u16 v2;
    struct Unkov004_022a24f4_2 *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a1 + 0x14 + a3;
    v2 = a5;
    *(u16 *) ((u8 *) a0 - 0x12) = (v1 << 8) | (v1 >> 8);
    *(u16 *) ((u8 *) a0 - 0xe) = (v2 << 8) | (v2 >> 8);
    *(u16 *) ((u8 *) a0 - 0xa) = 0;
    v3 = calc_checksum(a0 - 0x14, 0x14);
    *(u16 *) ((u8 *) a0 - 0xa) = (s32) v3 << 8 | (s32) v3 >> 8;
    if (a4 != 0x7f000001) {
        v4 = gSendFailed.mUnk_50;
        if (a4 != v4) {
            send_ether(a0 - 0x14, a1 + 0x14, a2, a3, a4, 0x800);
        }
    }
    if (a4 != 0x7f000001) {
        v5 = gSendFailed.mUnk_50;
        if (a4 != v5 && !is_multicast(a4)) {
            return;
        }
    }
    MI_CpuCopy8(&data_ov004_022b304c, a0 - 0x1c, 8);
    v6 = OS_DisableInterrupts();
    func_ov004_022a0b44(CPSMyMac, CPSMyMac, a0 - 0x1c, a1 + 0x1c, a2, a3);
    OS_RestoreInterrupts(v6);
}

// non-matching: order: 12 words differ (first +0x40)
void func_ov004_022a1404(s32 a0, s32 a1, s32 a2, s32 a3, u32 a4, u8 a5) {
    u16 v1;
    s32 v2;
    u16 v3;
    u16 v4;
    u16 v5;
    u16 v6;
    u32 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    s32 v11;

    *(u8 *) ((u8 *) a0 - 0x14) = 0x45;
    v1 = 0;
    *(u8 *) ((u8 *) a0 - 0x13) = v1;
    gSendFailed.mUnk_06 = gSendFailed.mUnk_06 + 1;
    v2 = gSendFailed.mUnk_06;
    *(u16 *) ((u8 *) a0 - 0x10) = (v2 << 8) | (v2 >> 8);
    *(u8 *) ((u8 *) a0 - 0xc) = 0x80;
    *(u8 *) ((u8 *) a0 - 0xb) = a5;
    v3 = gSendFailed.mUnk_50 >> 0x10;
    *(u16 *) ((u8 *) a0 - 8) = (v3 << 8) | (v3 >> 8);
    v4 = a4 >> 0x10;
    v5 = gSendFailed.mUnk_50;
    v6 = a4;
    *(u16 *) ((u8 *) a0 - 6) = (v5 << 8) | (v5 >> 8);
    v7 = a1;
    *(u16 *) ((u8 *) a0 - 4) = (v4 << 8) | (v4 >> 8);
    v8 = a2;
    v9 = a3;
    *(u16 *) ((u8 *) a0 - 2) = (v6 << 8) | (v6 >> 8);
    if (v7 > 0x5c8) {
        v10 = a0;
        while (v7 > 0x5c8) {
            func_ov004_022a12dc(a0, 0, v10, 0x5c8, a4, v1 | 0x2000);
            v7 -= 0x5c8;
            v10 += 0x5c8;
            v1 += 0xb9;
        }
        if (v7 != 0) {
            if (v9 != 0) {
                func_ov004_022a12dc(a0, 0, v10, v7, a4, v1 | 0x2000);
            } else {
                func_ov004_022a12dc(a0, 0, v10, v7, a4, v1);
            }
            v1 += v7 >> 3;
            v7 = 0;
        }
    }
    if ((u32) (v7 + v9) > 0x5c8) {
        do {
            v11 = 0x5c8 - v7;
            func_ov004_022a12dc(a0, v7, v8, v11, a4, v1 | 0x2000);
            v9 -= v11;
            v7 = 0;
            v8 += v11;
            v1 += 0xb9;
        } while (v9 > 0x5c8);
    }
    if (v7 + v9 == 0) {
        return;
    }
    func_ov004_022a12dc(a0, v7, v8, v9, a4, v1);
}

struct Unkov004_022a15fc {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x2c];
    /* 4c */ struct Unkov004_022a15fcB *mUnk_4c;
};

struct Unk020c6584 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk020c6594 *mUnk_04;
    /* 08 */ struct Unkov004_022a3f04 *mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
};

struct Unkov004_022a15fcB {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
};

extern struct Unk020c6584 OSi_ThreadInfo;

// non-matching: regs, order: 20 words differ (first +0x18)
void func_ov004_022a15fc(s32 a0, s32 a1, struct Unkov004_022a15fc *a2) {
    struct Unkov004_022a15fcB *v1;
    s32 v2;
    s32 v3;

    v1 = a2->mUnk_4c;
    v1->mUnk_22 = 8;
    v2 = gSendFailed.mUnk_04;
    v1->mUnk_26 = OSi_ThreadInfo.mUnk_04;
    v1->mUnk_24 = 0;
    a2->mUnk_0a = v2;
    gSendFailed.mUnk_04 = v2 + 1;
    v1->mUnk_28 = v2;
    v3 = invert_checksum((u16) calc_checksum_do(a0, a1, calc_checksum_do(&v1->mUnk_22, 8, 0)));
    v1->mUnk_24 = (v3 << 8) | (v3 >> 8);
    func_ov004_022a1404(&v1->mUnk_22, 8, a0, a1, a2->mUnk_1c, 1);
}

struct Unkov004_022a16acZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unkov004_022a16acY {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ struct Unkov004_022a16acZ mUnk_22;
};

struct Unkov004_022a16acX {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 pad_0c[3];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s32 pad_20[11];
    /* 4c */ struct Unkov004_022a16acY *mUnk_4c;
};

// non-matching: order: 16 words differ (first +0x28)
void func_ov004_022a16ac(s32 a0, s32 a1, struct Unkov004_022a16acX *a2) {
    u16 v1;
    struct Unkov004_022a16acY *v2;
    struct Unkov004_022a16acZ *v3;
    u16 v4;
    u16 v5;
    u16 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = gSendFailed.mUnk_50 >> 0x10;
    v2 = a2->mUnk_4c;
    v3 = &v2->mUnk_22;
    *(u16 *) ((u8 *) v3 - 0xc) = (v1 << 8) | (v1 >> 8);
    v4 = gSendFailed.mUnk_50;
    *(u16 *) ((u8 *) v3 - 0xa) = (v4 << 8) | (v4 >> 8);
    v5 = a2->mUnk_1c >> 0x10;
    *(u16 *) ((u8 *) v3 - 8) = (v5 << 8) | (v5 >> 8);
    v6 = a1 + 8;
    v7 = a2->mUnk_1c;
    *(u16 *) ((u8 *) v3 - 6) = (v7 << 8) | (v7 >> 8);
    *(u16 *) ((u8 *) v3 - 4) = 0x1100;
    v3->mUnk_04 = (v6 << 8) | (v6 >> 8);
    *(u16 *) ((u8 *) v3 - 2) = v3->mUnk_04;
    v8 = a2->mUnk_18;
    v3->mUnk_02 = (v8 << 8) | (v8 >> 8);
    v9 = a2->mUnk_0a;
    v2->mUnk_22.mUnk_00 = (v9 << 8) | (v9 >> 8);
    v3->mUnk_06 = 0;
    v10 = invert_checksum((u16) calc_checksum_do(a0, a1, calc_checksum_do((void *) ((u8 *) v3 - 0xc), 0x14, 0)));
    v3->mUnk_06 = (v10 << 8) | (v10 >> 8);
    func_ov004_022a1404(v3, 8, a0, a1, a2->mUnk_1c, 0x11);
}

s32 func_ov004_022a0ae8();

// non-matching: size, frame: 4 bytes larger (0xac vs 0xa8); 25 words differ (first +0x0)
void func_ov004_022a1a5c(s32 a0) {
    u16 v1;
    u16 v2;

    *(u16 *) ((u8 *) a0 + 6) = 0x200;
    ((s32(*)()) MI_CpuCopy8)((s32) a0 + 8, (s32) a0 + 0x12, 0xa);
    ((s32(*)()) MI_CpuCopy8)((s32) ((u8 *) &CPSMyMac), (s32) a0 + 8, 6);
    v1 = (u32) * (s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x50) >> 0x10;
    *(u16 *) ((u8 *) a0 + 0xe) = (v1 << 8) | (v1 >> 8);
    v2 = *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x50);
    *(u16 *) ((u8 *) a0 + 0x10) = (v2 << 8) | (v2 >> 8);
    ((s32(*)()) MI_CpuCopy8)((s32) a0 + 0x12, a0 - 0xe, 6);
    ((s32(*)()) MI_CpuCopy8)((s32) ((u8 *) &CPSMyMac), a0 - 8, 6);
    func_ov004_022a0ae8(a0 - 0xe, 0x2a, 0, 0);
}

struct Unkov004_022a1b04Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[0x6];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
};

struct Unkov004_022a1b04Y {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x4e];
    /* 50 */ s32 mUnk_50;
};

s32 func_ov004_022a10d0();

// non-matching: size: 12 bytes larger (0x150 vs 0x144); 36 words differ (first +0x20)
void func_ov004_022a1b04(struct Unkov004_022a1b04Z *a0, u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;

    if (a1 < 0x1c) {
        return;
    }
    v1 = ((s32(*)()) maccmp)(a0->mUnk_08, ((u8 *) &CPSMyMac));
    if (v1 != 0) {
        v2 = (*(struct Unkov004_022a1b04Y *) &gSendFailed).mUnk_50;
    }
    if (v1 == 0 || v2 == 0) {
        return;
    }
    v3 = a0->mUnk_00;
    if (v3 == 0x100) {
        v4 = a0->mUnk_02;
        if (v4 == 8) {
            v5 = a0->mUnk_04;
        }
    }
    if (v3 != 0x100 || v4 != 8 || v5 != 0x406) {
        return;
    }
    v6 = a0->mUnk_06;
    v7 = (v6 << 8) | (v6 >> 8);
    if (v7 != 1 && v7 != 2) {
        return;
    }
    v8 = a0->mUnk_10;
    v9 = a0->mUnk_0e;
    v10 = a0->mUnk_1a;
    v11 = a0->mUnk_18;
    v12 = (*(struct Unkov004_022a1b04Y *) &gSendFailed).mUnk_50;
    v13 = (u16) ((v8 << 8) | (v8 >> 8)) | (u16) ((v9 << 8) | (v9 >> 8)) << 0x10;
    v8 = v13 == v12;
    v14 = v12 == ((u16) ((v10 << 8) | (v10 >> 8)) | (u16) ((v11 << 8) | (v11 >> 8)) << 0x10);
    if (v8 == 0) {
        func_ov004_022a10d0(a0->mUnk_08, v13, v14);
    }
    if (v7 == 1 && v14 != 0) {
        ((s32(*)()) func_ov004_022a1a5c)(a0);
        return;
    }
    if (v7 != 2) {
        return;
    }
    if (v14 != 0 && v8 != 0) {
        (*(struct Unkov004_022a1b04Y *) &gSendFailed).mUnk_01 = 1;
    }
}
