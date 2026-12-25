#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02009e6c.h"
#include "main/code_02012314.h"
#include "main/code_0201ab68.h"
#include "main/code_02029ac4.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d6780.h"
#include "code_02094ec4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02013b3c.h"
#include "code_02076ecc.h"
#include "code_020761cc.h"
#include "code_0207638c.h"
#include "unk_virtuals.h"
#include "code_020792f0.h"
#include "code_0207a280.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "file_archive_access_7.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"

char data_ov028_020dd26c[20] = "data/mapz/%s.acz";
u8 data_ov028_020dd280[12] = "%c%03d_%02d";

void func_ov028_020d5ac4(u8 *a0) {
    struct Unk0200a910 b0;

    func_0200a82c(&b0);
    b0.func_0200a8b8(b0.mUnk_04, 0x256c, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0x256d, 0);
    b0.func_0200a8b8(b0.mUnk_20, 0x256e, 0);
    DC_StoreAll();
    b0.mUnk_00 = 1;
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0, 0x120);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    func_0200a854(&b0);
}

struct Unkov028_020d6dac_2 {
    /* 00 */ struct Unk020a1e78_33 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov028_020d5b8c {
    /* 0000 */ struct Unk020a1e78_33 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 mUnk_0c[0x18];
    /* 0024 */ u8 mUnk_24[0x18];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ u8 pad_40[0x68];
    /* 00a8 */ struct Unkov028_020d6dac_2 mUnk_a8;
    /* 00b4 */ u8 pad_b4[0xd154];
    /* d208 */ u8 mUnk_d208[0x4];
    /* d20c */ s32 mUnk_d20c;
    /* d210 */ u8 pad_d210[0x20];
    /* d230 */ s32 mUnk_d230;
    /* d234 */ u8 pad_d234[0x20];
    /* d254 */ s32 mUnk_d254;
    /* d258 */ u8 pad_d258[0x20];
    /* d278 */ s32 mUnk_d278;
    /* d27c */ u8 pad_d27c[0xf1c];
    /* e198 */ s32 mUnk_e198;
    /* e19c */ u8 pad_e19c[0x44];
    /* e1e0 */ s32 mUnk_e1e0;
    /* e1e4 */ s32 mUnk_e1e4;
    /* e1e8 */ s32 mUnk_e1e8;
    /* e1ec */ s32 mUnk_e1ec;
    /* e1f0 */ u8 pad_e1f0[0x8];
    /* e1f8 */ s32 mUnk_e1f8;
    /* e1fc */ s32 mUnk_e1fc;
    /* e200 */ u8 pad_e200[0xc];
    /* e20c */ s32 mUnk_e20c;
    /* e210 */ s32 mUnk_e210;
    /* e214 */ s32 mUnk_e214;
};

struct Unk020b7c7c_13 {
    /* 00 */ struct Unk020a1e78_33 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78_33 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unk020a1e78_33 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

extern struct Unk020a1e78_33 data_020a29a4;
extern struct Unk020a1e78_33 data_ov028_020dd21c;
s32 func_ov028_020d6dac(...);
s32 func_ov028_020d73b8(...);
s32 func_ov028_020d73ec(...);

struct Unkov028_020d5b8c *func_ov028_020d5b8c(struct Unkov028_020d5b8c *a0) {
    a0->mUnk_00 = &data_020a29a4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = &data_ov028_020dd21c;
    ((struct Unk020b7c7c_13 * (*) (...)) func_020020a4)(a0->mUnk_0c);
    ((struct Unk020b7c7c_13 * (*) (...)) func_020020a4)(a0->mUnk_24);
    func_ov028_020d6dac(&a0->mUnk_a8);
    ((s32(*)(...)) func_02094fd8)(a0->mUnk_d208, 4, 0x24, func_ov028_020d73b8, func_ov028_020d73ec);
    a0->mUnk_e1e0 = 0;
    a0->mUnk_e1e4 = 0;
    a0->mUnk_e198 = 0;
    a0->mUnk_e1e8 = 0;
    a0->mUnk_e1ec = 0;
    a0->mUnk_e1f8 = -1;
    a0->mUnk_e1fc = -1;
    a0->mUnk_a8.mUnk_04 = 0x8000000a;
    a0->mUnk_d20c = 0x8000001e;
    a0->mUnk_d230 = 0x8000001f;
    a0->mUnk_d254 = 0x801;
    a0->mUnk_d278 = 0x80000000;
    a0->mUnk_3c = 0;
    a0->mUnk_e20c = 0;
    a0->mUnk_e210 = 0;
    a0->mUnk_e214 = 0;
    return a0;
}

s32 func_ov028_020d62ac(...);
s32 func_ov028_020d6dd0(...);

void **func_ov028_020d5c70(void **a0) {
    *a0 = ((u8 *) &data_ov028_020dd21c);
    func_ov028_020d62ac(a0);
    ((s32(*)(...)) func_02095118)(a0 + 13442, 4, 0x24, func_ov028_020d73ec);
    func_ov028_020d6dd0(a0 + 42);
    ((s32(*)(...)) func_020020d0)(a0 + 9);
    ((s32(*)(...)) func_020020d0)(a0 + 3);
    return a0;
}

void **func_ov028_020d5cc4(void **a0) {
    *a0 = ((u8 *) &data_ov028_020dd21c);
    ((s32(*)(...)) func_ov028_020d62ac)(a0);
    ((s32(*)(...)) func_02095118)(a0 + 13442, 4, 0x24, func_ov028_020d73ec);
    ((s32(*)(...)) func_ov028_020d6dd0)(a0 + 42);
    ((s32(*)(...)) func_020020d0)(a0 + 9);
    ((s32(*)(...)) func_020020d0)(a0 + 3);
    ((s32(*)(...)) func_0200119c)(a0);
    return a0;
}

struct Unkov028_020d5e64_3 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x4];
    /* 000c */ u8 mUnk_0c[0x4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_1c[0x20];
    /* 003c */ struct Unkov028_020d6460 *mUnk_3c;
    /* 0040 */ u8 pad_40[0x6c];
    /* 00ac */ s32 mUnk_ac;
    /* 00b0 */ u8 pad_b0[0xd15c];
    /* d20c */ s32 mUnk_d20c;
    /* d210 */ u8 pad_d210[0x20];
    /* d230 */ s32 mUnk_d230;
    /* d234 */ u8 pad_d234[0x20];
    /* d254 */ s32 mUnk_d254;
    /* d258 */ u8 pad_d258[0x20];
    /* d278 */ s32 mUnk_d278;
    /* d27c */ u8 pad_d27c[0xf4c];
    /* e1c8 */ s32 mUnk_e1c8;
    /* e1cc */ s32 mUnk_e1cc;
    /* e1d0 */ u8 pad_e1d0[0x10];
    /* e1e0 */ s32 mUnk_e1e0;
    /* e1e4 */ s32 mUnk_e1e4;
    /* e1e8 */ s32 mUnk_e1e8;
    /* e1ec */ s32 mUnk_e1ec;
    /* e1f0 */ u8 pad_e1f0[0x8];
    /* e1f8 */ s32 mUnk_e1f8;
    /* e1fc */ s32 mUnk_e1fc;
    /* e200 */ s32 mUnk_e200;
    /* e204 */ s32 mUnk_e204;
    /* e208 */ s32 mUnk_e208;
    /* e20c */ s32 mUnk_e20c;
    /* e210 */ s32 mUnk_e210;
    /* e214 */ s32 mUnk_e214;
};

extern char data_ov028_020dd26c[];

void func_ov028_020d5e64(struct Unkov028_020d5e64_3 *a0, s32 a1);

#pragma opt_propagation off
// non-matching: regs, order: add r0, sp, #8 and two str before add r0, r1, #0x200 vs add r2, sp, #8 and two str after str r1, [sp, #16]
void func_ov028_020d5d20(struct Unkov028_020d5e64_3 *a0, void *a1) {
    struct Unk020aa2e0 **v9;
    FSFile *v10;
    s32 *v7;
    s32 v12;
    s32 v3;
    s32 v5;
    u8 *v8;
    s32 *v4;
    void *v6;
    s32 v11;
    struct Unk020aa2e0 *b20[2];
    s32 b12[2];
    FSFile b632;
    u8 b92[540];
    char b28[64];

    OS_SPrintf(b28, data_ov028_020dd26c, a1);
    OS_SPrintf(b28, data_ov028_020dd26c, a1);
    FS_InitFile(&b632);
    FS_OpenFile(&b632, b28);
    v3 = 0;
    v4 = b12;
    struct Unk020aa2e0 *p = &data_020aa2e0;
    b20[1] = (struct Unk020aa2e0 *) ((u8 *) p + 0x200);
    b20[0] = p;
    v4[1] = v4[0] = v3;
    v12 = 0x200;
    v5 = 1;
    func_0207d6e4(&b632, p, 4);
    v6 = func_020010ec(b20[0]->mUnk_00 >> 8, -4);
    func_0207a2f0((struct Unk0207a2f0 *) b92, v6, b20[0]);
    v7 = b12;
    v7[v3] = FS_ReadFileAsync(&b632, b20[v3], v12 - 4);
    v8 = b92;
    v9 = b20;
    v10 = &b632;
    while (TRUE) {
        v3 ^= 1;
        v5 ^= 1;
        FS_WaitAsync(v10);
        v7[v3] = FS_ReadFileAsync(v10, v9[v3], v12);
        v11 = v7[v5];
        if (v11 == 0) {
            continue;
        }
        if (v11 == -1) {
            func_020793c0();
        }
        if (func_0207a570(v8, v9[v5], v7[v5]) != 0) {
            continue;
        }
        break;
    }
    FS_CloseFile(&b632);
    func_ov028_020d5e64(a0, (s32) v6);
}
#pragma opt_propagation reset

void func_ov028_020d5e64(struct Unkov028_020d5e64_3 *a0, s32 a1) {
    a0->mUnk_e20c = a1;
    a0->mUnk_e210 = ((s32(*)(...)) func_020010ec)(((s32(*)(...)) func_ov028_020d7720)(a0, 0), 4);
    ((s32(*)(...)) func_ov028_020d776c)(a0, 0, a0->mUnk_e210);
    ((s32(*)(...)) func_ov028_020d5ebc)(a0, a0->mUnk_e210);
    a0->mUnk_e214 = 1;
}

// non-matching: regs, sched: 29 words differ (first +0x54)
void func_ov028_020d5ebc(s32 a0, void *a1) {
    s32 v1 __attribute__((aligned(4)));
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
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;

    v1 = 0;
    v2 = 0;
    do {
        v3 = a0 + (v1 << 2);
        v1++;
        *(s32 *) ((u8 *) v3 + 0x40) = v2;
    } while (v1 < 0xa);
    v4 = 0;
    do {
        v5 = a0 + (v2 << 2);
        v2++;
        *(s32 *) ((u8 *) v5 + 0x68) = v4;
    } while (v2 < 0x10);
    *(s32 *) ((u8 *) a0 + 0x3c) = (s32) a1;
    *(s32 *) ((u8 *) a0 + 0xe1e8) = v4;
    *(s32 *) ((u8 *) a0 + 0xe1ec) = v4;
    do {
        v6 = a0 + (v4 << 2);
        v4++;
        *(s32 *) ((u8 *) v6 + 0xe19c) = 0;
    } while (v4 < 5);
    v7 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x3c) + 8);
    switch (v7) {
        default:
            if (v7 == 4) {
                *(s32 *) ((u8 *) a0 + 0xe1e8) += 0x28000;
            }
            break;
        case 3:
            *(s32 *) ((u8 *) a0 + 0xe1e8) += 0x14000;
            break;
        case 2:
            *(s32 *) ((u8 *) a0 + 0xe1e8) += 0xa000;
            break;
    }
    v8 = 0;
    v9 = *(s32 *) ((u8 *) a0 + 0x3c) + 1;
    v10 = 1;
    do {
        if (*(u8 *) ((u8 *) v9 + 8) != 0) {
            v8 = 1;
            break;
        }
        v10++;
        v9++;
    } while (v10 < 5);
    if (v8 != 0) {
        *(s32 *) ((u8 *) a0 + 0xe1e8) += 0x14000;
    }
    v11 = 0;
    do {
        v13 = *(s32 *) ((u8 *) a0 + 0x3c) + v11;
        v14 = *(u8 *) ((u8 *) v13 + 8);
        switch (v14) {
            default:
                if (v14 == 4) {
                    *(s32 *) ((u8 *) (a0 + 0xe1ec)) += 0x200;
                }
                break;
            case 3:
                *(s32 *) ((u8 *) (a0 + 0xe1ec)) += *(u8 *) ((u8 *) v13 + 0xe) << 5;
                break;
            case 2:
                *(s32 *) ((u8 *) (a0 + 0xe1ec)) += 0x20;
                break;
        }
        v11++;
    } while (v11 < 5);
    *(s32 *) ((u8 *) a0 + 0xe198) = (s32) func_020010ec(*(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x3c) + 4) * 0x1a, 4);
    v15 = 0;
    do {
        v16 = a0 + (v15 << 2);
        v17 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x3c) + 4) * v15 + *(s32 *) ((u8 *) a0 + 0xe198);
        v15++;
        *(s32 *) ((u8 *) v16 + 0x40) = v17;
    } while (v15 < 0xa);
    v18 = 0;
    do {
        v19 = a0 + (v18 << 2);
        v20 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x3c) + 4) * (v18 + 0x10) + *(s32 *) ((u8 *) a0 + 0xe198);
        v18++;
        *(s32 *) ((u8 *) v19 + 0x68) = v20;
    } while (v18 < 0x10);
    v21 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x3c)) + 0xf;
    *(s32 *) ((u8 *) a0 + 0xe1b0) = v21 / 0x10;
    v22 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x3c) + 2) + 0xf;
    *(s32 *) ((u8 *) a0 + 0xe1b4) = v22 / 0x10;
    v23 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x3c)) + 0x1f;
    *(s32 *) ((u8 *) a0 + 0xe1b8) = v23 / 0x20;
    v24 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x3c) + 2) + 0x1f;
    *(s32 *) ((u8 *) a0 + 0xe1bc) = v24 / 0x20;
    if (*(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x3c) + 8) == 3) {
        *(s32 *) ((u8 *) a0 + 0xe1d4) = 8;
        v25 = 0xa0;
        v26 = (u32) * (u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x3c)) >> 1;
    } else {
        *(s32 *) ((u8 *) a0 + 0xe1d4) = 0x10;
        v25 = 0x140;
        v26 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x3c));
    }
    *(s32 *) ((u8 *) a0 + 0xe1d8) = v26;
    *(s32 *) ((u8 *) a0 + 0xe1dc) = v25;
    *(s32 *) ((u8 *) a0 + 0xe1c0) = 0;
    *(s32 *) ((u8 *) a0 + 0xe1c4) = 0;
    *(s32 *) ((u8 *) a0 + 0xe1c8) = 0;
    *(s32 *) ((u8 *) a0 + 0xe1cc) = 0;
    *(s32 *) ((u8 *) a0 + 0xe1d0) = 0;
}

struct Unkov028_020d6460_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

extern u8 data_ov028_020dd280[];
void func_ov028_020d5d20(struct Unkov028_020d5e64_3 *a0, void *a1);
s32 func_ov028_020d63b4(...);
s32 func_ov028_020d6460(...);

void func_ov028_020d6184(struct Unkov028_020d5e64_3 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u8 sp4[32];

    s32 v1 __attribute__((aligned(4))) = a4;
    v2 = a5;
    ((s32(*)(...)) OS_SPrintf)(sp4, data_ov028_020dd280, a1 + 0x6d, a2, a3);
    func_ov028_020d5d20(a0, sp4);
    a0->mUnk_e1f8 = (*(s32(**)(...)) & data_020a9800)(a0->mUnk_e1e8, 0, 0);
    v3 = (*(s32(**)(...)) & data_020a9808)(a0->mUnk_e1ec, 0, 0);
    a0->mUnk_e1fc = v3;
    a0->mUnk_e1e0 = (u16) a0->mUnk_e1f8 << 3;
    a0->mUnk_e1e4 = (u16) v3 << 3;
    if (v1 < 0x80) {
        v1 = 0x80;
    } else {
        v4 = a0->mUnk_3c->mUnk_00 - 0x80;
        if (v1 > v4) {
            v1 = v4;
        }
    }
    if (v2 < 0x60) {
        v2 = 0x60;
    } else {
        v5 = a0->mUnk_3c->mUnk_02 - 0x60;
        if (v2 > v5) {
            v2 = v5;
        }
    }
    func_ov028_020d63b4(a0, 0, 0x1f);
    func_ov028_020d6460(a0, v1, v2);
    a0->mUnk_e200 = a1;
    a0->mUnk_e204 = a2;
    a0->mUnk_e208 = a3;
}

void UnkStruct_020d5b8c::func_ov028_020d62ac() {
    void *v1;
    s32 v2;
    s32 v3;
    void *v4;
    void *v5;

    mUnk_3c = 0;
    func_02002150((struct Unk02002150Z *) mUnk_24);
    v1 = mUnk_e198;
    if (v1 != 0) {
        func_02001124(v1);
        mUnk_e198 = 0;
    }
    func_02002330((UnkStruct_02002190 *) data_020aa2d4, 2);
    mUnk_e1e8 = 0;
    mUnk_e1ec = 0;
    v2 = mUnk_e1f8;
    if (v2 != -1) {
        data_020a9804(v2);
    }
    v3 = mUnk_e1fc;
    if (v3 != -1) {
        data_020a980c(v3);
    }
    mUnk_e1f8 = -1;
    mUnk_e1fc = -1;
    v4 = mUnk_e20c;
    if (v4 != 0) {
        func_02001124(v4);
        mUnk_e20c = 0;
    }
    v5 = mUnk_e210;
    if (v5 != 0) {
        func_02001124(v5);
        mUnk_e210 = 0;
    }
    mUnk_e214 = 0;
}

void func_ov028_020d63a8(UnkStruct_020d5b8c *a0) {
    a0->func_ov028_020d62ac();
}

void UnkStruct_ov028_020d8c10::func_ov028_020d63b4(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;

    v1 = *(s32 *) ((u8 *) this + 0x3c);
    ((UnkStruct_020d6dac *) ((s32) this + 0xa8))
        ->func_ov028_020d705c(*(s32 *) ((u8 *) this + 0xe1e0), *(s32 *) ((u8 *) this + 0xe1e4), *(u8 *) ((u8 *) v1 + 8),
                              a1, a2, *(u8 *) ((u8 *) v1 + 0xc) != 0);
    v2 = 0;
    v3 = 0;
    do {
        v5 = *(s32 *) ((u8 *) this + 0x3c) + v3;
        v6 = *(u8 *) ((u8 *) v5 + 8);
        v3++;
        if (v6 == 4) {
            v2 += 0x200;
        } else {
            v6 = *(u8 *) ((u8 *) v5 + 0xe);
            v2 += v6 << 5;
        }
        *(s32 *) ((u8 *) (((s32) this) + v3 * 0x24) + 0xd220) = *(u8 *) ((u8 *) v5 + 9);
        *(s32 *) ((u8 *) (((s32) this) + v3 * 0x24) + 0xd228) = *(s32 *) ((u8 *) this + 0xe1e4) + v2;
        *(u8 *) ((u8 *) (((s32) this) + v3 * 0x24) + 0xd224) = 5;
        *(u8 *) ((u8 *) (((s32) this) + v3 * 0x24) + 0xd225) = 0x1f;
    } while (v3 < 4);
}

struct Unkov028_020d6460Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov028_020d6460Y {
    /* 0000 */ s32 pad_00[3];
    /* 000c */ u8 mUnk_0c[0x4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 pad_14[1];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 pad_1c[8];
    /* 003c */ struct Unkov028_020d6460Z *mUnk_3c;
    /* 0040 */ s32 pad_40[14434];
    /* e1c8 */ s32 mUnk_e1c8;
    /* e1cc */ s32 mUnk_e1cc;
    /* e1d0 */ s32 pad_e1d0[5];
    /* e1e4 */ s32 mUnk_e1e4;
    /* e1e8 */ s32 pad_e1e8[1];
    /* e1ec */ s32 mUnk_e1ec;
    /* e1f0 */ s32 pad_e1f0[7];
    /* e20c */ s32 mUnk_e20c;
};

typedef s32 (*FN)(...);

void func_ov028_020d6460(struct Unkov028_020d6460Y *a0, s32 a1, s32 a2) {
    struct Unkov028_020d6460Z *v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    FN **v11;

    v1 = a0->mUnk_3c;
    v2 = a1 - 0xa0;
    v3 = v1->mUnk_00;
    if (v2 <= v3) {
        if (v2 < 0) {
            v2 = 0;
        }
        v3 = v2;
    }
    s32 v4 = v1->mUnk_02;
    v6 = v3 / 0x20;
    v5 = a2 - 0x100;
    if (v5 <= v4) {
        if (v5 < 0) {
            v5 = 0;
        }
        v4 = v5;
    }
    v7 = v4 / 0x20;
    for (v8 = 0; v8 < 0x10; v8++) {
        ((s32(*)(...)) func_ov028_020d6bec)(a0, v6, v7 + v8, 1);
    }
    a0->mUnk_e1c8 = v6 << 5;
    a0->mUnk_e1cc = v7 << 5;
    if (a0->mUnk_e20c != 0) {
        v9 = ((s32(*)(...)) func_ov028_020d7720)(a0, 1);
        v10 = ((s32(*)(...)) func_020010ec)(v9, -4);
        ((s32(*)(...)) func_ov028_020d776c)(a0, 1, v10);
        ((s32(*)(...)) DC_StoreRange)(v10, v9);
        ((s32(*)(...)) func_02076358)();
        ((s32(*)(...)) func_0207638c)(v10 + 0x10, a0->mUnk_e1e4, a0->mUnk_e1ec);
        ((s32(*)(...)) func_020763f8)();
        if (v10 == 0) {
            return;
        }
        ((s32(*)(...)) func_02001124)(v10);
        return;
    }
    v11 = (*(FN ***) &data_020aa2d4);
    ((UnkVirtuals *) v11)->func_v0(a0->mUnk_0c, 0x2000001, 0, 0);
    ((s32(*)(...)) DC_StoreRange)(a0->mUnk_18, a0->mUnk_10);
    ((s32(*)(...)) func_02076358)();
    ((s32(*)(...)) func_0207638c)(a0->mUnk_18 + 0x10, a0->mUnk_e1e4, a0->mUnk_e1ec);
    ((s32(*)(...)) func_020763f8)();
    ((s32(*)(...)) func_02002150)(a0->mUnk_0c);
}

// non-matching: regs, order: 36 words differ (first +0x7c)
void func_ov028_020d65e0(struct Unkov028_020d65e0Y *a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov028_020d65e0Y *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 *v11;
    struct Unkov028_020d65e0Y *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 *v16;
    s32 v17;
    s32 v18;

    v1 = (*(struct Unkov028_020d65e0Z **) ((u8 *) a0 + 0x3c))->mUnk_00;
    if (a1 <= v1) {
        if (a1 < 0) {
            a1 = 0;
        }
        v1 = a1;
    }
    *(s32 *) ((u8 *) a0 + 0xe1c0) = v1;
    v2 = (*(struct Unkov028_020d65e0Z **) ((u8 *) a0 + 0x3c))->mUnk_02;
    if (a2 <= v2) {
        if (a2 < 0) {
            a2 = 0;
        }
        v2 = a2;
    }
    *(s32 *) ((u8 *) a0 + 0xe1c4) = v2;
    v3 = *(s32 *) ((u8 *) a0 + 0xe1cc);
    v4 = -1;
    v5 = v2 - v3;
    if (v5 >= 0x20) {
        v4 = v3 + 0x200;
        v12 = a0;
        *(s32 *) ((u8 *) a0 + 0xe1cc) = v3 + (v5 / 0x20 << 5);
        v13 = 0;
        do {
            v14 = *(s32 *) ((u8 *) a0 + (v13 >> 5 << 2) + 0xe19c);
            v15 = v13 & 0x1f;
            v16 = &a0->mUnk_00[(v13 >> 5) + 14439];
            if ((v14 & (1 << v15)) != 0 && *(s16 *) ((u8 *) v12 + 0xd2a2) < *(s32 *) ((u8 *) a0 + 0xe1cc)) {
                *v16 = v14 & ~(1 << v15);
            }
            v13++;
            v12++;
        } while ((u32) v13 < 0xa0);
    } else if (v5 <= v4 - 0x1f) {
        v6 = -v5;
        v4 = v3 - (v6 / 0x20 << 5);
        v7 = a0;
        *(s32 *) ((u8 *) a0 + 0xe1cc) = v4;
        v8 = 0;
        do {
            v9 = *(s32 *) ((u8 *) a0 + (v8 >> 5 << 2) + 0xe19c);
            v10 = v8 & 0x1f;
            v11 = &a0->mUnk_00[(v8 >> 5) + 14439];
            if ((v9 & (1 << v10)) != 0 && *(s16 *) ((u8 *) v7 + 0xd2a2) >= *(s32 *) ((u8 *) a0 + 0xe1cc) + 0x200) {
                *v11 = v9 & ~(1 << v10);
            }
            v8++;
            v7++;
        } while ((u32) v8 < 0xa0);
    }
    if (v4 < 0) {
        return;
    }
    v17 = (*(struct Unkov028_020d65e0Z **) ((u8 *) a0 + 0x3c))->mUnk_02;
    if (v4 >= v17) {
        return;
    }
    v18 = *(s32 *) ((u8 *) a0 + 0xe1c8);
    func_ov028_020d6bec((UnkStruct_ov028_020d8c10 *) a0, v18 / 0x20, v4 / 0x20, 0);
}
