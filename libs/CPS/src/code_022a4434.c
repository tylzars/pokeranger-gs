#include "types.h"
#include "code_022a3c48.h"
#include "code_022a4400.h"
#include "code_02078944.h"
#include "code_022a3744.h"
#include "code_022a0abc.h"
#include "code_022a4434.h"

struct Unkov004_022a4434Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
};

struct Unkov004_022a4434Y {
    /* 00 */ s32 pad_00[13];
    /* 34 */ u32 mUnk_34;
};

extern u8 data_ov004_022f31d2[];
extern struct Unkov004_022a4434Y gSendFailed;
u8 *func_ov004_022a4274();

s32 func_ov004_022a4434(void) {
    void *v2;
    struct Unkov004_022a4434Z *v1;
    s32 b0;

    v2 = data_ov004_022f31d2;
    v1 = (struct Unkov004_022a4434Z *) func_ov004_022a4274(v2, 1, &b0);
    if (gSendFailed.mUnk_34 != 0) {
        v1->mUnk_00 = 0x32;
        v1->mUnk_01 = 4;
        v1->mUnk_02 = (u16) (gSendFailed.mUnk_34 >> 0x10) >> 8;
        v1->mUnk_03 = gSendFailed.mUnk_34 >> 0x10;
        v1->mUnk_04 = (u16) gSendFailed.mUnk_34 >> 8;
        v1->mUnk_05 = gSendFailed.mUnk_34;
        v1++;
    }
    v1->mUnk_00 = 0xff;
    func_ov004_022a3d1c(v2, (s32) (pad_mem(0, 0x12c, &v1->mUnk_01, (u32) (&v1->mUnk_01 - (s32) v2)) - (s32) v2));
    return b0;
}

struct Unkov004_022a44f8Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
};

struct Unkov004_022a44f8Y {
    /* 00 */ s32 pad_00[8];
    /* 20 */ u32 mUnk_20;
    /* 24 */ s32 pad_24[4];
    /* 34 */ u32 mUnk_34;
};

s32 func_ov004_022a44f8(s32 a0) {
    void *v1;
    struct Unkov004_022a44f8Z *v2;
    s32 b0;

    v1 = data_ov004_022f31d2;
    v2 = (struct Unkov004_022a44f8Z *) func_ov004_022a4274(v1, 3, &b0);
    if (a0 == 0) {
        v2->mUnk_00 = 0x32;
        v2->mUnk_01 = 4;
        v2->mUnk_02 = (u16) (((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_34 >> 0x10) >> 8;
        v2->mUnk_03 = ((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_34 >> 0x10;
        v2->mUnk_04 = (u16) ((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_34 >> 8;
        v2->mUnk_05 = ((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_34;
        v2->mUnk_06 = 0x36;
        v2->mUnk_07 = 4;
        v2->mUnk_08 = (u16) (((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_20 >> 0x10) >> 8;
        v2->mUnk_09 = ((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_20 >> 0x10;
        v2->mUnk_0a = (u16) ((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_20 >> 8;
        v2->mUnk_0b = ((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_20;
        v2++;
    }
    v2->mUnk_00 = 0xff;
    func_ov004_022a3d1c(v1, (s32) (pad_mem(0, 0x12c, &v2->mUnk_01, (u32) (&v2->mUnk_01 - (s32) v1)) - (s32) v1));
    return b0;
}

struct Unkov004_022a4600Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u8 mUnk_10[0x4];
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ u8 mUnk_1c[0xd0];
    /* ec */ u8 mUnk_ec[0x4];
};

struct Unkov004_022a4600Y {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ u32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ u32 mUnk_34;
    /* 38 */ u8 pad_38[0x10];
    /* 48 */ s32 (*mUnk_48)(void);
    /* 4c */ u32 mUnk_4c;
    /* 50 */ u32 mUnk_50;
    /* 54 */ u8 pad_54[0xc];
    /* 60 */ u32 mUnk_60;
    /* 64 */ u32 mUnk_64;
};

extern u8 CPSMyMac[];
s32 func_ov004_022a04fc();

static inline u16 func_ov004_022a4600_swap16(u16 a) {
    return (u16) ((a >> 8) | (a << 8));
}

static inline u32 func_ov004_022a4600_swap32(u16 a, u16 b) {
    return (u32) (func_ov004_022a4600_swap16(a) << 16) | func_ov004_022a4600_swap16(b);
}

static inline u16 func_ov004_022a4600_read16(const u8 *p) {
    return (u16) ((p[0] << 8) | p[1]);
}

static inline u32 func_ov004_022a4600_read32(const u8 *p) {
    return (u32) (func_ov004_022a4600_read16(p) << 16) | func_ov004_022a4600_read16(p + 2);
}

s32 func_ov004_022a4600(u32 a0, s32 a1) {
    s32 limit = (a1 + 1) * 15;
    s32 start = OS_GetTick() >> 16;
    s32 state = 0;
    u32 len;

    while (((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_48() != 0 && state == 0 &&
           (s32) (OS_GetTick() >> 16) - start < limit) {
        struct Unkov004_022a4600Z *msg;

        if (func_ov004_022a3db4() == 0) {
            func_ov004_022a04fc();
            continue;
        }
        msg = (struct Unkov004_022a4600Z *) func_ov004_022a3814(&len);
        if (len > 0xf0 && msg->mUnk_00 == 2 && a0 == func_ov004_022a4600_swap32(msg->mUnk_04, msg->mUnk_06) &&
            maccmp(msg->mUnk_1c, CPSMyMac) == 0) {
            u8 *end;
            u32 ip = func_ov004_022a4600_read32(msg->mUnk_10);
            u8 *p = msg->mUnk_ec;

            end = (u8 *) msg + len;

            state = 3;
            if (*p++ == 0x63 && *p++ == 0x82 && *p++ == 0x53 && *p++ == 0x63) {
                s32 c;

                while (p < end && (c = *p++) != 0xff) {
                    if (c == 0) {
                        continue;
                    }
                    switch (c) {
                        case 1:
                            ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_1c = func_ov004_022a4600_read32(p + 1);
                            break;
                        case 3:
                            ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_2c = func_ov004_022a4600_read32(p + 1);
                            break;
                        case 6:
                            if (p[0] < 8) {
                                ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_64 = 0;
                            } else {
                                ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_64 =
                                    func_ov004_022a4600_read32(p + 5);
                            }
                            ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_60 = func_ov004_022a4600_read32(p + 1);
                            break;
                        case 0x33:
                            ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_4c = func_ov004_022a4600_read32(p + 1);
                            break;
                        case 0x35:
                            switch (p[1]) {
                                case 2:
                                    state = 1;
                                    ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_34 = ip;
                                    break;
                                case 5:
                                    state = 2;
                                    ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_50 = ip;
                                    break;
                            }
                            break;
                        case 0x36:
                            ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_20 = func_ov004_022a4600_read32(p + 1);
                            break;
                    }
                    p += p[0] + 1;
                }
            }
        }
        CPS_SocConsume(len);
    }
    return state;
}
