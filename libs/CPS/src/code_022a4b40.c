#include "types.h"
#include "code_022a3c48.h"
#include "code_02078944.h"
#include "code_022a3744.h"
#include "code_022a4b10.h"
#include "code_02079d64.h"
#include "code_022a4b40.h"

struct Unkov004_022a4b40Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c[0x30];
};

struct Unkov004_022a4b40Y {
    /* 00 */ u8 pad_00[0x48];
    /* 48 */ s32 (*mUnk_48)(void);
};

extern struct Unkov004_022a4b40Y gSendFailed;
s32 func_ov004_022a04fc();

static inline u16 func_ov004_022a4b40_swap16(u16 a) {
    return (u16) ((a >> 8) | (a << 8));
}

static inline u16 func_ov004_022a4b40_read16(const u8 *p) {
    return (u16) ((p[0] << 8) | p[1]);
}

static inline u32 func_ov004_022a4b40_read32(const u8 *p) {
    return (u32) (func_ov004_022a4b40_read16(p) << 16) | func_ov004_022a4b40_read16(p + 2);
}

s32 func_ov004_022a4b40(const u8 *a0, u32 a1, u16 a2, void *a3, u32 a4) {
    struct Unkov004_022a4b40Z packet;
    u32 len;
    u8 *label;
    u8 *p;
    s32 n;
    s32 c;
    s32 state;
    s32 start;

    packet.mUnk_00 = func_ov004_022a4b40_swap16(a2);
    if (a1 != 0x20) {
        packet.mUnk_02 = 1;
    } else {
        packet.mUnk_02 = 0x1001;
    }
    packet.mUnk_04 = 0x100;
    packet.mUnk_06 = 0;
    packet.mUnk_08 = 0;
    packet.mUnk_0a = 0;
    label = packet.mUnk_0c;
    p = label + 1;
    n = len = 0;
    while ((c = *a0++) != 0) {
        if (c != '.') {
            if (p - (u8 *) &packet >= 60) {
                return -1;
            }
            n = ++len;
            *p++ = c;
        } else {
            *label = n;
            label = p++;
            n = len = 0;
        }
    }
    *label = len;
    *p++ = 0;
    *p++ = a1 >> 8;
    *p++ = a1;
    *p++ = 0;
    *p++ = 1;
    func_ov004_022a3d1c(&packet, p - (u8 *) &packet);
    state = 0;
    start = OS_GetTick() >> 16;
    while (gSendFailed.mUnk_48() != 0 && state == 0 && (s32) (OS_GetTick() >> 16) - start < 15) {
        const u8 *msg;

        if (func_ov004_022a3db4() == 0) {
            func_ov004_022a04fc();
            continue;
        }
        msg = func_ov004_022a3814(&len);
        if (len > 12 && a2 == func_ov004_022a4b40_swap16(*(u16 *) msg)) {
            s32 code = msg[3] & 0xf;

            if (code == 3) {
                state = -1;
            } else if (code == 0) {
                s32 count = (u16) (msg[5] | (msg[4] << 8));
                const u8 *end = msg + len;
                const u8 *q = msg + 12;

                while (count-- != 0) {
                    q = dns_skipname(q) + 4;
                }
                while (q < end) {
                    u32 size;

                    q = dns_skipname(q);
                    size = func_ov004_022a4b40_read16(q + 8);
                    if (a1 == func_ov004_022a4b40_read16(q)) {
                        if (a1 != 12) {
                            const u8 *hi = q + 6;
                            const u8 *lo = q + 8;

                            state = (u32) (func_ov004_022a4b40_read16(hi + size) << 16) |
                                    func_ov004_022a4b40_read16(lo + size);
                        } else if (size > a4) {
                            state = 2;
                        } else {
                            MI_CpuCopy8(q + 10, a3, size);
                            state = 1;
                        }
                        break;
                    }
                    q += size + 10;
                }
            }
        }
        CPS_SocConsume(len);
    }
    return state;
}
