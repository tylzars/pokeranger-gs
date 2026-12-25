#include "main/code_0204872c.h"
#include "code_02085794.h"
#include "code_02087184.h"
#include "main/code_02000b98.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02048510.h"
#include "main/code_02049388.h"
#include "main/code_0204ac88.h"
#include "main/code_0204a018.h"
#include "main/code_02049d54.h"
#include "code_02079d64.h"
#include "wm_api.h"
#include "main/code_020674b8.h"
#include "unk_virtuals.h"
#include "main/code_020422a4.h"
#include "mi_memory.h"

void func_0204872c(struct Unk0204856c *a0) {
    s32 v1;

    v1 = a0->mUnk_244;
    switch (v1) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            break;
        case 4:
            break;
        case 0xa:
            break;
        case 6:
            func_020487d8(a0);
            break;
        case 7:
            func_020488ec(a0);
            break;
        case 8:
            func_02048988(a0);
            break;
        case 3:
            func_020489f4(a0);
            break;
        case 5:
            func_02048a0c();
            break;
        case 9:
            func_02048fe8();
            break;
        case 0xb:
            if (func_02048fec() == 0) {
                return;
            }
            func_02042100(a0->mUnk_04);
            func_020487c8(a0, 0xa);
            break;
    }
}

void func_020487c8(struct Unk0204856c *a0, s32 a1) {
    if (a0->mUnk_244 != a1) {
        a0->mUnk_244 = a1;
    }
}

struct Unk0204856c_2 {
    /* 000 */ struct Unk0204856cB *mUnk_00;
    /* 004 */ u8 mUnk_04[0x6];
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 pad_0c[0x238];
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ s32 mUnk_24c;
};

struct Unk020b974c_8 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x2c];
    /* 058 */ u8 mUnk_58;
    /* 059 */ u8 pad_59[0x76];
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 mUnk_d0;
    /* 0d1 */ u8 pad_d1[0x9e];
    /* 16f */ u8 mUnk_16f;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ u8 pad_184[0xc];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 mUnk_198;
    /* 199 */ s8 mUnk_199;
    /* 19a */ u8 pad_19a[0x2];
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ s32 mUnk_1a8;
    /* 1ac */ u8 pad_1ac[0x18];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8e];
    /* 26a */ u8 mUnk_26a;
    /* 26b */ u8 mUnk_26b;
};

struct Unkov002_02114a78D_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0xb];
};

struct Unk020b874c_6 {
    /* 000 */ u8 pad_00[0x1];
    /* 001 */ u8 mUnk_01;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x1];
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 pad_0c[0x2];
    /* 00e */ u16 mUnk_0e;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x4];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x10];
    /* 034 */ struct Unkov002_02114a78D_5 mUnk_34[3];
    /* 058 */ u8 pad_58[0x8];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u16 mUnk_64;
    /* 066 */ u8 pad_66[0x3];
    /* 069 */ u8 mUnk_69;
    /* 06a */ u8 pad_6a[0x2a];
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ u8 pad_9c[0x10];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0x14];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ u8 pad_d4[0x4];
    /* 0d8 */ s32 mUnk_d8[6];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x24];
    /* 11c */ u8 mUnk_11c[8];
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x1];
    /* 126 */ u16 mUnk_126;
    /* 128 */ u16 mUnk_128;
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u16 mUnk_134;
    /* 136 */ u8 mUnk_136;
    /* 137 */ u8 pad_137[0x15];
    /* 14c */ s32 mUnk_14c[54];
};

struct Unk020b9ac0_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204856cB {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ u8 pad_14[0x40];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ u8 pad_58[0x8];
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ u8 pad_64[0x8];
    /* 6c */ s32 (*mUnk_6c)(...);
};

s32 func_020487d8(struct Unk0204856c_2 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = ((UnkVirtuals *) a0)->func_v2();
    if (v1 == 0) {
        return v1;
    }
    v2 = a0->mUnk_248;
    switch (v2) {
        default:
            return v2;
        case 0:
            func_0204a9e0();
            a0->mUnk_248 = 1;
            return 1;
        case 1:
            v3 = func_0204a9bc();
            switch (v3) {
                default:
                    return v3;
                case 9:
                    return ((s32(*)(...)) func_020487c8)(a0, 1);
                case 7:
                    v4 = func_0204ac28();
                    if (v4 == 0) {
                        return ((s32(*)(...)) func_020487c8)(a0, 1);
                    }
                    (*(struct Unk020b9ac0_2 *) &data_020b9ac0).mUnk_02 = WM_GetNextTgid();
                    ((s32(*)(...)) func_0204b1a4)(func_0204970c);
                    (*(s32 *) &data_020b7cc8) = 1;
                    func_02044650((struct Unk0204856c *) a0, (s8 *) func_02044630((struct Unk0204856c *) a0));
                    (*(struct Unk020b974c_8 *) &data_020b974c).mUnk_cf = v4;
                    (*(struct Unk020b974c_8 *) &data_020b974c).mUnk_d0 =
                        ((struct Unk020b874c_6 *) &data_020b874c)[0].mUnk_20;
                    func_0204a9a8(((u8 *) &data_020b97fc), 0x24);
                    func_0204af64(4, (*(struct Unk020b9ac0_2 *) &data_020b9ac0).mUnk_02, v4);
                    return ((s32(*)(...)) func_020487c8)(a0, 3);
            }
            break;
    }
}

extern u8 data_0209c3a4[];

void func_020488ec(struct Unk0204856c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (((UnkVirtuals *) a0)->func_v2() == 0) {
        return;
    }
    v1 = a0->mUnk_248;
    switch (v1) {
        case 0:
            ((s32(*)(...)) func_02049e84)(func_02049388, data_0209c3a4, 0);
            a0->mUnk_248 = 1;
            break;
        case 1:
            v2 = (*(s32 *) &data_020b7cc4) - 1;
            if (v2 < 0) {
                return;
            }
            do {
                v3 = ((s32 *) &data_020b99b8)[v2] + 1;
                ((s32 *) &data_020b99b8)[v2] = v3;
                if (v3 >= 0xb4) {
                    func_020495b8(v2);
                }
                v2--;
            } while (v2 >= 0);
            break;
    }
}

extern u8 data_0209c3a4[];

void func_02048988(struct Unk0204856c *a0) {
    if (func_0204a9bc() == 2) {
        func_0204a220();
        return;
    }
    if (func_0204a9bc() != 1) {
        return;
    }
    if (!(func_0204b0a4(5, &data_020b7ccc[a0->mUnk_24c]) == 0)) {
        func_020487c8(a0, 5);
    } else {
        data_020b974c.mUnk_194 = 4;
    }
}

void func_020489f4(struct Unk0204856c *a0) {
    a0->mUnk_00->mUnk_54(a0, 1);
}

void func_02048a0c(void) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = func_0204a9bc();
    if (v1 != 8 && v1 != 9 && v1 != 0xa) {
        return;
    }
    v2 = func_0204a9cc();
    if (v2 == 1 || v2 == 0xb || v2 == 0xc) {
        data_020b974c.mUnk_194 = 4;
    }
}

void UnkStruct_0204851c::func_v21() {
    s32 v1;
    s32 v2;

    if (func_02044e28((UnkStruct_020422a4 *) this) >= 4) {
        v1 = 0;
    } else {
        v1 = data_020b7cc8;
    }
    if (v1 != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    WM_SetGameInfo((WirelessMessageCallback) func_0204935c, data_020b97fc, 0x24, func_02049728(), data_020b9ac0.mUnk_02,
                   v2 & 0xff);
}

void UnkStruct_0204851c::func_v6() {
    func_0204adb4();
    data_020b974c.mUnk_194 = 0;
    data_020b974c.mUnk_26b = 0;
    data_020b9ac0.mUnk_0c = 0;
    func_020487c8((struct Unk0204856c *) this, 6);
    mUnk_248 = 0;
}

s32 UnkStruct_0204851c::func_v7(s32 a1) {
    func_0204adb4();
    data_020b974c.mUnk_194 = 0;
    data_020b974c.mUnk_26b = 0;
    mUnk_24c = a1;
    func_020487c8((struct Unk0204856c *) this, 8);
    mUnk_248 = 0;
    return 1;
}

struct Unk02048b3cZ {
    /* 000 */ s32 pad_00[147];
    /* 24c */ s32 mUnk_24c;
};

struct Unk02048b3cY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u8 mUnk_04[188];
};

struct Unk02048b3cX {
    /* 000 */ s32 pad_00[101];
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0xd3];
    /* 26b */ u8 mUnk_26b;
};

struct Unk02048b3cW {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
};

// non-matching: size: 8 bytes larger (0xa4 vs 0x9c); 29 words differ (first +0x10)
s32 func_02048b3c(struct Unk02048b3cZ *a0, u8 *a1) {
    s32 v3 __attribute__((aligned(4)));
    struct Unk02048b3cY *v2;
    s32 v1;

    ((s32(*)(...)) func_0204adb4)();
    v1 = 0;
    (*(struct Unk02048b3cX *) &data_020b974c).mUnk_194 = v1;
    (*(struct Unk02048b3cX *) &data_020b974c).mUnk_26b = v1;
    v2 = ((struct Unk02048b3cY *) &data_020b7ccc);
    (*(struct Unk02048b3cW *) &data_020b9ac0).mUnk_0c = v1;
    do {
        v3 = 0;
        while (v2->mUnk_04[v3] == a1[v3]) {
            v3++;
            if (v3 < 6) {
                continue;
            }
            break;
        }
        if (v3 >= 6) {
            if (v1 >= 0xe) {
                break;
            }
            a0->mUnk_24c = v1;
            ((s32(*)(...)) func_020487c8)(a0, 8);
            return 1;
        }
        v1++;
        v2++;
    } while (v1 < 0xe);
    return 0;
}

struct Unk020b99b8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04[1];
};

struct Unk02049388F_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
};

struct Unk02049388E_3 {
    /* 00 */ struct Unk02049388F_3 mUnk_00;
};

struct Unk02049388D_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unk020b7ccc_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ struct Unk02049388D_3 mUnk_0c;
    /* 0e */ u8 pad_0e[0x1e];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ struct Unk02049388E_3 mUnk_40;
    /* 50 */ u8 pad_50[0x70];
};

void func_02048bd8(struct Unk0204856c_2 *a0) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk020b7ccc_3 *v2;

    v1 = 0;
    *(s32 *) ((u8 *) a0 + 0x248) = v1;
    v2 = ((struct Unk020b7ccc_3 *) &data_020b7ccc);
    *(s32 *) ((u8 *) ((s32 *) &data_020b7cc4)) = v1;
    do {
        ((s32(*)(...)) MI_CpuFill8)(v2, 0, 0xc0);
        *(s32 *) ((u8 *) ((struct Unk020b99b8 *) &data_020b99b8) + (v1 << 2)) = 0;
        v1++;
        v2++;
    } while (v1 < 0xe);
    func_020487c8((struct Unk0204856c *) a0, 7);
}

void UnkStruct_0204851c::func_v30(s32 a1, s32 a2) {
    data_020b9ad0[a1] = a2;
}

s32 UnkStruct_0204851c::func_v31(s32 a1) {
    return data_020b9ad0[a1];
}

s32 UnkStruct_0204851c::func_v32(s32 a1) {
    return (s32) a1 * 0x68 + (func_v26() * 0x3c0 + (s32) data_020b9ea0);
}

s32 UnkStruct_0204851c::func_v33() {
    return func_v23() * 0x1c0 + (s32) data_020b9b20;
}

s32 UnkStruct_0204851c::func_v34() {
    return (1 - func_v23()) * 0x1c0 + (s32) data_020b9b20;
}

void UnkStruct_0204851c::func_v20() {
    u16 i;
    u16 j;
    u16 k;
    struct Unk02048ce0 *v1;
    struct Unk02048ce0 *v2;
    u64 v3 __attribute__((aligned(4)));

    if (data_020b974c.mUnk_28 == 0) {
        func_v30(0, 1);
        mUnk_250 = 0;
        return;
    }
    if (!func_v2()) {
        mUnk_250 = 1;
        return;
    }
    if (func_0204a9bc() == 5) {
        mUnk_1c8 = 1;
        if (func_0204b1d4(data_020b9b20 + (1 - func_v23()) * 0x1c0)) {
            for (i = 0; i < 4; i++) {
                v1 = (struct Unk02048ce0 *) func_0204b1b4(i);
                v2 = &((struct Unk02048ce0 *) (data_020b9ea0 + (1 - func_v26()) * 0x3c0))[i];
                if (i == func_v29()) {
                    if (v1) {
                        v3 = v1->mUnk_1c & 0xffffffffffffULL;
                        v2->mUnk_1c = (v2->mUnk_1c & 0xffff000000000000ULL) | (v3 & 0xffffffffffffULL);
                        func_v30(i, 1);
                    }
                } else if (v1) {
                    MIi_CpuCopyFast(v1, v2, sizeof(struct Unk02048ce0));
                    func_v30(i, 1);
                } else {
                    v2->mUnk_28 &= 0x80;
                    func_v30(i, 0);
                }
            }
            mUnk_250 = 0;
            data_020b9ac0.mUnk_0c = 0;
        } else {
            for (j = 0; j < 4; j++) {
                func_v30(j, 0);
            }
            mUnk_250 = 1;
            if (func_0204a9cc() == 5) {
                if (++data_020b9ac0.mUnk_0c > 240) {
                    func_v11();
                    data_020b974c.mUnk_26b = 1;
                    data_020b9ac0.mUnk_0c = 0;
                }
            } else {
                func_v11();
                data_020b974c.mUnk_26b = 1;
                data_020b9ac0.mUnk_0c = 0;
            }
        }
        mUnk_1c8 = 0;
    } else {
        data_020b9ac0.mUnk_0c = 0;
        for (k = 0; k < 4; k++) {
            func_v30(k, 0);
        }
        mUnk_250 = 0;
    }
    data_020b874c.mUnk_04 = 0;
}

void func_02048fe8(void) {}

s32 func_02048fec(void) {
    return 0;
}

struct Unk02048ff4B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x24];
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x40];
    /* 74 */ s32 (*mUnk_74)(...);
};

// non-matching: order: 9 words differ (first +0x28)
s32 func_02048ff4(struct Unk02048ff4B **a0) {
    s32 v1;

    if (((UnkVirtuals *) a0)->func_v29() == 0) {
        v1 = (*(struct Unk020b974c_8 *) &data_020b974c).mUnk_28 == 0 ? 1
             : ((UnkVirtuals *) a0)->func_v2() != 0 ? (((s32(*)(...)) WM_GetConnectedAIDs)() & 0xff) | 1
                                                    : 1;
    } else {
        v1 = 1;
        if ((*(struct Unk020b974c_8 *) &data_020b974c).mUnk_28 != 0) {
            if (((UnkVirtuals *) a0)->func_v12() == 0) {
                v1 = ((struct Unk020b874c_6 *) &data_020b874c)[0].mUnk_69;
            }
        }
    }
    return v1;
}

s32 UnkStruct_0204851c::func_v12() {
    s32 v1;
    s32 v2;

    v1 = 1;
    v2 = data_020b99f0;
    if (v2 != 0 && v2 != 9) {
        v1 = 0;
    }
    return v1;
}

// non-matching: size: 40 bytes larger (0x16c vs 0x144); 22 words differ (first +0x48)
void func_020490b0(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = (*(s32 *) &data_020b99f0);
    switch (v1) {
        case 6:
            if (((s32(*)(...)) func_0204a9bc)() != 1) {
                return;
            }
            ((s32(*)(...)) func_0204b3c0)();
            ((s32(*)(...)) func_0204b1a4)(0);
            (*(s32 *) &data_020b99f0) = 7;
            break;
        default:
            break;
        case 0:
            break;
        case 1:
            break;
        case 2:
            break;
        case 8:
            break;
        case 9:
            break;
        case 0xa:
            break;
        case 3:
            ((s32(*)(...)) func_0204ad64)();
            (*(s32 *) &data_020b99f0) = 4;
            break;
        case 4:
            v2 = ((s32(*)(...)) func_0204a9bc)();
            switch (v2) {
                case 9:
                    break;
                default:
                    return;
                case 1:
                    ((s32(*)(...)) func_0204a998)(((s32(*)(...)) func_02049728)());
                    if (((s32(*)(...)) WM_SetLifeTime)(func_02049360, 0xffff, 0x14, 5, 0x14) == 2) {
                        (*(s32 *) &data_020b99f0) = 2;
                        return;
                    }
                    break;
            }
            (*(s32 *) &data_020b99f0) = 0xa;
            break;
        case 5:
            if (((s32(*)(...)) func_02042298)() != 0) {
                return;
            }
            (*(s32 *) &data_020b99f0) = 6;
            if (((s32(*)(...)) func_0204a9bc)() != 1) {
                return;
            }
            ((s32(*)(...)) func_0204b3c0)();
            ((s32(*)(...)) func_0204b1a4)(0);
            (*(s32 *) &data_020b99f0) = 7;
            break;
        case 7:
            v3 = ((s32(*)(...)) func_0204a9bc)();
            if (v3 != 0) {
                if (v3 == 9) {
                    (*(s32 *) &data_020b99f0) = 0xa;
                }
                return;
            }
            ((s32(*)(...)) func_02067bb8)(func_02049374, 0);
            (*(s32 *) &data_020b99f0) = 8;
            break;
    }
}

s32 UnkStruct_0204851c::func_v14() {
    s32 v1;

    v1 = mUnk_244;
    switch (v1) {
        case 0:
            return 0;
        case 6:
            return 3;
        case 7:
            return 5;
        case 1:
            return 0xb;
        case 2:
            return 3;
        case 3:
            return 4;
        case 4:
            return 6;
        case 5:
            return 7;
        case 9:
            return 8;
        case 0xa:
            return 9;
        case 0xb:
            return 0xa;
    }
    return 0;
}

struct Unk02049294B {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x40];
    /* 74 */ s32 (*mUnk_74)(...);
};

void func_02049294(struct Unk02049294B **a0) {
    if (((UnkVirtuals *) a0)->func_v12() != 0) {
        return;
    }
    if (data_020b974c.mUnk_28 == 0) {
        return;
    }
    if (((UnkVirtuals *) a0)->func_v29() == 0) {
        data_020b99f0 = 5;
        func_0204b27c();
        return;
    }
    data_020b99f0 = 6;
    func_0204b27c();
}

s32 UnkStruct_0204851c::func_v13() {
    s32 v1;

    v1 = data_020b99f0;
    switch (v1) {
        case 5:
        case 6:
        case 7:
        case 8:
        case 0xa:
            return 1;
    }
    return 0;
}

void func_0204935c(void) {}

void func_02049360(void) {
    data_020b99f0 = 1;
}

void func_02049374(void) {
    data_020b99f0 = 9;
}
