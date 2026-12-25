#include "types.h"
#include "tcp_ip_stack.h"
#include "code_022a120c.h"
#include "code_022a0a28.h"
#include "code_02079d64.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_022a0abc.h"
#include "code_022a12dc.h"
#include "code_022a0ae8.h"

void func_ov004_022a10d0(u8 *a0, u32 a1, u32 a2);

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

extern u8 CPSMyMac[];
extern struct Unkov004_022b304c data_ov004_022b304c;
extern struct Unkov004_022f2c7c_4 gSendFailed;
void func_ov004_022a0b44(const void *a0, const void *a1, u8 *a2, u32 a3, void *a4, u32 a5);

u8 data_ov004_022f318e[26];

void func_ov004_022a12dc(void *a0, s32 a1, void *a2, s32 a3, u32 a4, s32 a5) {
    IpHeader *v1 = a0;
    u16 v2;
    u32 v3;

    v2 = a1 + 0x14 + a3;
    v1[-1].mTotalLength = (v2 >> 8) | (v2 << 8);
    v2 = a5;
    v1[-1].mFragOffset = (v2 >> 8) | (v2 << 8);
    v1[-1].mChecksum = 0;
    v2 = calc_checksum(v1 - 1, 0x14);
    v1[-1].mChecksum = (v2 >> 8) | (v2 << 8);
    if (a4 != 0x7f000001 && a4 != gSendFailed.mUnk_50) {
        send_ether((u8 *) (v1 - 1), a1 + 0x14, a2, a3, a4, 0x800);
    }
    if (a4 == 0x7f000001 || a4 == gSendFailed.mUnk_50 || is_multicast(a4) != 0) {
        MI_CpuCopy8(&data_ov004_022b304c, (u8 *) v1 - 0x1c, 8);
        v3 = OS_DisableInterrupts();
        func_ov004_022a0b44(CPSMyMac, CPSMyMac, (u8 *) v1 - 0x1c, a1 + 0x1c, a2, a3);
        OS_RestoreInterrupts(v3);
    }
}

void func_ov004_022a1404(void *a0, s32 a1, void *a2, u32 a3, u32 a4, u8 a5) {
    u16 v1;
    s32 v2;
    u16 v3;
    u16 v4;
    u16 v5;
    u16 v6;
    u32 v7;
    u8 *v8;
    u32 v9;
    u8 *v10;
    s32 v11;
    IpHeader *v12 = a0;

    v12[-1].mVersionIhl = 0x45;
    v1 = 0;
    v12[-1].mTos = v1;
    gSendFailed.mUnk_06 = gSendFailed.mUnk_06 + 1;
    v2 = gSendFailed.mUnk_06;
    v12[-1].mIdentifier = (v2 >> 8) | (v2 << 8);
    v12[-1].mTtl = 0x80;
    v12[-1].mProtocol = a5;
    v3 = gSendFailed.mUnk_50 >> 0x10;
    v12[-1].mSourceAddressHigh = (v3 >> 8) | (v3 << 8);
    v4 = a4 >> 0x10;
    v5 = gSendFailed.mUnk_50;
    v6 = a4;
    v12[-1].mSourceAddressLow = (v5 >> 8) | (v5 << 8);
    v7 = a1;
    v12[-1].mDestAddressHigh = (v4 >> 8) | (v4 << 8);
    v8 = a2;
    v9 = a3;
    v12[-1].mDestAddressLow = (v6 >> 8) | (v6 << 8);
    if (v7 > 0x5c8) {
        v10 = a0;
        while (v7 > 0x5c8) {
            func_ov004_022a12dc(a0, 0, v10, 0x5c8, a4, v1 | 0x2000);
            v10 += 0x5c8;
            v7 -= 0x5c8;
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
    if ((v7 + v9) > 0x5c8) {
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
extern u8 gTcpipThread[];
extern u8 data_ov004_022f318e[];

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

struct Unkov004_022a16acP {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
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

void func_ov004_022a16ac(void *a0, s32 a1, struct Unkov004_022a16acX *a2) {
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
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_00 = (v1 >> 8) | (v1 << 8);
    v4 = gSendFailed.mUnk_50;
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_02 = (v4 >> 8) | (v4 << 8);
    v5 = a2->mUnk_1c >> 0x10;
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_04 = (v5 >> 8) | (v5 << 8);
    v6 = a1 + 8;
    v7 = a2->mUnk_1c;
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_06 = (v7 >> 8) | (v7 << 8);
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_08 = 0x1100;
    v3->mUnk_04 = (v6 >> 8) | (v6 << 8);
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_0a = v3->mUnk_04;
    v8 = a2->mUnk_18;
    v3->mUnk_02 = (v8 >> 8) | (v8 << 8);
    v9 = a2->mUnk_0a;
    v2->mUnk_22.mUnk_00 = (v9 >> 8) | (v9 << 8);
    v3->mUnk_06 = 0;
    v10 = invert_checksum(calc_checksum_do(a0, a1, calc_checksum_do((struct Unkov004_022a16acP *) v3 - 1, 0x14, 0)));
    v3->mUnk_06 = (v10 >> 8) | (v10 << 8);
    func_ov004_022a1404(v3, 8, a0, a1, a2->mUnk_1c, 0x11);
}


// non-matching: size, frame: 4 bytes larger (0xac vs 0xa8); 25 words differ (first +0x0)
static inline u16 func_ov004_022a17e8_inline(u16 a0) {
    return (a0 >> 8) | (a0 << 8);
}

void func_ov004_022a17e8(const u8 *data, u32 length, CPSSoc *socket, u32 flag, u16 urgent) {
    u8 *v1;
    u32 v2;
    u32 v3;
    u16 v4;
    u32 v5;

    if (socket->mState == 0) {
        return;
    }
    if ((void *) OSi_ThreadInfo.mUnk_04 == (void *) &gTcpipThread) {
        v1 = data_ov004_022f318e;
    } else {
        v1 = socket->mSendBuffer.mStart + 0x22;
    }
    v2 = flag & 2 ? 0x18 : 0x14;
    v3 = v2 + length;
    *(u16 *) (v1 - 0xc) = func_ov004_022a17e8_inline(gSendFailed.mUnk_50 >> 16);
    *(u16 *) (v1 - 0xa) = func_ov004_022a17e8_inline(gSendFailed.mUnk_50);
    *(u16 *) (v1 - 8) = func_ov004_022a17e8_inline(socket->mRemoteIp >> 16);
    *(u16 *) (v1 - 6) = func_ov004_022a17e8_inline(socket->mRemoteIp);
    *(u16 *) (v1 - 4) = 0x600;
    *(u16 *) (v1 - 2) = func_ov004_022a17e8_inline(v3);
    *(u16 *) v1 = func_ov004_022a17e8_inline(socket->mLocalPort);
    *(u16 *) (v1 + 2) = func_ov004_022a17e8_inline(socket->mRemotePort);
    *(u16 *) (v1 + 4) = func_ov004_022a17e8_inline(socket->mSeqNo >> 16);
    *(u16 *) (v1 + 6) = func_ov004_022a17e8_inline(socket->mSeqNo);
    *(u16 *) (v1 + 8) = func_ov004_022a17e8_inline(socket->mAckNo >> 16);
    *(u16 *) (v1 + 0xa) = func_ov004_022a17e8_inline(socket->mAckNo);
    v1[0xc] = (v2 >> 2) << 4;
    v1[0xd] = flag;
    *(u16 *) (v1 + 0xe) = func_ov004_022a17e8_inline(socket->mReceiveBuffer.mSize - socket->mReceiveBufferLength);
    *(u16 *) (v1 + 0x10) = 0;
    *(u16 *) (v1 + 0x12) = 0;
    if (flag & 2) {
        *(u16 *) (v1 + 0x14) = func_ov004_022a17e8_inline((gSendFailed.mUnk_02 + 0x2040000u) >> 16);
        *(u16 *) (v1 + 0x16) = func_ov004_022a17e8_inline(gSendFailed.mUnk_02 + 0x2040000);
    }
    v5 = calc_checksum_do(v1 - 0xc, v2 + 0xc, 0);
    v4 = invert_checksum((u16) calc_checksum_do(data, length, v5));
    *(u16 *) (v1 + 0x10) = func_ov004_022a17e8_inline(v4);
    func_ov004_022a1404(v1, v2, data, length, socket->mRemoteIp, 6);
    socket->mSeqNo += length;
    if (flag & 3) {
        socket->mSeqNo++;
    }
}

struct Unkov004_022a1a5c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08[3];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12[3];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
};

void func_ov004_022a1a5c(struct Unkov004_022a1a5c *a0) {
    a0->mUnk_06 = 0x200;
    MI_CpuCopy8(a0->mUnk_08, a0->mUnk_12, 10);
    MI_CpuCopy8(CPSMyMac, a0->mUnk_08, 6);
    a0->mUnk_0e = ((u16) (gSendFailed.mUnk_50 >> 16) >> 8) | ((u16) (gSendFailed.mUnk_50 >> 16) << 8);
    a0->mUnk_10 = ((u16) gSendFailed.mUnk_50 >> 8) | ((u16) gSendFailed.mUnk_50 << 8);
    MI_CpuCopy8(a0->mUnk_12, (u8 *) a0 - 0xe, 6);
    MI_CpuCopy8(CPSMyMac, (u8 *) a0 - 8, 6);
    func_ov004_022a0ae8((u8 *) a0 - 0xe, 0x2a, 0, 0);
}

void func_ov004_022a1b04(struct Unkov004_022a1a5c *a0, u32 a1) {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;

    if (a1 < 0x1c) {
        return;
    }
    if (maccmp(a0->mUnk_08, CPSMyMac) == 0) {
        return;
    }
    if (gSendFailed.mUnk_50 == 0) {
        return;
    }
    if (a0->mUnk_00 != 0x100) {
        return;
    }
    if (a0->mUnk_02 != 8) {
        return;
    }
    if (a0->mUnk_04 != 0x406) {
        return;
    }
    v1 = (u16) ((a0->mUnk_06 >> 8) | (a0->mUnk_06 << 8));
    if (v1 != 1 && v1 != 2) {
        return;
    }
    v5 = ((u16) ((a0->mUnk_0e >> 8) | (a0->mUnk_0e << 8)) << 16) |
         (u16) ((a0->mUnk_10 >> 8) | (a0->mUnk_10 << 8));
    v4 = *(u32 *) &gSendFailed.mUnk_50;
    if (v5 == v4) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v4 == (((u16) ((a0->mUnk_18 >> 8) | (a0->mUnk_18 << 8)) << 16) |
               (u16) ((a0->mUnk_1a >> 8) | (a0->mUnk_1a << 8)))) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v2 == 0) {
        func_ov004_022a10d0(a0->mUnk_08, v5, v3);
    }
    if (v1 == 1 && v3 != 0) {
        func_ov004_022a1a5c(a0);
        return;
    }
    if (v1 == 2 && v3 != 0 && v2 != 0) {
        gSendFailed.mUnk_01 = 1;
    }
}
