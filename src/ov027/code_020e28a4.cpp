#include "ov027/code_020e28a4.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "ov027/code_020de078.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e8844.h"
#include "string.h"
#include "ov027/code_020db65c_types.h"

struct Unkov027_020e2664_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02062598 *mUnk_08;
    /* 0c */ struct Unk02016900 *mUnk_0c;
    /* 10 */ struct Unk020b617c *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

s32 func_ov027_020de150(...);

const s32 data_ov027_020ea004[6] = {0x10000f9, 0xa, 0x10000f9, 0xb, 0x10000f9, 0x10};

const s32 data_ov027_020ea01c[6] = {0, 0x10, 0x20, 0x20, 0x30, 0x40};
const s32 data_ov027_020ea034[12] = {0x14, 5, 0x14, 0x55, 0x14, 0x6d, 0x14, 0x67, 0x14, 5, 0x14, 5};
const s32 data_ov027_020ea064[162] = {0x10000f9, 0xd, 0x10000f8, 2, 0x10000f8, 3, 0x10000f9, 0x13, 0x10000f9, 0x14, 0x10000f8, 4, 0x10000f8, 4, 0x10000f8, 5, 0x10000f8, 5, 0x10000f9, 0x15, 0x10000f9, 0x16, 0x10000f9, 0x17, 0x10000f9, 0x18, 0x10000f9, 0x19, 0x10000f9, 0, 0x10000f9, 0x1a, 0x10000f9, 0x1d, 0x10000f9, 0x1e, 0x10000f9, 0, 0x10000f9, 0, 0x10000f9, 0, 0x10000f8, 6, 0x10000f9, 0x12, 0x10000f7, 1, 0x10000f7, 2, 0x10000f7, 3, 0x10000f7, 4, 0x10000f7, 5, 0x10000f7, 6, 0x10000f7, 0xf, 0x10000f7, 7, 0x10000f7, 8, 0x10000f7, 9, 0x10000f7, 0xa, 0x10000f7, 0xb, 0x10000f9, 0x59, 0x10000f8, 7, 0x10000f8, 8, 0x10000f9, 0x11, 0x10000f9, 0x13, 0x10000f9, 0x14, 0x10000f9, 0x15, 0x10000f9, 0x16, 0x10000f9, 0x17, 0x10000f9, 0x18, 0x10000f9, 0x19, 0x10000f9, 0, 0x10000f9, 0x1a, 0x10000f9, 0x1d, 0x10000f9, 0x1e, 0x10000f9, 0, 0x10000f9, 0, 0x10000f9, 0, 0x10000f9, 0x12, 0x10000f9, 0x1b, 0x10000f9, 0x59, 0x10000f9, 0xe, 0x10000f9, 0x1f, 0x10000f9, 0x22, 0x10000f9, 0x23, 0x10000f9, 0x27, 0x10000f9, 0x5a, 0x10000f9, 0x20, 0x10000f9, 0x21, 0x10000f9, 0x2b, 0x10000f9, 0x46, 0x10000f9, 0x47, 0x10000f9, 0x48, 0x10000f9, 0x52, 0x10000f9, 0x31, 0x10000f9, 0x32, 0x10000f9, 0x33, 0x10000f9, 0x53, 0x10000f9, 0x35, 0x10000f9, 0x34, 0x10000f9, 0x35, 0x10000f9, 0x49, 0x10000f9, 0x42, 0x10000f9, 0x45, 0x10000f9, 0x59, 0x10000f9, 0x43};
u8 data_ov027_020eaba8[16] = "%s%s%s%05d%s";
u8 data_ov027_020eabb8[16] = "%s%04d%s%04d";
u8 data_ov027_020eabc8[4] = {0x2d, 0, 0, 0};
u8 data_ov027_020eabcc[8] = "%s %s";
u8 data_ov027_020eabd4[8] = "%s %05d";

s32 func_ov027_020e28a4(struct Unkov027_020e2664_3 *a0, s32 a1) {
    s32 v1;

    if (a0->mUnk_00 != 0) {
        return 0;
    }
    v1 = 1;
    switch (a1) {
        case 0x1f:
            func_ov027_020de150(a0->mUnk_08, 5);
            ((UnkStruct_020dae58 *) a0->mUnk_08)->func_ov027_020db608(v1, 0);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_0c, 0, 0x1f, 7);
            a0->mUnk_00 = 1;
            a0->mUnk_04 = 0;
            ((UnkStruct_020dae58 *) a0->mUnk_08)->func_ov027_020de084(1);
            break;
        case 0x20:
            func_ov027_020de150(a0->mUnk_08, 6);
            ((UnkStruct_020dae58 *) a0->mUnk_08)->func_ov027_020db608(v1, 0);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_0c, 0, 0x20, 9);
            a0->mUnk_00 = 2;
            a0->mUnk_04 = 0;
            ((UnkStruct_020dae58 *) a0->mUnk_08)->func_ov027_020de084(0);
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

struct Unkov027_020e2978 *func_ov027_020e2978(struct Unkov027_020e2978 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 3;
    return a0;
}

void func_ov027_020e2990(void *a0) {}

void func_ov027_020e2994(s32 *a0, s32 a1) {
    *a0 = a1;
    func_ov027_020e29e0(a0);
}

void func_ov027_020e29a4(struct Unkov027_020e2aa8Z *a0, s32 a1) {
    *(s32 *) ((u8 *) a0 + 4) = 1;
    if (a1 != 0) {
        func_ov027_020e2a08(a0);
    } else {
        func_ov027_020e2a58(a0);
    }
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0)), 0, 0x2e, 1);
}

void func_ov027_020e29e0(s32 *a0) {
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0)), 0, 0x2e, 0);
    *(s32 *) ((u8 *) a0 + 4) = 0;
}

void func_ov027_020e2a08(struct Unkov027_020e2aa8Z *a0) {
    if (*(s32 *) ((u8 *) a0 + 4) == 0) {
        return;
    }
    func_020175b4((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0)), 0, 0x2e, 0x36, 0xa8, 1);
    *(s32 *) ((u8 *) a0 + 8) = 0;
}

void func_ov027_020e2a58(struct Unkov027_020e2aa8Z *a0) {
    if (*(s32 *) ((u8 *) a0 + 4) == 0) {
        return;
    }
    func_020175b4((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0)), 0, 0x2e, 0x96, 0xa8, 1);
    *(s32 *) ((u8 *) a0 + 8) = 1;
}

s32 func_ov027_020e2aa8(struct Unkov027_020e2aa8Z *a0) {
    if (a0->mUnk_04 != 0 && a0->mUnk_08 == 0) {
        return 1;
    }
    return 0;
}

struct Unkov027_020e2acc *func_ov027_020e2acc(struct Unkov027_020e2acc *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    return a0;
}

void func_ov027_020e2adc(void *a0) {}

void func_ov027_020e2ae0(struct Unkov027_020e2acc *a0, s32 a1, s32 a2) {
    *(s32 *) ((u8 *) a0) = a1;
    *(s32 *) ((u8 *) a0 + 4) = a2;
}

void func_ov027_020e2ae8(struct Unkov027_020e2ae8Z *a0, s32 a1) {
    func_02016878((struct Unk02016750 *) a0->mUnk_00, 0, 0x1a, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 0, 0x1a,
                  (void *) (func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) data_ov027_020ea004[a1 << 1],
                                data_ov027_020ea004[(a1 << 1) + 1])),
                  0x5c, 1, 3, 1, 0);
    func_02016900((struct Unk02016900 *) a0->mUnk_00, 0, 0x51);
}

void func_ov027_020e2b78(s32 *a0) {
    func_02016900((struct Unk02016900 *) (*a0), 0, 0x50);
    func_02016878((struct Unk02016750 *) (*a0), 0, 0x1a, 0);
}

struct Unkov027_020e2ba8 *func_ov027_020e2ba8(struct Unkov027_020e2ba8 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0x52;
    a0->mUnk_10 = -1;
    a0->mUnk_14 = -1;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_2c = 5;
    return a0;
}

void func_ov027_020e2bec(void *a0) {}

void func_ov027_020e2bf0(struct Unkov027_020e2ba8 *a0, void *a1, s32 a2, s32 a3) {
    *(s32 *) ((u8 *) a0) = (s32) a1;
    *(s32 *) ((u8 *) a0 + 4) = a2;
    *(s32 *) ((u8 *) a0 + 8) = a3;
}

void func_ov027_020e2bf8(struct Unkov027_020e2bf8Z *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_0c;
    if (v1 != 0x52) {
        v2 = a0->mUnk_10;
        if (v2 != -1) {
            func_ov027_020e3000((struct Unkov027_020e3000Z *) a0, v1, v2);
        } else {
            func_ov027_020e2f6c((struct Unkov027_020e2f6cZ *) a0, v1);
        }
    }
    if (a0->mUnk_14 != -1) {
        if (a0->mUnk_28 != 0) {
            func_ov027_020e31c0((struct Unkov027_020e31c0Z *) a0);
        } else {
            func_ov027_020e30fc((struct Unkov027_020e30fcZ *) a0);
        }
    }
    a0->mUnk_0c = 0x52;
    a0->mUnk_10 = -1;
    a0->mUnk_14 = -1;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_2c = 5;
}

struct Unkov027_020e2c8c_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

// non-matching: order: 86 words differ (first +0x10)
struct Unkov027_020e2c8c_2 *func_ov027_020e2c8c(struct Unkov027_020e2c8c_2 *a0, s32 a1) {
    a0->mUnk_0c = a1;
    switch (a1) {
        case 0x3a:
        case 0x3b:
        case 0x3c:
            return ((struct Unkov027_020e2c8c_2 * (*) (...)) func_ov027_020e2f2c)(a0, 3);
        default:
            return a0;
        case 0:
        case 6:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x39:
        case 0x3d:
        case 0x3e:
        case 0x3f:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x4f:
            return ((struct Unkov027_020e2c8c_2 * (*) (...)) func_ov027_020e2f2c)(a0, 0);
        case 1:
        case 2:
        case 5:
        case 7:
        case 0x26:
        case 0x38:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4c:
            return ((struct Unkov027_020e2c8c_2 * (*) (...)) func_ov027_020e2f2c)(a0, 1);
        case 3:
        case 4:
        case 0x27:
        case 0x28:
        case 0x40:
        case 0x4d:
        case 0x4e:
        case 0x50:
            return ((struct Unkov027_020e2c8c_2 * (*) (...)) func_ov027_020e2f2c)(a0, 2);
    }
}

void func_ov027_020e2e14(struct Unkov027_020e2c8c *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    a0->mUnk_10 = a1;
    v1 = func_ov027_020e8d48(a1, a2);
    v2 = v1 - 0x17;
    a0->mUnk_0c = v1;
    switch (v2) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
            ((s32(*)(...)) func_ov027_020e2f2c)(a0, 0);
            break;
    }
}

void func_ov027_020e2e80(struct Unkov027_020e2c8c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_14 = a1;
    a0->mUnk_18 = a2;
    a0->mUnk_1c = a3;
    a0->mUnk_20 = a4;
    a0->mUnk_28 = 0;
    func_ov027_020e2f2c((struct Unkov027_020e2c8c_2 *) a0, 4);
}

void func_ov027_020e2eac(struct Unkov027_020e2c8c *a0, s32 a1, char *a2, s32 a3) {
    u32 v1;

    a0->mUnk_14 = a1;
    a0->mUnk_24 = a2;
    a0->mUnk_28 = a3;
    for (v1 = 0; v1 < strlen(a2); v1++) {
    }
    func_ov027_020e2f2c((struct Unkov027_020e2c8c_2 *) a0, 4);
}

void func_ov027_020e2efc(struct Unkov027_020e2c8c *a0) {
    func_ov027_020e2f2c((struct Unkov027_020e2c8c_2 *) a0, 5);
    a0->mUnk_0c = 0x52;
    func_02016878((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, 0);
}

extern const s32 data_ov027_020ea01c[];

// non-matching: sched: 3 words differ (first +0x8)
void func_ov027_020e2f2c(struct Unkov027_020e2c8c_2 *a0, s32 a1) {
    s32 v2;

    s32 v1 = 0;
    v2 = data_ov027_020ea01c[a1];
    a0->mUnk_2c = a1;
    do {
        func_02016900((struct Unk02016900 *) a0->mUnk_04, 0, v2 + v1);
        v1++;
    } while (v1 < 0x10);
}

extern const s32 data_ov027_020ea034[];
extern const s32 data_ov027_020ea064[];

// non-matching: frame, regs, order: 10 words differ (first +0x48)
void func_ov027_020e2f6c(struct Unkov027_020e2f6cZ *a0, s32 a1) {
    s32 v1;

    func_02016878((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, 0);
    v1 = a0->mUnk_2c << 1;
    func_02016750(
        (struct Unk02016750 *) a0->mUnk_04, 0, 0x16,
        (void *) ((s32) func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) data_ov027_020ea064[a1 << 1], data_ov027_020ea064[(a1 << 1) + 1])),
        data_ov027_020ea034[v1], data_ov027_020ea034[v1 + 1], 0xd, 0, 0);
}

extern u8 data_ov027_020eaba8[];

// non-matching: frame, regs, order: 9 words differ (first +0xa8)
void func_ov027_020e3000(struct Unkov027_020e3000Z *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 sp14[512];

    func_02016878((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, 0);
    v1 = a0->mUnk_2c << 1;
    v2 = (s32) func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) (((s32 *) &data_ov027_020ea064)[a1 << 1]),
                                       ((s32 *) &data_ov027_020ea064)[(a1 << 1) + 1]);
    v3 = (s32) func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f7, 0xc);
    v4 = (s32) func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f7, 0xd);
    OS_SPrintf((char *) sp14, (const char *) data_ov027_020eaba8, v2, v3, v4, a2,
                               (s32) func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f7, 0xe));
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, (void *) sp14, ((s32 *) &data_ov027_020ea034)[v1],
                                  ((s32 *) &data_ov027_020ea034)[v1 + 1], 0xd, 0, 0);
}

void func_ov027_020e30fc(struct Unkov027_020e30fcZ *a0) {
    s32 v1;
    u8 b20[100];

    v1 = func_ov027_020e3254((struct Unkov027_020e3254Z *) a0, a0->mUnk_14, 1);
    OS_SPrintf((char *) b20, (const char *) data_ov027_020eabb8,
               (s32) func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x3b), a0->mUnk_18,
               data_ov027_020eabc8, a0->mUnk_1c);
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, (void *) b20, 2, v1 + 0x10, 0xd, 0, 0);
    if (a0->mUnk_20 != 0) {
        func_ov027_020e3384((struct Unkov027_020e3384Z *) a0, 5, 1);
        return;
    }
    func_ov027_020e3384((struct Unkov027_020e3384Z *) a0, 0, 1);
}

void func_ov027_020e31c0(struct Unkov027_020e31c0Z *a0) {
    s32 v1;
    u8 b20[100];

    v1 = func_ov027_020e3254((struct Unkov027_020e3254Z *) a0, a0->mUnk_14, 0);
    OS_SPrintf((char *) b20, (const char *) data_ov027_020eabcc,
               (s32) func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x3d), a0->mUnk_24);
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, (void *) b20, 0x14, v1 + 0x10, 0xd, 0, 0);
    func_ov027_020e3384((struct Unkov027_020e3384Z *) a0, a0->mUnk_28, 0);
}

s32 func_ov027_020e3254(struct Unkov027_020e3254Z *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    void *v3;
    u8 b20[52];

    func_02016878((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, 0);
    v1 = a2 != 0 ? 2 : 0x14;
    v2 = 0x50;
    v3 = a0->mUnk_08;
    if (a2 != 0) {
        v2 += 0x12;
    }
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, 0x16,
                  (void *) func_0200918c((void *) v3, (struct Unk02026704Y *) 0x10000f9, 0x39), v1 + v2, 5, 3, 1, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, 0x16,
                  (void *) func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x3a), v1, 0x15, 0xd, 0, 0);
    OS_SPrintf((char *) b20, (const char *) data_ov027_020eabd4,
               (s32) func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x3c), a1);
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, (void *) b20, v1, 0x25, 0xd, 0, 0);
    return 0x25;
}

void func_ov027_020e3384(struct Unkov027_020e3384Z *a0, s32 a1, s32 a2) {
    s32 v1;
    void *v2;
    void *v3;

    v1 = 0x14;
    if (a2 != 0) {
        v1 = 2;
    }
    if (a1 == 0) {
        v2 = func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x3e);
    } else if (a1 == 1) {
        v2 = func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x3f);
    } else if (a1 == 2) {
        v2 = func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x40);
    } else {
        v3 = a0->mUnk_08;
        v2 = a1 == 3 ? func_0200918c((void *) v3, (struct Unk02026704Y *) 0x10000f9, 0x54)
                     : func_0200918c((void *) v3, (struct Unk02026704Y *) 0x10000f9, 0x41);
    }
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, (void *) v2, v1, 0x55, 0xd, 0, 0);
}

struct Unkov027_020e3460 *func_ov027_020e3460(struct Unkov027_020e3460 *a0) {
    a0->mUnk_00 = 4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0xd9;
    return a0;
}

void func_ov027_020e3488(void *a0) {}

void func_ov027_020e348c(struct Unkov027_020e3460 *a0, void *a1, struct Unk02016c84Y *a2) {
    *(s32 *) ((u8 *) a0 + 8) = (s32) a1;
    *(s32 *) ((u8 *) a0 + 0xc) = (s32) a2;
    func_02016dfc(a2, 0, 0x21, 1);
    func_02016dfc((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x22, 1);
    func_ov027_020e3550(a0);
}

void func_ov027_020e34d0(struct Unkov027_020e34d0Z *a0) {
    a0->mUnk_10 = 0;
}

s32 func_ov027_020e34dc(struct Unkov027_020e34dcZ *a0) {
    return a0->mUnk_10;
}

void func_ov027_020e34e4(s32 a0, s32 a1, s32 a2, s32 a3) {
    *(s32 *) ((u8 *) a0 + 0x14) = a3;
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x21, a1);
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x21, 0xc);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x22, a2);
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x22, 0xe);
    *(s32 *) ((u8 *) a0) = 0;
}
