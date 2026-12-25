#include "types.h"
#include "code_02078944.h"
#include "code_02079d64.h"
#include "tcp_ip_stack.h"
#include "code_022a2ae4.h"
#include "code_022a1e4c.h"

struct Unkov004_022f2d06_6 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_6 *mUnk_08;
};

struct Unkov004_022a24f4 {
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

struct Unkov004_022f2c7c {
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

struct Unkov004_022f2fa4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c[8];
    /* 1c */ u16 mUnk_1c[8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ struct Unkov004_022a2e10B *mUnk_30;
    /* 34 */ struct Unkov004_022a2e10C *mUnk_34;
};

struct Unkov004_022a2e10Z {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ struct Unkov004_022a24f4 mUnk_0e;
};

extern struct Unkov004_022f2fa4 data_ov004_022f2fa4;
extern struct Unkov004_022f2c7c gSendFailed;

// non-matching: size, frame: 4 bytes larger (0x2d0 vs 0x2cc); 95 words differ (first +0x8)
struct Unkov004_022a24f4 *func_ov004_022a2e10(struct Unkov004_022a24f4 *a0, struct Unkov004_022f2fa4 **a1) {
    struct Unkov004_022f2fa4 *v1;
    s32 v2;
    struct Unkov004_022f2fa4 **v3;
    u16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov004_022f2fa4 *v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u32 v19;
    s32 v20;
    s64 v21;
    s32 v22;
    s32 v23;
    u32 v24;
    u32 v25;
    u32 v26;
    u32 v27;
    u32 v28;
    struct Unkov004_022a2e10Z *v29;
    u16 v30;
    struct Unkov004_022f2fa4 **v31;

    v1 = 0;
    *(struct Unkov004_022f2fa4 **) ((u8 *) a1) = v1;
    v2 = *(u16 *) ((u8 *) a0 + 6);
    v3 = a1;
    v4 = (v2 << 8) | (v2 >> 8);
    v5 = v4;
    if ((v4 & 0x3fff) == 0) {
        return a0;
    }
    v6 = *(u16 *) ((u8 *) a0 + 0xe);
    v7 = *(u16 *) ((u8 *) a0 + 0xc);
    v8 = *(u16 *) ((u8 *) a0 + 4);
    v9 = &data_ov004_022f2fa4;
    v10 = 0;
    v11 = (u32) (*(u8 *) ((u8 *) a0) << 0x1c) >> 0x1a;
    v12 = (u16) ((v6 << 8) | (v6 >> 8)) | (u16) ((v7 << 8) | (v7 >> 8)) << 0x10;
    do {
        v13 = *(u16 *) ((u8 *) v9 + 4);
        if (v13 != 0) {
            v14 = *(s32 *) ((u8 *) v9);
            if (v14 == v12) {
                v15 = *(u16 *) ((u8 *) v9 + 6);
                if (v15 == v8) {
                    break;
                }
            }
        }
        v10++;
        if (v13 == 0 && !v1) {
            v1 = v9;
        }
        v9++;
    } while (v10 < 8);
    v16 = *(u16 *) ((u8 *) a0 + 2);
    v17 = (u16) ((v16 << 8) | (v16 >> 8)) - v11;
    v18 = v5 & 0x1fff;
    v19 = v17 + (v18 << 3);
    if (v10 == 8) {
        if (!v1 || v19 > 0x1000) {
            return 0;
        }
        v9 = v1;
        v20 = (*(s32(**)())((u8 *) &gSendFailed + 0x14))(v11 + 0x100e);
        *(s32 *) ((u8 *) v1 + 0x34) = v20;
        if (v20 == 0) {
            return 0;
        }
        *(s32 *) ((u8 *) v1) = v12;
        *(u16 *) ((u8 *) v1 + 6) = v8;
        *(u16 *) ((u8 *) v1 + 8) = 0;
        v21 = OS_GetTick();
        *(s32 *) ((u8 *) v1 + 0x2c) = (s32) (v21 >> 16);
        *(s32 *) ((u8 *) v1 + 0x30) = *(s32 *) ((u8 *) v1 + 0x34) + 0xe + v11;
        MI_CpuCopy8(a0, *(s32 *) ((u8 *) v1 + 0x34) + 0xe, v11);
    }
    if (*(u16 *) ((u8 *) v9 + 4) == 8 || v19 > 0x1000) {
        *(u16 *) ((u8 *) v9 + 4) = 0;
        (*(s32(**)())((u8 *) &gSendFailed + 0x40))(*(struct Unkov004_022a2e10Z **) ((u8 *) v9 + 0x34));
        return 0;
    }
    v22 = v17;
    v23 = v18 + ((u32) (v17 + 7) >> 3);
    if ((v5 & 0x2000) == 0) {
        *(u16 *) ((u8 *) v9 + 0xa) = v19;
        *(u16 *) ((u8 *) v9 + 8) = v23;
    }
    *(u16 *) ((u8 *) v9 + (*(u16 *) ((u8 *) v9 + 4) << 1) + 0xc) = v18;
    *(u16 *) ((u8 *) v9 + (*(u16 *) ((u8 *) v9 + 4) << 1) + 0x1c) = v23;
    (*(u16 *) ((u8 *) v9 + 4))++;
    MI_CpuCopy8((u8 *) a0 + v11, *(s32 *) ((u8 *) v9 + 0x30) + (v18 << 3), v22);
    v24 = *(u16 *) ((u8 *) v9 + 8);
    if (v24 == 0) {
        return 0;
    }
    v25 = *(u16 *) ((u8 *) v9 + 4);
    v26 = 0;
    v27 = 0;
    if (v25 > 0) {
        do {
            if ((u32) * (u16 *) ((u8 *) v9 + (v27 << 1) + 0xc) <= v26) {
                v28 = *(u16 *) ((u8 *) v9 + (v27 << 1) + 0x1c);
                if (v26 < v28) {
                    v26 = v28;
                    v27 = 0;
                } else {
                    v27++;
                }
            } else {
                v27++;
            }
        } while (v27 < v25);
    }
    if (v26 < v24) {
        return 0;
    }
    v29 = *(struct Unkov004_022a2e10Z **) ((u8 *) v9 + 0x34);
    v30 = *(u16 *) ((u8 *) v9 + 0xa) + ((u32) (*(u8 *) ((u8 *) v29 + 0xe) << 0x1c) >> 0x1a);
    *(u16 *) ((u8 *) v29 + 0x10) = (v30 << 8) | (v30 >> 8);
    v31 = v3;
    *(u16 *) ((u8 *) v9 + 4) = 0;
    *(s32 *) ((u8 *) v31) = 1;
    return &v29->mUnk_0e;
}

struct Unkov004_022a30dcZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[1];
};

struct Unkov004_022a30dcY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x5];
    /* 09 */ u8 mUnk_09;
};

struct Unkov004_022a30dcX {
    /* 00 */ s32 pad_00[16];
    /* 40 */ s32 (*mUnk_40)();
    /* 44 */ s32 pad_44[3];
    /* 50 */ s32 mUnk_50;
};

s32 func_ov004_022a0a3c();
s32 func_ov004_022a10d0();

// non-matching: size, frame: 28 bytes larger (0x1e0 vs 0x1c4); 71 words differ (first +0x0)
void func_ov004_022a30dc(struct Unkov004_022a30dcZ *a0, u32 a1) {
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
    struct Unkov004_022a30dcY *v11;
    s32 v12;
    s32 v13;
    u32 v14;
    void *v15;
    s32 v16;
    s32 sp0;

    v1 = *(u16 *) ((u8 *) a0 + 0xe);
    v2 = *(u16 *) ((u8 *) a0 + 0xc);
    v3 = *(u16 *) ((u8 *) a0 + 0x12);
    v4 = *(u16 *) ((u8 *) a0 + 0x10);
    v5 = (u16) ((v3 << 8) | (v3 >> 8)) | (u16) ((v4 << 8) | (v4 >> 8)) << 0x10;
    if (v5 != ((u16) ((v1 << 8) | (v1 >> 8)) | (u16) ((v2 << 8) | (v2 >> 8)) << 0x10)) {
        if (func_ov004_022a0a3c(v5) == 0) {
            return;
        }
        v6 = a0->mUnk_02;
        if (a1 < (u16) ((v6 << 8) | (v6 >> 8))) {
            return;
        }
        if (((s32(*)()) calc_checksum)(a0, (u32) (a0->mUnk_00 << 0x1c) >> 0x1a) != 0xffff) {
            return;
        }
        v7 = *(u16 *) ((u8 *) a0 + 0x12);
        v8 = *(u16 *) ((u8 *) a0 + 0x10);
        if ((*(struct Unkov004_022a30dcX *) &gSendFailed).mUnk_50 ==
            ((u16) ((v7 << 8) | (v7 >> 8)) | (u16) ((v8 << 8) | (v8 >> 8)) << 0x10)) {
            v9 = *(u16 *) ((u8 *) a0 + 0xe);
            v10 = *(u16 *) ((u8 *) a0 + 0xc);
            func_ov004_022a10d0(a0 - 1, (u16) ((v9 << 8) | (v9 >> 8)) | (u16) ((v10 << 8) | (v10 >> 8)) << 0x10, 1);
        }
    }
    v11 = ((struct Unkov004_022a30dcY * (*) ()) func_ov004_022a2e10)(a0, &sp0);
    if (!v11) {
        return;
    }
    v12 = v11->mUnk_02;
    v13 = v11->mUnk_09;
    v14 = v11->mUnk_00 << 0x1c;
    v15 = (void *) ((u8 *) v11 + (v14 >> 0x1a));
    v16 = (u16) ((v12 << 8) | (v12 >> 8)) - (v14 >> 0x1a);
    if (v13 == 0x11) {
        ((s32(*)()) func_ov004_022a2c04)(v11, v15, v16);
    } else if ((*(struct Unkov004_022a30dcX *) &gSendFailed).mUnk_50 != 0) {
        if (v13 == 1) {
            ((s32(*)()) func_ov004_022a1e4c)(v11, v15, v16);
        } else if (v13 == 6) {
            ((s32(*)()) func_ov004_022a2ae4)(v11, v15, v16);
        }
    }
    if (sp0 == 0) {
        return;
    }
    (*(struct Unkov004_022a30dcX *) &gSendFailed).mUnk_40((void *) ((u8 *) v11 - 0xe));
}
