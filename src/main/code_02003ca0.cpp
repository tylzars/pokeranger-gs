#include "main/code_02003ca0.h"
#include "card_common.h"
#include "card_rom_backup_access.h"
#include "code_02076e84.h"
#include "code_02083370.h"
#include "code_020833d8.h"
#include "code_02083a6c.h"
#include "code_02083a80.h"
#include "code_02083aa8.h"
#include "code_02083c0c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02004774.h"
#include "main/code_02005188.h"
#include "main/code_02274d3c_types.h"

struct Unk02003a90_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02003ca0_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02003ca0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

u8 data_020bd330[40];
u8 data_020bd35c[4];

// non-matching: size: 8 bytes larger (0x140 vs 0x138); 27 words differ (first +0x5c)
s32 func_02003ca0(struct Unk02003ca0_2 *a0, s32 a1, s32 a2, struct Unk02003a90_3 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    struct Unk02003ca0Z sp0;

    v1 = a3->mUnk_08 + a2;
    ((s32(*)(...)) func_02003a90)(&sp0, a1, a3);
    v2 = sp0.mUnk_00 - a3->mUnk_00;
    v3 = sp0.mUnk_04 - a3->mUnk_04;
    if (v1 >= ((s32(*)(...)) func_02003228)(v2) && v1 >= ((s32(*)(...)) func_02003228)(v3)) {
        if ((s32) (((s64) v1 * v1 + 0x800) >> 12) <
            (s32) (((s64) v2 * v3 + 0x800) >> 12) + (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
            return 0;
        }
        v4 = a3->mUnk_08;
        v5 = (s32) ((((s64) v4 << 0xc) / (s64) v1));
        v6 = (s64) v3 * v5;
        a0->mUnk_00 = a3->mUnk_00 + (s32) (((s64) v2 * v5 + 0x800) >> 12);
        a0->mUnk_04 = a3->mUnk_04 + (s32) ((v6 + 0x800) >> 12);
        return 1;
    }
    return 0;
}

s32 func_02003dd8(struct Unk02003dd8 *a0, struct Unk02003dd8 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08 - v1;
    v4 = a1->mUnk_04 - v2;
    v5 = a0->mUnk_0c - v2;
    v6 = a1->mUnk_00 - v1;
    v7 = (s32) (((s64) v3 * v4 + 0x800) >> 12) - (s32) (((s64) v5 * v6 + 0x800) >> 12);
    v8 = 0;
    if (v7 < 0) {
        return v8 - 1;
    }
    if (v7 > 0) {
        v8 = 1;
    }
    return (s8) v8;
}

// non-matching: regs: 42 words differ (first +0x4)
s32 func_02003e50(struct Unk02003dd8 *a0, struct Unk02003dd8 *a1, struct Unk02003e50 *a2) {
    s32 v17 __attribute__((aligned(4)));
    s32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v5;
    s32 v7;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = func_02003dd8(a0, a1);
    if ((s8) (v1 * func_02003dd8(a0, (struct Unk02003dd8 *) (&a1->mUnk_08))) > 0) {
        return 0;
    }
    v2 = func_02003dd8(a1, a0);
    if ((s8) (v2 * func_02003dd8(a1, (struct Unk02003dd8 *) (&a0->mUnk_08))) > 0) {
        return 0;
    }
    if (a2) {
        v3 = a1->mUnk_00;
        v4 = a1->mUnk_04;
        v5 = a1->mUnk_0c - v4;
        v7 = a1->mUnk_08 - v3;
        v8 = a0->mUnk_04 - v4;
        v9 = a0->mUnk_08 - v3;
        v10 = a0->mUnk_0c - v4;
        v11 = func_02003228((s32) (((s64) v5 * (a0->mUnk_00 - v3) + 0x800) >> 12) -
                            (s32) (((s64) v7 * v8 + 0x800) >> 12));
        v12 = v11 + func_02003228((s32) ((v9 * (s64) v5 + 0x800) >> 12) - (s32) (((s64) v7 * v10 + 0x800) >> 12));
        if (v12 == 0) {
            a2->mUnk_00 = a0->mUnk_00;
            a2->mUnk_04 = a0->mUnk_04;
        } else {
            v13 = a0->mUnk_00;
            v14 = a0->mUnk_0c - a0->mUnk_04;
            v15 = (s32) ((((s64) v11 << 0xc) / (s64) v12));
            v17 = a0->mUnk_08 - v13;
            a2->mUnk_00 = v13 + (s32) (((s64) v17 * v15 + 0x800) >> 12);
            a2->mUnk_04 = a0->mUnk_04 + (s32) ((((s64) v14 * v15) + 0x800) >> 12);
        }
    }
    return 1;
}

struct Unk02003fec_2 {
    /* 00 */ struct Unk020a1ef4_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020a1ef4_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

extern struct Unk020a1ef4_2 data_020a1ef4;

void func_02003fec(struct Unk02003fec_2 *a0) {
    a0->mUnk_00 = &data_020a1ef4;
    a0->mUnk_04 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_08 = -3;
}

UnkStruct_02003fec::~UnkStruct_02003fec() {
    func_v3();
}

s32 UnkStruct_02003fec::func_v2() {
    s32 v1;

    if (data_020aa6e0.x == 0) {
        return 0;
    }
    if (mUnk_04 == 0) {
        CARD_Init();
        v1 = OS_GetLockID();
        mUnk_08 = v1;
        if (v1 == -3) {
            return 0;
        }
        mUnk_04 = 1;
    }
    if (func_02004148() != 0) {
        return 1;
    }
    func_v3();
    return 0;
}

s32 UnkStruct_02003fec::func_v3() {
    if (mUnk_04 != 0) {
        func_02076e84((u16) mUnk_08);
        mUnk_04 = 0;
        mUnk_08 = -3;
    }
    return 1;
}

s32 UnkStruct_02003fec::func_02004148() {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 b20[4];

    v1 = 0;
    func_020833d8((u16) mUnk_08);
    v2 = (func_02083a6c() & 0xff) == 1;
    if (v2 != 0) {
        v1 = CARDi_RequestStreamCommand(0, b20, 1, 0, 0, 0, 6, 1, 0);
    } else {
        v3 = (func_02083a6c() & 0xff) == 2;
        if (v3 != 0) {
            v1 = CARDi_RequestStreamCommand(0, b20, 1, 0, 0, 0, 6, 1, 0);
        }
    }
    mUnk_0c = CARD_GetResultCode();
    CARD_UnlockBackup((u16) mUnk_08);
    return v1;
}

s32 func_02004228(struct Unk020b6208 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = OS_GetLockID();
    data_020aa6e0.x = 0;
    if (v1 == -3) {
        return 0;
    }
    CARD_Init();
    func_020833d8((u16) v1);
    func_02083abc(0x1202);
    v2 = CARD_GetResultCode();
    CARD_UnlockBackup((u16) v1);
    if (v2 == 0) {
        data_020aa6e0.y = func_02083aa8();
        data_020aa6e0.z = CARD_GetBackupTotalSize();
        data_020aa6e0.x = 1;
    }
    func_02076e84((u16) v1);
    return data_020aa6e0.x;
}

void *func_020042c0(void) {
    return data_020bd35c;
}

struct Unk0205ec58 *func_020042cc(void) {
    return data_020bd358.mUnk_00;
}

void *func_020042dc(void) {
    return data_020bd330;
}

struct Unkov026_020df464 *func_020042e8(void) {
    return (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
}

struct Unk0206297c *func_020042f8(void) {
    return &data_020bd52c;
}

struct Unk02004304B_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk02004304_2 {
    /* 00 */ struct Unk02004304B_2 *mUnk_00;
    /* 04 */ struct Unk02004304B_2 mUnk_04;
    /* 05 */ u8 pad_05[0x17];
    /* 1c */ struct Unk02004304B_2 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3b];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 pad_69[0x1];
    /* 6a */ u16 mUnk_6a;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

s32 func_0200570c(...);
s32 func_02005a40(...);

struct Unk02004304_2 *func_02004304(struct Unk02004304_2 *a0, s32 a1) {
    func_0200570c(&a0->mUnk_04);
    func_02005a40(&a0->mUnk_1c);
    a0->mUnk_58 = 0;
    a0->mUnk_68 = 0;
    a0->mUnk_6c = 0;
    a0->mUnk_5c = 0;
    a0->mUnk_60 = 0;
    a0->mUnk_70 = 0;
    a0->mUnk_74 = 0;
    a0->mUnk_6a = 9;
    if (a1 != 0) {
        a0->mUnk_00 = &a0->mUnk_04;
    } else {
        a0->mUnk_00 = &a0->mUnk_1c;
    }
    return a0;
}

struct Unk02004360 *func_02004360(struct Unk02004360 *a0) {
    void *v1;

    v1 = a0->mUnk_5c;
    if (v1 != 0) {
        func_02001124(v1);
        a0->mUnk_5c = 0;
    }
    func_02005a74(a0->mUnk_1c);
    func_02005738(a0->mUnk_04);
    return a0;
}

u32 func_02004398(void *a0, s32 a1) {
    struct Unk02005054Z *v1;

    for (v1 = data_020a1f24[a1]; v1->mUnk_00 != 0; v1++) {
    }
    return v1->mUnk_04;
}

s32 func_020043c4(struct Unk02004304 *a0, s32 a1) {
    s32 v1;
    struct Unk02005054Z *v2;
    s32 v3;
    void *(*v4)(...);

    v1 = 0;
    v2 = data_020a1f24[a1];
    if (v2->mUnk_00 == 0) {
        return v1;
    }
    do {
        v3 = v2->mUnk_04;
        v2++;
        v4 = v2->mUnk_00;
        v1 += v3;
    } while (v4 != 0);
    return v1;
}

s32 func_020043f8(struct Unk02004304 *a0, s32 a1) {
    return func_02004404(a0, a1);
}

s32 func_02004404(struct Unk02004304 *a0, u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;

    v1 = 0;
    v2 = 0;
    if (a1 != 0) {
        do {
            v3 = func_02083aa8();
            v4 = func_020044a8(a0, v2);
            v5 = v2 + 1 << 0x10;
            v1 += ~(v3 - 1) & (v4 + (func_02083aa8() - 1));
            v2 = v5 >> 0x10;
        } while (a1 > (u32) (v5 >> 0x10));
    }
    return v1;
}

s32 func_0200446c(struct Unk02004304 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_02083aa8();
    v2 = v1 - 1;
    v3 = ~v2;
    return a0->mUnk_64 + ((v1 + 0x1b) & v3) + (v3 & (v2 + a1 * a0->mUnk_60));
}

s32 func_020044a8(struct Unk02004304 *a0, s32 a1) {
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = func_02083aa8();
    v2 = ~(v1 - 1);
    v3 = v2 & (v1 - 1 + func_020043c4(a0, a1));
    return v3 * func_02004398(a0, a1) + ((v1 + 0x1b) & v2);
}

void func_020044f8(struct Unk02004304 *a0, s32 a1) {
    s32 v1;
    void *v2;

    a0->mUnk_6c = data_020a1f24[a1];
    v1 = func_020043c4(a0, a1);
    v2 = a0->mUnk_5c;
    if (v2 != 0) {
        func_02001124(v2);
        a0->mUnk_5c = 0;
    }
    a0->mUnk_5c = (u8 *) func_020010ec(v1, 4);
    a0->mUnk_60 = v1;
    a0->mUnk_64 = func_020043f8(a0, a1);
    a0->mUnk_6a = a1;
}

// non-matching: size: 36 bytes larger (0xac vs 0x88); 37 words differ (first +0xc)
void func_02004560(struct Unk02004304 *a0, s32 a1) {
    s32 v1;

    func_020044f8(a0, a1);
    v1 = a0->mUnk_58;
    switch (v1) {
        case 0:
        case 0x14:
            break;
        case 0xb:
        case 0xc:
        case 0xd:
            if (v1 != 0xb && v1 != 0xd) {
                return;
            }
            break;
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
            if (v1 != 0x15 && v1 != 0x18 && v1 != 0x19) {
                return;
            }
            break;
        default:
            return;
    }
    a0->mUnk_69 = 1;
    a0->mUnk_68 = 0;
    a0->mUnk_58 = 1;
    a0->mUnk_68 = 0;
}

void func_020045e8(struct Unk02004304 *a0, s32 a1) {
    a0->mUnk_70 = 0;
    func_020045fc(a0, a1);
}

// non-matching: size: 52 bytes larger (0xc4 vs 0x90); 35 words differ (first +0xc)
s32 func_020045fc(struct Unk02004304 *a0, s32 a1) {
    s32 v1;

    func_020044f8(a0, a1);
    v1 = a0->mUnk_58;
    switch (v1) {
        case 0:
        case 0x14:
            break;
        case 0xb:
        case 0xc:
        case 0xd:
            if (v1 != 0xb && v1 != 0xd) {
                return 0;
            }
            break;
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
            if (v1 != 0x15 && v1 != 0x18 && v1 != 0x19) {
                return 0;
            }
            break;
        default:
            return 0;
    }
    a0->mUnk_69 = 2;
    a0->mUnk_68 = 0;
    a0->mUnk_58 = 0xe;
    a0->mUnk_68 = 0;
    return 1;
}

// non-matching: size: 36 bytes larger (0xb0 vs 0x8c); 31 words differ (first +0xc)
void func_0200468c(struct Unk02004304 *a0, s32 a1) {
    s32 v1;

    func_020044f8(a0, a1);
    v1 = a0->mUnk_58;
    switch (v1) {
        case 0:
        case 0x14:
            break;
        case 0xb:
        case 0xc:
        case 0xd:
            if (v1 != 0xb && v1 != 0xd) {
                return;
            }
            break;
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
            if (v1 != 0x15 && v1 != 0x18 && v1 != 0x19) {
                return;
            }
            break;
        default:
            return;
    }
    a0->mUnk_69 = 3;
    a0->mUnk_68 = 0;
    a0->mUnk_58 = 1;
    a0->mUnk_68 = 0;
}

void func_02004718(struct Unk02004304 *a0, s32 a1) {
    a0->mUnk_70 = 1;
    func_020045fc(a0, a1);
}

s32 func_0200472c(struct Unk02004304 *a0) {
    s32 v1;

    v1 = a0->mUnk_69;
    switch (v1) {
        case 1:
            return func_02004774(a0, 0);
        case 2:
            return func_02004cf0(a0);
        case 3:
            return func_02005044(a0);
        default:
            return 0x80;
    }
}
