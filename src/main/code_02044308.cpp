#include "main/code_02044308.h"
#include "code_020790cc.h"
#include "code_020792f0.h"
#include "code_0208cf44.h"
#include "main/code_02000b98.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_0205ea50.h"
#include "main/code_020674b8.h"
#include "main/code_02049388.h"
#include "main/code_02043bdc.h"
#include "main/code_0201cfa4.h"
#include "main/code_02001000.h"
#include "code_0208d024.h"
#include "unk_virtuals.h"
#include "main/code_0204a018.h"
#include "main/code_0200148c.h"

struct Unk020b8878_5 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s16 mUnk_08;
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x205];
    /* 210 */ s32 mUnk_210;
    /* 214 */ u8 pad_214[0x2];
    /* 216 */ u16 mUnk_216;
    /* 218 */ u16 mUnk_218;
    /* 21a */ u8 pad_21a[0xa];
};

struct Unk020b8a92_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01[3];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x21a];
};

extern struct Unk020b8878_5 data_020b8878[];
extern struct Unk020b8a92_5 data_020b8a92[];

// non-matching: regs, sched: 3 words differ (first +0x30)
void func_02044308(s32 a0, s32 a1) {
    struct Unk020b8a92_5 *v1;
    struct Unk020b8a92_5 *v2;
    struct Unk020b8878_5 *v3;

    v1 = data_020b8a92;
    if ((v1[a1].mUnk_00 & 0x7f) == 9) {
        return;
    }
    v2 = &v1[a1];
    s32 tV7 = v2->mUnk_06;
    v3 = &data_020b8878[a1];
    v3->mUnk_216 = v2->mUnk_04;
    v3->mUnk_218 = tV7;
}

void func_02044350(UnkStruct_020422a4 *a0) {
    u32 v1 __attribute__((aligned(4)));

    v1 = 0;
    do {
        *(s16 *) ((u8 *) ((v1 << 1) + (s32) ((u8 *) &data_020b874c)) + 0xf98) = -1;
        v1++;
    } while (v1 < 8);
    *(s32 *) ((u8 *) ((u8 *) &data_020b8cc0) + 0xa34) = 0;
}

void func_0204438c(UnkStruct_020422a4 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;

    v1 = 0;
    s32 v2 = (s32) ((u8 *) &data_020b874c);
    do {
        v3 = 0;
        *(u16 *) ((u8 *) v2 + 0xfcc) = 0;
        do {
            *(s16 *) ((u8 *) v2 + (v3 << 1) + 0xfb4) = -1;
            *(u8 *) ((u8 *) (v2 + v3) + 0xfc4) = (v1 & 0xff);
            v3++;
        } while (v3 < 8);
        v1++;
        v2 += 0x1a;
    } while (v1 < 4);
}

s32 func_020443e8(UnkStruct_020422a4 *a0, s32 a1) {
    s32 v1;

    v1 = ((struct Unkov002_02117438 *) func_0205f25c(&data_020bd37c, a1))->mUnk_30;
    if (v1 == 9) {
        v1 = 5;
    }
    return v1;
}

extern u8 data_020b9700[];

// non-matching: size: 12 bytes smaller (0x194 vs 0x1a0); 67 words differ (first +0x14)
s32 func_02044408(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    v1 = (s32) a1 * 0x1a + (s32) data_020b9700;
    v2 = (s32) a3 * 0x1a + (s32) data_020b9700;
    v3 = *(s16 *) ((u8 *) a2 + 0x18);
    v4 = *(s16 *) ((u8 *) v1 + 0x18);
    v5 = *(s16 *) ((u8 *) v2 + 0x18);
    for (s32 v6 = 0; v6 < v3; v6++) {
        v7 = 0;
        v8 = *(s16 *) ((u8 *) a2 + (v6 << 1));
        if (v4 > 0) {
            do {
                if (v8 == *(s16 *) ((u8 *) v1 + (v7 << 1))) {
                    *(u16 *) ((u8 *) v2 + (v6 << 1) + (v5 << 1)) = v8;
                    *(s16 *) ((u8 *) v1 + (v7 << 1)) = -1;
                    break;
                }
                v7++;
            } while (v7 < v4);
        }
    }
    v9 = 0;
    do {
        v10 = v9 + 1 << 0x10;
        if (*(s16 *) ((u8 *) v1 + (v9 << 1)) < 0) {
            for (v11 = v10 >> 0x10; v11 < 8; v11 = (s16) (v11 + 1)) {
                v12 = *(s16 *) ((u8 *) v1 + (v11 << 1));
                if (v12 >= 0) {
                    *(u16 *) ((u8 *) v1 + (v9 << 1)) = v12;
                    *(s16 *) ((u8 *) v1 + (v11 << 1)) = -1;
                    v9 = (s16) (v9 + 1);
                    break;
                }
            }
            if (v11 >= 8) {
                break;
            }
        } else {
            v9 = v10 >> 0x10;
        }
    } while (v9 < 8);
    *(u16 *) ((u8 *) v1 + 0x18) = v9;
    v13 = 0;
    do {
        v14 = v13 + 1 << 0x10;
        if (*(s16 *) ((u8 *) v2 + (v13 << 1)) < 0) {
            for (v15 = v14 >> 0x10; v15 < 8; v15 = (s16) (v15 + 1)) {
                v16 = *(s16 *) ((u8 *) v2 + (v15 << 1));
                if (v16 >= 0) {
                    *(u16 *) ((u8 *) v2 + (v13 << 1)) = v16;
                    *(s16 *) ((u8 *) v2 + (v15 << 1)) = -1;
                    v13 = (s16) (v13 + 1);
                    break;
                }
            }
            if (v15 >= 8) {
                break;
            }
        } else {
            v13 = v14 >> 0x10;
        }
    } while (v13 < 8);
    *(u16 *) ((u8 *) v2 + 0x18) = v13;
    return 1;
}

s32 func_020445a8(void *a0, s32 a1) {
    return (u32) (data_020b97ec[a1].mUnk_00 << 0x18) >> 0x1c;
}

s32 func_020445c4(void *a0, s32 a1) {
    return (u32) (data_020b97ec[a1].mUnk_00 << 0x14) >> 0x1c;
}

s32 func_020445e0(void *a0, s32 a1) {
    return (u32) (data_020b97ec[a1].mUnk_00 << 0x10) >> 0x1c;
}

char *UnkStruct_020422a4::func_020445fc(s32 a1) {
    return (char *) data_020b9820 + ((a1 << 5) - a1);
}

void UnkStruct_020422a4::func_02044610(s32 a1, void *a2) {
    func_0208cf44((void *) ((u8 *) data_020b9820 + ((a1 << 5) - a1)), (const void *) a2);
}

void *func_02044630(struct Unk0204856c *a0) {
    return data_020b989c;
}

u8 *func_0204463c(s32 a0, s8 *a1) {
    return (u8 *) func_0208cf44(data_020b989c, (const void *) a1);
}

void func_02044650(struct Unk0204856c *a0, s8 *a1) {
    func_0208cf44((void *) (data_020b97fc), (const void *) a1);
}

UserGameInfo *UnkStruct_02042108::func_v22(s32 a1) {
    return &data_020b7ccc[a1].mGameInfo.mUserGameInfo;
}

u8 *func_0204467c(void *a0, s32 a1) {
    return data_020b7ccc[a1].mBssid;
}

struct Unk0204b7b4B_13 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_14 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_13 mUnk_0c[1];
};

struct Unk020b99f8_13 {
    /* 000 */ struct Unk020a4cdc *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_14 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unk020b7cc0_4 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xa90];
    /* a98 */ u8 mUnk_a98;
    /* a99 */ u8 pad_a99[0xb];
    /* aa4 */ s32 mUnk_aa4;
    /* aa8 */ u8 pad_aa8[0x4];
    /* aac */ s32 mUnk_aac;
    /* ab0 */ u8 pad_ab0[0xa0];
    /* b50 */ s32 mUnk_b50;
    /* b54 */ s32 mUnk_b54;
    /* b58 */ s32 mUnk_b58;
    /* b5c */ s32 mUnk_b5c;
    /* b60 */ u8 pad_b60[0x18];
    /* b78 */ s32 mUnk_b78;
};

struct Unk020b8cc0_2 {
    /* 000 */ u8 pad_00[0xa18];
    /* a18 */ s32 mUnk_a18;
    /* a1c */ u8 pad_a1c[0x18];
    /* a34 */ s32 mUnk_a34;
    /* a38 */ u8 pad_a38[0x78];
    /* ab0 */ s32 mUnk_ab0;
    /* ab4 */ s32 mUnk_ab4;
    /* ab8 */ u8 pad_ab8[0x143];
    /* bfb */ u8 mUnk_bfb;
    /* bfc */ u8 pad_bfc[0x8];
    /* c04 */ s32 mUnk_c04;
    /* c08 */ u8 pad_c08[0x18];
    /* c20 */ s32 mUnk_c20;
    /* c24 */ u8 mUnk_c24;
    /* c25 */ u8 pad_c25[0xba];
    /* cdf */ u8 mUnk_cdf;
    /* ce0 */ u8 pad_ce0[0x17];
    /* cf7 */ s8 mUnk_cf7;
};

struct Unk02044694Z {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u16 mUnk_0a;
};

s32 func_02044694(struct Unk020b99f8_13 *a0) {
    s32 v2;

    if (func_02044758(a0, 0x20) != 0) {
        return 0;
    }
    if ((v2 = (*(struct Unk020b8cc0_2 *) &data_020b8cc0).mUnk_ab0) <
        (((struct Unk02044694Z * (*) (...)) func_0204b8b8)(a0->mUnk_1d4,
                                                           (*(struct Unk020b7cc0_4 *) &data_020b7cc0).mUnk_aac)
             ->mUnk_0a)) {
        return 0;
    }
    func_02044720((UnkStruct_020422a4 *) a0, 0x20);
    return 1;
}

void func_020446f4(UnkStruct_020422a4 *a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = (s32) &data_020b874c;
    do {
        v1++;
        *(u8 *) ((u8 *) v2 + 0x1170) = 0;
        v2++;
    } while (v1 < 5);
}

s32 func_02044720(UnkStruct_020422a4 *a0, s32 a1) {
    s32 v1;

    v1 = a1 + ((u32) (a1 >> 2) >> 0x1d);
    data_020b98bc[v1 >> 3] = data_020b98bc[v1 >> 3] | (1 << a1 % 8) & 0xff;
    return v1;
}

s32 func_02044758(void *a0, s32 a1) {
    s32 v1;

    v1 = 1;
    if (((v1 << a1 % 8) & 0xff & ((u8 *) &data_020b98bc)[a1 / 8]) == 0) {
        v1 = 0;
    }
    return v1;
}

struct Unkov002_02114a78D_8 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0xb];
};

struct Unk020b874c_9 {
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
    /* 034 */ struct Unkov002_02114a78D_8 mUnk_34[3];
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

s32 func_02044790(struct Unk020b99f8_13 *a0) {
    s32 v2;

    struct Unk020b874c_9 *v1 __attribute__((aligned(4))) = ((struct Unk020b874c_9 *) &data_020b874c);
    v2 = 0;
    do {
        if (((UnkVirtuals *) a0)->func_v18(v2) != 0 && *(u8 *) ((u8 *) v1 + 0x348) == 0 &&
            (((UnkStruct_020422a4 *) a0)->func_02043d20(v2 & 0xff) != 1 ||
             (*(u8 *) ((u8 *) ((struct Unk020b8a92_5 *) &data_020b8a92) + (v2 & 0xff) * 0x224) & 0x7f) != 3)) {
            break;
        }
        v2++;
        v1++;
    } while (v2 < 4);
    if (v2 < 4) {
        if (((UnkVirtuals *) a0)->func_v29() == 0) {
            *(u8 *) ((u8 *) ((struct Unk020b8cc0_2 *) &data_020b8cc0) + 0xbfb) =
                *(s32 *) ((u8 *) ((struct Unk020b8cc0_2 *) &data_020b8cc0) + 0xc04) == 0 ? v2 & 0xff : (v2 + 5) & 0xff;
        }
    } else if (((UnkStruct_020422a4 *) a0)->func_020441a8() <= 0) {
        if (((UnkVirtuals *) a0)->func_v29() == 0) {
            *(u8 *) ((u8 *) ((struct Unk020b8cc0_2 *) &data_020b8cc0) + 0xbfb) =
                *(s32 *) ((u8 *) ((struct Unk020b8cc0_2 *) &data_020b8cc0) + 0xc04) == 0 ? 4 : 9;
        }
    } else {
        return 0;
    }
    if (((*(s32 *) ((u8 *) ((struct Unk020b7cc0_4 *) &data_020b7cc0) + 0xb5c) & 4) != 0) == 0) {
        func_020440b4((UnkStruct_020422a4 *) a0, 2);
    }
    return 1;
}

static inline struct Unk020b8780 *func_020448dc_inline(s32 a0) {
    return &data_020b8780[a0];
}

s32 func_020448dc(UnkStruct_020422a4 *a0, s32 a1) {
    s32 v1;

    if (a1 >= 0 && a1 < 4) {
        if (a0->vfunc_48(a1) == 0) {
            return -1;
        }
        switch (a0->func_02043d00(a1 & 0xff)) {
            case 3:
                return func_020448dc_inline(a1)->mUnk_02 & 0xff;
            case 4:
                v1 = func_020448dc_inline(a1)->mUnk_02 & 0xff;
                if (a0->func_02043d00(v1) == 3) {
                    return func_020448dc_inline(v1)->mUnk_02 & 0xff;
                }
                break;
        }
    }
    return -1;
}

void func_02044990(UnkStruct_020422a4 *a0, void *a1) {
    s32 v2;

    s32 v1 __attribute__((aligned(4))) = (s32) ((u8 *) &data_020b874c);
    v2 = 0;
    do {
        *(u8 *) ((u8 *) v1 + 0x1214) = *(s8 *) ((u8 *) a1 + v2);
        if (*(s8 *) ((u8 *) a1 + v2) == 0) {
            break;
        }
        v2++;
        v1++;
    } while (v2 < 0x40);
    *(u8 *) ((u8 *) ((u8 *) &data_020b8cc0) + 0xcdf) = 0;
}

static inline s32 func_020449d8_inline() {
    return data_020b8cc0.mUnk_cf7 != 0;
}

s32 func_020449d8(UnkStruct_020422a4 *a0) {
    s32 v1;
    u8 v2;

    v1 = 0;
    if (func_020449d8_inline() != 0) {
        return 1;
    }
    if (data_020b8cc0.mUnk_ab4 != 0 && a0->vfunc_30() == 0) {
        switch (func_0204a9cc()) {
            case 1:
            case 3:
            case 8:
            case 11:
            case 12:
                v1 = 1;
                break;
            case 6:
                v1 = 1;
                break;
            case 15:
                break;
        }
        switch (func_0204a9bc()) {
            case 8:
            case 9:
            case 10:
                v1 = 1;
                break;
            case 5:
                if (a0->vfunc_74() == 0) {
                    v2 = data_020b8cc0.mUnk_c24;
                    s32 v3 = a0->vfunc_44();
                    if (v3 != v2) {
                        v1 = 1;
                    }
                }
                break;
        }
    } else if (a0->vfunc_74() != 0) {
        v1 = 1;
    }
    return v1;
}

s32 UnkStruct_02044d90::func_v12() {
    return 0;
}

s32 UnkStruct_02044d90::func_v16() {
    return 0;
}

s32 UnkStruct_02044d90::func_v15() {
    return mUnk_08;
}

s32 UnkStruct_02044d90::func_v14() {
    return mUnk_06;
}

s32 UnkStruct_02044d90::func_v13() {
    return 0;
}

void UnkStruct_02044d90::func_v11() {}

void UnkStruct_02044d90::func_v9() {}

s32 UnkStruct_02044d90::func_v7(s32 a1) {
    return 0;
}

s32 UnkStruct_02044d90::func_v8(u8 *a1) {
    return 0;
}

void UnkStruct_02044d90::func_v4() {}

s32 UnkStruct_02042108::func_v34() {
    return 0;
}

s32 UnkStruct_02042108::func_v33() {
    return 0;
}

void UnkStruct_02042108::func_v28() {
    mUnk_1d0 = 1 - mUnk_1d0;
}

void UnkStruct_02042108::func_v27(s32 a1) {
    mUnk_1d0 = a1;
}

s32 UnkStruct_02042108::func_v26() {
    return mUnk_1d0;
}

void UnkStruct_02042108::func_v25() {
    mUnk_1cc = 1 - mUnk_1cc;
}

void UnkStruct_02042108::func_v24(s32 a1) {
    mUnk_1cc = a1;
}

s32 UnkStruct_02042108::func_v23() {
    return mUnk_1cc;
}

void UnkStruct_02042108::func_v6() {}

s32 UnkStruct_02042108::func_v10() {
    return data_020b7cc0.mUnk_04;
}

void UnkStruct_02042108::func_v21() {}

void UnkStruct_02042108::func_v20() {}

struct Unk02044be0 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2d0];
    /* 2d8 */ s32 mUnk_2d8;
    /* 2dc */ s32 mUnk_2dc;
    /* 2e0 */ u8 pad_2e0[0x260];
    /* 540 */ s32 mUnk_540;
    /* 544 */ s32 mUnk_544;
};

extern u8 data_020a4db4[];

void func_02044be0(struct Unk02044be0 *a0) {
    a0->mUnk_00 = data_020a4db4;
    a0->mUnk_04 = 0;
    a0->mUnk_2d8 = 0;
    a0->mUnk_2dc = 0;
    a0->mUnk_540 = 1;
    a0->mUnk_544 = 1;
}

void func_02044c0c(void) {}

s32 func_02044c10(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

struct Unk02044c24Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
};

struct Unk02044c24Y {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ struct Unk02044c24Z mUnk_08[20];
    /* 2d8 */ s32 mUnk_2d8;
    /* 2dc */ s32 pad_2dc[1];
    /* 2e0 */ s32 mUnk_2e0;
    /* 2e4 */ s32 pad_2e4[151];
    /* 540 */ s32 mUnk_540;
};

struct Unk02044c24W {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

struct Unk02044c24W *func_02001d9c(...);

// non-matching: size: 8 bytes smaller (0x164 vs 0x16c); 8 words differ (first +0x114)
s32 func_02044c24(struct Unk02044c24Y *a0) {
    UnkStruct_020aa0f4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02044c24W *v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (a0->mUnk_540 != 0 && &a0->mUnk_08[0] != 0 && a0->mUnk_2d8 > 0) {
        v1 = data_020aa0f4.func_0200148c();
        if ((u16) (v1->mUnk_06 & 4) != 0) {
            return -3;
        }
        if ((u16) (v1->mUnk_0a & 0x40) != 0) {
            v2 = a0->mUnk_04 - 1;
            a0->mUnk_04 = v2;
            if (v2 < 0) {
                a0->mUnk_04 = a0->mUnk_2d8 - 1;
            }
        }
        if ((u16) (v1->mUnk_0a & 0x80) != 0) {
            v3 = a0->mUnk_04 + 1;
            a0->mUnk_04 = v3;
            if (v3 >= a0->mUnk_2d8) {
                a0->mUnk_04 = 0;
            }
        }
        v4 = v1->mUnk_06;
        if ((u16) (v4 & 1) != 0) {
            a0->mUnk_2e0 = a0->mUnk_08[a0->mUnk_04].mUnk_20;
            return a0->mUnk_08[a0->mUnk_04].mUnk_20;
        }
        if ((u16) (v4 & 2) != 0) {
            a0->mUnk_2e0 = -1;
            return -1;
        }
        v5 = func_02001d9c(((u8 *) &data_020aa19c));
        if (v5->mUnk_0c != 0) {
            v6 = v5->mUnk_06;
            v7 = v5->mUnk_04;
            v8 = v6 / 8 - 2;
            if (v8 < a0->mUnk_2d8 && v7 > 0x18) {
                if (v7 < ((s32(*)(...)) GetStringLength)(&a0->mUnk_08[v8]) + 3 << 3) {
                    return a0->mUnk_08[v8].mUnk_20;
                }
            }
        }
    }
    return -2;
}

UnkStruct_02044d90::UnkStruct_02044d90() {
    func_020420f8(((void **) this) + 1);
    data_020b99f0 = 0;
}

s32 func_02044dc4(s32 a0) {
    func_020420fc(a0 + 4);
    return a0;
}

s32 func_02044ddc(s32 a0) {
    func_020420fc(a0 + 4);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_02044d90::func_v5() {
    func_v4();
}

s32 func_02044e28(UnkStruct_020422a4 *a0) {
    s32 v1 = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (a0->vfunc_48(i) != 0) {
            v1++;
        }
    }
    return v1;
}

void UnkStruct_02044d90::func_v3() {
    u8 b0[84];

    OS_GetOwnerInfo((OSOwnerInfo *) b0);
    func_0206797c(4, (s32(*)(...)) func_02044ec8, 0);
    func_0204b440((s32(*)(...)) func_02044efc);
}

void func_02044ec8(s32 a0, s32 a1) {
    if (a1 != 0) {
        func_020793c0();
    } else {
        func_020474c0(data_020a4e14);
    }
    data_020b99f0 = 3;
}

void func_02044efc(void) {}

s32 func_02044f00(void) {
    s32 v1;

    v1 = data_020b99f0;
    switch (v1) {
        case 1:
        case 5:
            return 1;
    }
    return 0;
}

s32 UnkStruct_02044d90::func_v10() {
    return 0;
}

void UnkStruct_02044d90::func_v6() {}
