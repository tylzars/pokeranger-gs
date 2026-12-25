#include "main/code_02046f1c.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"
#include "main/code_02045bb4.h"
#include "main/code_0204d88c.h"
#include "ov026/code_020e08a0.h"
#include "main/code_0204ac88.h"
#include "main/code_02044308.h"
#include "ov026/code_020e35ac.h"
#include "main/code_020646d4.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"

struct Unk02046f1cZ {
    /* 00 */ s32 mUnk_00[4];
};

struct Unk02046f1cY {
    /* 00 */ s32 mUnk_00[16];
};

typedef s32 (*FN)(...);
extern u8 data_020b96f8[];
extern u8 data_020b9718[];
s32 func_ov026_020e1048(...);

// non-matching: size, frame: 8 bytes smaller (0x340 vs 0x348); 97 words differ (first +0x24)
void func_02046f1c(s32 a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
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
    s32 v27;
    u8 sp34[64];
    u8 sp74[16];

    if (a1 == 0) {
        return;
    }
    v1 = *(s32 *) ((u8 *) ((u8 *) &data_020b974c) + 0x20);
    v2 = 3;
    v3 = *(s32 *) ((u8 *) ((u8 *) &data_020b99f4) + 4);
    if (v1 >= 0x4650) {
        v2 = 0;
    } else if (v1 >= 0x2a30) {
        v2 = 1;
    } else if (v1 >= 0x2a30 >> 1) {
        v2 = 2;
    }
    v4 = *(u8 *) ((u8 *) ((u8 *) &data_020b974c) + 0x198);
    ((s32(*)(...)) func_ov026_020e0f3c)(
        a1, v4, ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v3) + 0x74))(v3, (s32) ((u8 *) &data_020b974c)));
    ((s32(*)(...)) func_ov026_020e0fac)(a1, v1 / 0x3c);
    ((s32(*)(...)) func_ov026_020e0fc4)(a1, *(s32 *) ((u8 *) ((u8 *) &data_020b874c) + 0xf94));
    ((s32(*)(...)) func_ov026_020e0fdc)(a1, *(s32 *) ((u8 *) ((u8 *) &data_020b874c) + 0x20));
    ((s32(*)(...)) func_ov026_020e1034)(a1, *(s16 *) ((u8 *) data_020b96f8 + (v2 << 1)));
    ((s32(*)(...)) func_ov026_020e101c)(
        a1, *(u16 *) ((u8 *) ((s32(*)(...)) func_0204b8b8)((s32) ((u8 *) &data_020bcf34),
                                                           *(s32 *) ((u8 *) ((u8 *) &data_020b874c) + 0x20)) +
                      4));
    v5 = 3;
    switch (v2) {
        case 0:
            v5 = 6;
            break;
        case 1:
            v5 = 5;
            break;
        case 2:
            v5 = 4;
            break;
    }
    ((s32(*)(...)) func_ov026_020e0ff4)(a1, v5);
    v6 = *(u16 *) ((u8 *) ((s32(*)(...)) func_0204b8b8)((s32) ((u8 *) &data_020bcf34),
                                                        *(s32 *) ((u8 *) ((u8 *) &data_020b874c) + 0x20)) +
                   (v2 << 1) + 0xe);
    v7 = *(s32 *) ((u8 *) ((u8 *) &data_020b974c) + 0x190);
    if (v1 <= 0) {
        v6 = 0;
    }
    ((s32(*)(...)) func_ov026_020e10a4)(a1, v6 + v7);
    ((s32(*)(...)) func_ov026_020d201c)((s32) sp74);
    v8 = (s32) sp34;
    v9 = (s32) sp74;
    do {
        ((s32(*)(...)) func_ov026_020d1f9c)(v8);
        v8 += 8;
    } while (v8 < v9);
    v10 = 0;
    if (*(s32 *) ((u8 *) ((u8 *) &data_020b974c) + 0x194) == 2) {
        v11 = 0;
        v12 = (s32) sp74;
        do {
            *(s32 *) ((u8 *) v12 + (v11 << 2)) =
                *(u8 *) ((u8 *) ((u8 *) &data_020b874c) + (v11 & 0xff) * 0x224 + 0x136);
            v11++;
        } while (v11 < 4);
        v13 = ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v3) + 0x74))(v3);
        v14 = 0;
        if (*(s16 *) ((u8 *) data_020b9718 + v13 * 0x1a) > 0) {
            v15 = (s32) sp34;
            v16 = *(s16 *) ((u8 *) ((u8 *) &data_020b874c) + v13 * 0x1a + 0xfcc);
            do {
                v17 = *(s16 *) ((u8 *) ((u8 *) &data_020b874c) + (v14 << 1) + 0xf98);
                v14++;
                *(s32 *) ((u8 *) v15 + (v10 << 3)) = v13;
                *(s32 *) ((u8 *) v15 + (v10 << 3) + 4) = v17;
                v10++;
            } while (v14 < v16);
        }
    } else {
        v18 = (s32) ((u8 *) &data_020b874c);
        v19 = 0;
        v20 = v18;
        v21 = (s32) sp34;
        v22 = (s32) sp74;
        do {
            v23 = *(s16 *) ((u8 *) v18 + 0xfcc);
            v24 = 0;
            *(s32 *) ((u8 *) v22 + (v19 << 2)) = *(u8 *) ((u8 *) v20 + (v19 & 0xff) * 0x224 + 0x136);
            if (v23 > 0) {
                do {
                    v25 = *(s16 *) ((u8 *) v18 + (v24 << 1) + 0xfb4);
                    v24++;
                    *(s32 *) ((u8 *) v21 + (v10 << 3)) = v19;
                    *(s32 *) ((u8 *) v21 + (v10 << 3) + 4) = v25;
                    v10++;
                } while (v24 < v23);
            }
            v19++;
            v18 += 0x1a;
        } while (v19 < 4);
    }
    ((s32(*)(...)) func_ov026_020e0f8c)(a1, *(struct Unk02046f1cZ *) ((u8 *) sp74));
    if (v10 < 8) {
        v26 = (s32) sp34;
        do {
            *(s32 *) ((u8 *) v26 + (v10 << 3)) = -1;
            v27 = v26 + (v10 << 3);
            v10++;
            *(s32 *) ((u8 *) v27 + 4) = 0;
        } while (v10 < 8);
    }
    func_ov026_020e1048(a1, *(struct Unk02046f1cY *) ((u8 *) sp34));
}

struct Unk0204b7b4B_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_3 mUnk_0c[1];
};

struct Unk020b99f8_3 {
    /* 000 */ struct Unk020a4cdc_6 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_4 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unk020b99f4_2 {
    /* 00 */ struct Unk02046a30 *mUnk_00;
    /* 04 */ struct Unk020b99f8_3 *mUnk_04;
    /* 08 */ struct Unkov026_020dc350 *mUnk_08;
};

struct Unk020b974c_5 {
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

struct Unk020a4cdc_6 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 (*mUnk_70)(...);
    /* 74 */ s32 (*mUnk_74)(...);
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 (*mUnk_7c)(...);
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
};

s32 func_ov026_020e5b24(...);

s32 func_02047264(s32 a0, s32 a1) {
    struct Unk020b99f8_3 *v1;
    s32 v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = (*(struct Unk020b99f4_2 *) &data_020b99f4).mUnk_04;
    if (func_020449d8((UnkStruct_020422a4 *) v1) != 0) {
        (*(struct Unk020b974c_5 *) &data_020b974c).mUnk_194 = 3;
        return 0;
    }
    v2 = ((UnkVirtuals *) v1)->func_v17();
    func_ov026_020e3774((struct Unkov026_020e3774 *) a1, v2, ((UnkVirtuals *) v1)->func_v29());
    func_ov026_020e5b24(a1);
    return 1;
}

struct Unk020472ecZ {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unk020472ecY {
    /* 00 */ s16 mUnk_00[12];
    /* 18 */ s16 mUnk_18;
};

struct Unk020472ecX {
    /* 000 */ s32 pad_00[8];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 pad_24[996];
    /* fb4 */ struct Unk020472ecY mUnk_fb4[1];
};

struct Unk020472ecW {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x18];
};

struct Unk020472ecV {
    /* 000 */ s32 pad_00[8];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 pad_24[91];
    /* 190 */ s32 mUnk_190;
};

struct Unk020472ecU {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk020472ecZ **mUnk_04;
};

struct Unk020472ecT {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[9];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

struct Unk020472ecS {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ u16 mUnk_0e[1];
};

// non-matching: pool, regs, order: 13 words differ (first +0x8)
void func_020472ec(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk020472ecZ **v4;
    struct Unk020472ecZ **v5;
    struct Unk020472ecZ **v6;
    struct Unk020472ecZ **v7;

    (*(struct Unk020472ecT *) &data_020c1c74).mUnk_00 = (*(struct Unk020472ecX *) &data_020b874c).mUnk_20;
    v1 = (*(struct Unk020472ecV *) &data_020b974c).mUnk_20;
    if (v1 >= 0x4650) {
        (*(struct Unk020472ecT *) &data_020c1c74).mUnk_04 = 6;
        v2 = 0;
    } else if (v1 >= 0x2a30) {
        (*(struct Unk020472ecT *) &data_020c1c74).mUnk_04 = 5;
        v2 = 1;
    } else if (v1 >= 0x2a30 >> 1) {
        (*(struct Unk020472ecT *) &data_020c1c74).mUnk_04 = 4;
        v2 = 2;
    } else if (v1 >= 0) {
        v2 = 3;
        (*(struct Unk020472ecT *) &data_020c1c74).mUnk_04 = v2;
    } else {
        v2 = -1;
        if (v1 == v2) {
            (*(struct Unk020472ecT *) &data_020c1c74).mUnk_04 = 1;
        } else {
            (*(struct Unk020472ecT *) &data_020c1c74).mUnk_04 = 2;
            (*(struct Unk020472ecT *) &data_020c1c74).mUnk_2c = (*(struct Unk020472ecV *) &data_020b974c).mUnk_190;
        }
    }
    if (v2 >= 0) {
        if ((u32) v2 <= 1) {
            ((s32(*)(...)) func_02064f40)(((struct Unk020472ecT *) &data_020c1c74), ((s16 *) &data_020b96f8)[v2]);
        }
        v3 = 0;
        v4 = (*(struct Unk020472ecU *) &data_020b99f4).mUnk_04;
        if (((struct Unk020472ecW *) &data_020b9718)[(*v4)->mUnk_74(v4)].mUnk_00 > 0) {
            do {
                v5 = (*(struct Unk020472ecU *) &data_020b99f4).mUnk_04;
                ((s32(*)(...)) func_02064f40)(
                    ((struct Unk020472ecT *) &data_020c1c74),
                    (*(struct Unk020472ecX *) &data_020b874c).mUnk_fb4[(*v5)->mUnk_74(v5)].mUnk_00[v3]);
                v6 = (*(struct Unk020472ecU *) &data_020b99f4).mUnk_04;
                v3++;
            } while (v3 < (*(struct Unk020472ecX *) &data_020b874c).mUnk_fb4[(*v6)->mUnk_74(v6)].mUnk_18);
        }
        (*(struct Unk020472ecT *) &data_020c1c74).mUnk_2c =
            ((struct Unk020472ecS * (*) (...)) func_0204b8b8)(((u8 *) &data_020bcf34),
                                                              (*(struct Unk020472ecX *) &data_020b874c).mUnk_20)
                ->mUnk_0e[v2] +
            (*(struct Unk020472ecV *) &data_020b974c).mUnk_190;
    }
    v7 = (*(struct Unk020472ecU *) &data_020b99f4).mUnk_04;
    (*(struct Unk020472ecT *) &data_020c1c74).mUnk_30 = (*v7)->mUnk_74(v7) == 0;
}

void func_020474c0(const char *a0, ...) {}

void func_020474cc(struct Unk020474cc *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_34 = 0;
    a0->mUnk_38 = 0;
}

void func_020474e0(s32 a0) {}

s32 func_020474e4(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 i;

    for (i = 0; i < 0x2a; i++) {
        *(u8 *) (a0 + i + 8) = 0;
    }
    ((struct Unk020477e0 *) a0)->mUnk_3c = a1;
    ((struct Unk020477e0 *) a0)->mUnk_34 = a2;
    ((struct Unk020477e0 *) a0)->mUnk_38 = a3;
    ((struct Unk020477e0 *) a0)->mUnk_00 = 0;
    ((struct Unk020477e0 *) a0)->mUnk_04 = 0;
    return a0;
}

struct Unk0204751cY {
    /* 00 */ s32 pad_00[18];
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 pad_4c[10];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unk0204751cX {
    /* 000 */ s32 pad_00[926];
    /* e78 */ u8 mUnk_e78;
    /* e79 */ u8 mUnk_e79;
    /* e7a */ u8 mUnk_e7a;
    /* e7b */ u8 mUnk_e7b;
    /* e7c */ u8 mUnk_e7c;
};

struct Unk0204751cW {
    /* 00 */ u8 mUnk_00[2];
    /* 02 */ u8 mUnk_02[1];
};

extern u8 data_020b95cc[];
s32 func_02043d20(...);
s32 func_020477a8(...);

// non-matching: size: 36 bytes larger (0x2a0 vs 0x27c); 44 words differ (first +0x11c)
s32 func_0204751c(struct Unk020477e0 *a0) {
    struct Unk0204751cY **v1;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    struct Unk0204751cY **v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = (*(struct Unk0204751cY ***) &data_020b99f8);
    v3 = (*v1)->mUnk_74(v1);
    switch (a0->mUnk_00) {
        case 0:
            if (func_02043d20((*(struct Unk0204751cY ***) &data_020b99f8), v3) != 6) {
                ((s32(*)(...)) func_02043f14)(v3, 0, 0);
                ((s32(*)(...)) func_02043c74)(6, 0);
                ((s32(*)(...)) func_02047798)((u16) a0->mUnk_3c);
            } else {
                a0->mUnk_00 = 2;
            l36:;
                if (v3 == 0) {
                    for (v6 = 1; v6 < 4; v6 = (v6 + 1) & 0xff) {
                        v7 = (*(struct Unk0204751cY ***) &data_020b99f8);
                        if ((*v7)->mUnk_48(v7, v6) != 0) {
                            if (func_02043d20((*(struct Unk0204751cY ***) &data_020b99f8), v6) == 6) {
                                v8 = v6 * 0x38;
                                if (a0->mUnk_3c != (*(struct Unk0204751cW *) &data_020b95c4).mUnk_00[v8] ||
                                    (*(struct Unk0204751cW *) &data_020b95c4).mUnk_02[v8] == 0) {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                    if (v6 < 4) {
                        v9 = a0->mUnk_38;
                        v10 = 0x30;
                        v11 = (v9 / 0x30) & 0xff;
                        v12 = a0->mUnk_04;
                        if (v9 - v10 * (v9 / 0x30) > 0) {
                            v11 = (v11 + 1) & 0xff;
                        }
                        if (v12 + 1 == v11) {
                            v10 = (v9 - v12 * 0x30) & 0xff;
                        }
                        (*(struct Unk0204751cX *) &data_020b874c).mUnk_e78 = a0->mUnk_3c;
                        (*(struct Unk0204751cX *) &data_020b874c).mUnk_e79 = v10;
                        (*(struct Unk0204751cX *) &data_020b874c).mUnk_e7b = a0->mUnk_04;
                        (*(struct Unk0204751cX *) &data_020b874c).mUnk_e7c = v11;
                        (*(struct Unk0204751cX *) &data_020b874c).mUnk_e7a = 0;
                        ((s32(*)(...)) MI_CpuCopy8)(a0->mUnk_04 * 0x30 + a0->mUnk_34, data_020b95cc, v10);
                        a0->mUnk_04 = (a0->mUnk_04 + 1) % v11;
                        break;
                    }
                } else if (func_02043d20((*(struct Unk0204751cY ***) &data_020b99f8), 0) == 6 &&
                           a0->mUnk_3c == (*(struct Unk0204751cX *) &data_020b874c).mUnk_e78) {
                    v4 = (*(struct Unk0204751cX *) &data_020b874c).mUnk_e7b;
                    v5 = (*(struct Unk0204751cX *) &data_020b874c).mUnk_e7c;
                    ((s32(*)(...)) MI_CpuCopy8)(data_020b95cc, v4 * 0x30 + a0->mUnk_34,
                                                (*(struct Unk0204751cX *) &data_020b874c).mUnk_e79);
                    func_020477a8(a0, v4);
                    if (((s32(*)(...)) func_020477e0)(a0, v5) == 0) {
                        break;
                    }
                } else {
                    break;
                }
                a0->mUnk_00 = 3;
                v13 = v3 * 0x38;
                (*(struct Unk0204751cW *) &data_020b95c4).mUnk_00[v13] = a0->mUnk_3c;
                (*(struct Unk0204751cW *) &data_020b95c4).mUnk_02[v13] = 1;
                return (*(struct Unk0204751cX *) &data_020b874c).mUnk_e7a;
            }
            break;
        case 2:
            goto l36;
        case 3:
            v13 = v3 * 0x38;
            (*(struct Unk0204751cW *) &data_020b95c4).mUnk_00[v13] = a0->mUnk_3c;
            (*(struct Unk0204751cW *) &data_020b95c4).mUnk_02[v13] = 1;
            return (*(struct Unk0204751cX *) &data_020b874c).mUnk_e7a;
    }
    return 0;
}

void func_02047798(s32 a0) {
    data_020b874c.mUnk_0e = a0;
}

s32 func_020477e0(struct Unk020477e0 *a0, s32 a1) {
    s32 v2;
    s32 v4;

    for (v2 = 0; v2 < a1 / 8; v2++) {
        if (a0->mUnk_08[v2] != 0xff) {
            return 0;
        }
    }
    for (v4 = 0; v4 < a1 % 8; v4++) {
        if ((a0->mUnk_08[v2] & (1 << v4)) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 func_0204785c(struct Unk0204785c *a0) {
    u8 i;

    for (i = 1; i < 4; i++) {
        if (data_020b99f8->vfunc_48(i) != 0 && data_020b99f8->func_02043d20(i) == 6 &&
            a0->mUnk_3c == data_020b95c4[i].mUnk_00) {
            break;
        }
    }
    return i < 4;
}

struct Unk0200df90 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk0200df90C **mUnk_04;
};

struct Unk0204511c {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0x330];
    /* 334 */ struct Unk0200df90 mUnk_334;
};

s32 func_0204853c(...);
struct Unk0204511c *func_0204511c(...);

s32 func_0204792c(s32 a0) {
    func_0204853c(a0 + 0x8b0);
    func_0204511c(a0);
    return a0;
}

s32 func_0204794c(s32 a0) {
    ((s32(*)(...)) func_0204853c)(a0 + 0x8b0);
    ((struct Unk0204511c * (*) (...)) func_0204511c)(a0);
    func_0200119c((void *) a0);
    return a0;
}
