#include "ov002/code_020de7f0.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_020528fc.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020dbab8.h"
#include "main/code_0205c43c.h"
#include "main/code_02056bc8.h"
#include "main/code_0201d73c.h"
#include "ov002/code_020ddb80.h"
#include "main/code_0201c47c.h"
#include "main/code_02023108.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "unk_virtuals.h"

s32 func_ov002_020dedf4(...);

s32 func_ov002_020df450(...);

// non-matching: size, frame: 20 bytes smaller (0x198 vs 0x1ac); 54 words differ (first +0x4)
void func_ov002_020de7f0(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    void *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    u8 spc[8];

    v1 = 1;
    v2 = *(s32 *) ((u8 *) a0 + 0x28d0);
    if (v2 == 0) {
        v3 = *(s32 *) ((u8 *) a0 + 0x28f0);
        if (v3 == 0) {
            v1 = 0;
        }
    }
    if (v1 != 0) {
        ((s32(*)(...)) func_0200eb58)(a0 + 0x28bc);
        return;
    }
    for (v4 = 0; v4 < 8; v4++) {
        if (*(s32 *) ((u8 *) a0 + (v4 << 2) + 0x78) != 0) {
            v5 = a0 + 0x440;
            v6 = v4 * 0x1c;
            if ((u32) * (u16 *) ((u8 *) v5 + v4 * 0x1c) >= 1) {
                v7 = v4 * 0x40c + (a0 + 0x85c);
                (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v7) + 0x28))(v7, 1);
                v8 = 0;
                v9 = 0;
                v10 = spc;
                while (TRUE) {
                    v11 = *(u8 *) ((u8 *) v7 + 0x84);
                    if (v9 < v11) {
                        v12 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) v7 + 0x80) + (v9 << 2));
                        if (v12 != 0) {
                            v8 = 1;
                            v13 = (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v12) + 0x2c))(v12);
                            v14 = *(s32 *) ((u8 *) v13 + 4);
                            *(s32 *) ((u8 *) v10) = *(s32 *) ((u8 *) v13);
                            *(s32 *) ((u8 *) v10 + 4) = v14;
                            func_ov002_020df450(a0, v4, v10);
                        }
                        v9++;
                        continue;
                    }
                    break;
                }
                if (v8 == 0) {
                    if (*(u8 *) ((u8 *) a0 + v4 * 0x1c + 0x44c) == 0 &&
                        (*(u8 *) ((u8 *) a0 + v4 * 0x40c + 0x875) & 2) != 0) {
                        func_ov002_020df450(a0, v4, 0);
                    }
                    if (*(u16 *) ((u8 *) v5 + v6) == 1) {
                        v15 = *(s32 *) ((u8 *) a0 + (v4 << 2) + 0x29c);
                        v16 = 0;
                        v17 = 0;
                        if ((8 & *(s32 *) ((u8 *) v15 + 0xa4)) != 0 &&
                            ((s32(*)(...)) func_020126e4)(v15 + 0x20, 3) != 0) {
                            func_ov002_020df450(a0, v4, 0);
                        }
                    }
                }
            }
        }
    }
}

struct Unkov002_020de99c {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_020de99c(s32 a0, struct Unkov002_020de99c *a1) {
    s32 v1;
    s32 v2;

    v1 = a1->mUnk_08;
    v2 = 0;
    for (; v2 < 8;) {
        if (!(v1 != func_0205ccf0(&data_020bd32c, v2, -1))) {
            break;
        }
        v2++;
    }
    if (v2 == 8) {
        v2 = 0;
    }
    return v2;
}

s32 UnkStruct_020dbab8::func_ov002_020de9e8() {
    s32 v1;
    s32 v2;

    v1 = mUnk_4c;
    v2 = 1;
    if (v1 < 3) {
        return v2;
    }
    if (v1 <= 6) {
        v2 = 0;
    }
    return v2;
}

struct Unkov002_020dea04 {
    /* 000 */ u8 pad_00[0x5c];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u8 pad_60[0x748];
    /* 7a8 */ s32 mUnk_7a8;
    /* 7ac */ u8 pad_7ac[0x2c];
    /* 7d8 */ struct Unkov002_020dea04C **mUnk_7d8;
    /* 7dc */ s32 mUnk_7dc[20];
    /* 82c */ s32 mUnk_82c;
};

struct Unkov002_020dea04C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov002_020dea04(struct Unkov002_020dea04 *a0) {
    struct Unkov002_020dea04C **v1;
    s32 v2;
    struct Unkov002_020dea04C **v3;

    a0->mUnk_7a8 = 0;
    a0->mUnk_82c = 0;
    v1 = a0->mUnk_7d8;
    if (v1) {
        (*v1)->mUnk_1c(v1);
    }
    for (v2 = 0; v2 < 0x11; v2++) {
        if (a0->mUnk_7dc[v2] != 0) {
            v3 = a0->mUnk_7d8;
            (*v3)->mUnk_1c(v3);
        }
    }
    a0->mUnk_5c = 0;
}

s32 UnkStruct_020dbab8::func_ov002_020dea6c(UnkStruct_020103f4 *a1) {
    s32 v1 = 1;
    s32 i;

    for (i = 0; i < mUnk_74; i++) {
        if ((UnkStruct_020103f4 *) mUnk_78[i] == a1) {
            break;
        }
    }
    if (i == mUnk_74) {
        v1 = 0;
    }
    return v1;
}

struct Unkov002_020deab0Z_2 {
    /* 00 */ s32 pad_00[1];
};

struct Unkov002_020deab0Y_2 {
    /* 000 */ struct Unkov002_020deab0Z_2 mUnk_00[21];
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 pad_58[7];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 pad_7c[181];
    /* 350 */ s32 mUnk_350;
    /* 354 */ s32 pad_354[1];
    /* 358 */ u16 mUnk_358;
    /* 35a */ u16 mUnk_35a;
};

void func_ov002_020deab0(struct Unkov002_020deab0Y_2 *a0, s32 a1, s32 a2) {
    void *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unkov002_020deab0Z_2 *v4;
    s32 ks;

    v1 = ((u8 *) &data_020b4da4);
    if (a0->mUnk_54 == 1) {
        v2 = 0x1a;
    } else {
        func_0201df04((UnkStruct_020b4da4 *) v1, 0,
                      func_ov002_020de514((void *) a0, (struct Unkov002_020de514 *) a0->mUnk_78));
        v2 = 0x19;
    }
    func_0201cccc((void *) v1, (struct Unk02026704Y *) 0x100010e, v2, 0, 1, 0, 1, 1, 0);
    ks = 0x1e;
    ks += a0->mUnk_74 * 0x3c;
    a0->mUnk_35a = ks;
    v3 = 0;
    do {
        v4 = &a0->mUnk_00[v3];
        v3++;
        *(s32 *) ((u8 *) v4 + 0x368) = 0;
    } while (v3 < 8);
    a0->mUnk_358 = 0;
    a0->mUnk_350 = 1;
}

struct Unkov002_020deb68D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ded88 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unkov002_020deb68D mUnk_10;
    /* 18 */ s32 mUnk_18[1];
};

struct Unkov002_020deb68 {
    /* 000 */ u8 pad_00[0x74];
    /* 074 */ s32 mUnk_74;
    /* 078 */ struct Unkov002_020deb68B *mUnk_78[182];
    /* 350 */ struct Unkov002_020ded88 mUnk_350;
};

struct Unkov002_020deb68B {
    /* 000 */ struct Unkov002_020deb68C *mUnk_00;
    /* 004 */ u8 pad_04[0x7dc];
    /* 7e0 */ s32 mUnk_7e0;
};

struct Unkov002_020deb68C {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x38];
    /* 58 */ s32 (*mUnk_58)(...);
};

s32 func_ov002_020ded88(...);

s32 func_ov002_020deb68(struct Unkov002_020deb68 *a0) {
    struct V2 {
        s32 x, y;
    };
    s32 v1;
    struct Unkov002_020deb68B *v2;
    s32 v3;
    s32 v4;
    struct Unkov002_020deb68B *v5;
    struct Unkov002_020deb68D *v6;
    struct Unkov002_020deb68B *v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = 0;
    if (a0->mUnk_350.mUnk_0a == 0 && func_ov002_020ded88(a0) == 1) {
        func_0201cec8(data_020b4da4);
        if (a0->mUnk_74 > 0) {
            do {
                v2 = a0->mUnk_78[v1];
                v2->mUnk_00->mUnk_1c(v2);
                v1++;
            } while (v1 < a0->mUnk_74);
        }
        a0->mUnk_350.mUnk_00 = 0;
        v1 = 1;
    } else {
        v3 = a0->mUnk_350.mUnk_08;
        if (v3 < a0->mUnk_74) {
            v4 = a0->mUnk_350.mUnk_0a;
            if (v4 % 0x14 == 0) {
                v5 = a0->mUnk_78[v3];
                v5->mUnk_00->mUnk_14(v5, 2, 0);
                v6 = &a0->mUnk_350.mUnk_10;
                v7 = a0->mUnk_78[a0->mUnk_350.mUnk_08];
                v7->mUnk_00->mUnk_58(v7, *(V2 *) &v6->mUnk_00);
                a0->mUnk_350.mUnk_08 = a0->mUnk_350.mUnk_08 + 1;
            }
        }
        v8 = a0->mUnk_350.mUnk_0a;
        if (v8 != 0) {
            a0->mUnk_350.mUnk_0a = v8 - 1;
        }
    }
    for (v9 = 0; v9 < a0->mUnk_74; v9++) {
        if (a0->mUnk_350.mUnk_18[v9] == 0) {
            v10 = a0->mUnk_78[v9]->mUnk_7e0 != 0;
            if (v10 == 1) {
                a0->mUnk_350.mUnk_18[v9] = 1;
            }
        }
    }
    return v1;
}

struct Unkov002_020ea54cB_5 {
    /* 000 */ struct Unkov002_020dcee0B *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x10];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x104];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x6];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020dc6d4C *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ struct Unkov002_020ea54cC *mUnk_804;
    /* 808 */ u8 pad_808[0x30];
    /* 838 */ struct Unkov002_020dcee0C *mUnk_838;
    /* 83c */ u8 pad_83c[0x24];
    /* 860 */ s32 mUnk_860;
};

struct Unkov003_02115bac_16 {
    /* 000 */ struct Unk02012e2c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x6c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unk020c15a8_15 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_16 mUnk_28;
    /* 25c */ u8 pad_25c[0x10];
    /* 26c */ s32 mUnk_26c[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x1b0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unk0200e688B_5 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020f6224_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200e688B_5 mUnk_0c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk0200e688 *mUnk_40;
};

struct Unkov003_0211e4dc_51 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unkov002_020dd3bc_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov002_020ddfac_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
};

struct Unkov002_020dedf4B_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x10];
};

struct Unkov002_020defd4_3 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov002_020dedf4B_3 mUnk_14;
    /* 28 */ u8 pad_28[0x2a];
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u16 mUnk_5e;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s16 mUnk_7c;
    /* 7e */ s16 mUnk_7e;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s16 mUnk_9c;
    /* 9e */ s16 mUnk_9e;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
};

struct Unk02052a1c_31 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_31 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_31 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc_51 *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_51 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov002_020dc6d4_3 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unkov002_020f6224_5 mUnk_08;
    /* 004c */ u8 pad_4c[0x8];
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ u8 pad_5c[0x4];
    /* 0060 */ s32 mUnk_60;
    /* 0064 */ s32 mUnk_64;
    /* 0068 */ s32 mUnk_68;
    /* 006c */ u8 pad_6c[0x8];
    /* 0074 */ s32 mUnk_74;
    /* 0078 */ struct Unkov002_020ea54cB_5 *mUnk_78[136];
    /* 0298 */ s32 mUnk_298;
    /* 029c */ struct Unk020108b8 *mUnk_29c[9];
    /* 02c0 */ s32 mUnk_2c0;
    /* 02c4 */ s32 mUnk_2c4;
    /* 02c8 */ s32 mUnk_2c8;
    /* 02cc */ s32 mUnk_2cc;
    /* 02d0 */ s32 mUnk_2d0;
    /* 02d4 */ s32 mUnk_2d4;
    /* 02d8 */ s32 mUnk_2d8;
    /* 02dc */ s32 mUnk_2dc;
    /* 02e0 */ s32 mUnk_2e0;
    /* 02e4 */ struct Unkov002_020dd3bc_3 mUnk_2e4;
    /* 02e5 */ u8 pad_2e5[0x13];
    /* 02f8 */ s32 mUnk_2f8;
    /* 02fc */ u8 pad_2fc[0x54];
    /* 0350 */ s32 mUnk_350;
    /* 0354 */ u8 pad_354[0x8];
    /* 035c */ s32 mUnk_35c;
    /* 0360 */ s32 mUnk_360;
    /* 0364 */ s32 mUnk_364;
    /* 0368 */ u8 pad_368[0xd8];
    /* 0440 */ struct Unkov002_020ddfac_3 mUnk_440;
    /* 045c */ u8 pad_45c[0x54];
    /* 04b0 */ struct Unkov002_020defd4_3 mUnk_4b0;
    /* 0564 */ u8 pad_564[0x8];
    /* 056c */ s32 mUnk_56c;
    /* 0570 */ s32 mUnk_570;
    /* 0574 */ u8 pad_574[0x10];
    /* 0584 */ u8 mUnk_584[0x24];
    /* 05a8 */ u8 mUnk_5a8[0x204];
    /* 07ac */ struct Unkov002_020dedf4 *mUnk_7ac;
    /* 07b0 */ u8 pad_7b0[0xac];
    /* 085c */ struct Unk02052da4_31 mUnk_85c;
    /* 0c68 */ u8 pad_c68[0x1c54];
    /* 28bc */ struct Unkov003_0211e4dc_51 mUnk_28bc;
};

struct Unk02012de8 {
    /* 00 */ struct Unkov002_020dece0 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020dece0 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unk02012de8 *func_02012de8(...);

// non-matching: size: 4 bytes larger (0xac vs 0xa8); 8 words differ (first +0x4c)
void func_ov002_020dece0(struct Unkov002_020dc6d4_3 *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk02012de8 *v3;
    struct Unkov002_020dece0 *v7;
    s32 v5;
    s32 v6;
    s32 v4;

    v1 = (*(struct Unk020c15a8_15 *) &data_ov002_0212981c).mUnk_04;
    v2 = 0;
    if (v1 <= 0) {
        return;
    }
    do {
        v3 = func_02012de8(((struct Unk020c15a8_15 *) &data_ov002_0212981c), v2);
        if (v3) {
            v4 = a0->mUnk_74;
            v5 = 0;
            if (v4 > 0) {
                v6 = v3->mUnk_08;
                while (a0->mUnk_78[v5]->mUnk_08 != v6) {
                    v5++;
                    if (v5 < v4) {
                        continue;
                    }
                    break;
                }
            }
            if (v5 == v4) {
                v7 = v3->mUnk_00;
                if (a1 == 1) {
                    v7->mUnk_18(v3);
                } else {
                    v7->mUnk_1c(v3);
                }
            }
        }
        v2++;
    } while (v2 < v1);
}

s32 func_ov002_020ded88(struct Unkov002_020deb68 *a0) {
    s32 v2;
    s32 v3;
    struct Unkov002_020ded88 *v5;
    s32 v4;
    s32 v1;
    s32 v6;

    v1 = a0->mUnk_74;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = &a0->mUnk_350;
    if (v1 > 0) {
        do {
            v6 = v5->mUnk_18[v4];
            v4++;
            if (v6 == 1) {
                v2++;
            }
        } while (v4 < v1);
    }
    if (v1 == v2) {
        v3 = 1;
    }
    return v3;
}

void UnkStruct_020dbab8::func_ov002_020dedd4(s32 a1) {
    if (mUnk_350 != 0) {
        return;
    }
    mUnk_360 = *(s32 *) ((u8 *) a1 + 0x120);
    mUnk_364 = *(s32 *) ((u8 *) a1 + 0x124);
}

struct Unk020126e4B_5 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
};

struct Unk020c20bc_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020126e4C_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ struct Unk020b617c *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_26 mUnk_58[1];
};

struct Unkov002_020dedf4_4 {
    /* 000 */ struct Unkov002_020de71c *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ struct Unk020126e4_26 mUnk_20;
    /* 084 */ u8 pad_84[0x20];
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ u8 pad_a8[0x4c];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x30];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x7f0];
    /* 920 */ struct Unkov002_020dc6d4D *mUnk_920;
};

struct Unkov002_020de71c {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x5c];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ u8 pad_90[0xc];
    /* 9c */ s32 (*mUnk_9c)(...);
};

struct Unkov002_020dedf4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020dedd4(...);
s32 func_ov002_020df0e4(...);

// non-matching: size, frame: 28 bytes larger (0x1fc vs 0x1e0); 101 words differ (first +0x0)
void func_ov002_020dedf4(struct Unkov002_020dc6d4_3 *a0) {
    s32 v25 __attribute__((aligned(4)));
    s32 v24;
    u32 v23;
    s32 v22;
    s32 v21;
    struct Unkov002_020de71c *v20;
    struct Unkov002_020dedf4_4 *v19;
    s32 v18;
    s32 v17;
    struct Unkov002_020dedf4_4 *v16;
    struct Unk020126e4B_5 *v15;
    struct Unkov002_020dedf4_4 *v14;
    struct Unkov002_020dedf4Z *v13;
    s32 v12;
    u32 v11;
    s32 v10;
    struct Unkov002_020dedf4_4 *v9;
    s32 v8;
    s32 v7;
    struct Unkov002_020dedf4_4 *v6;
    struct Unk020126e4B_5 *v5;
    struct Unkov002_020dedf4_4 *v4;
    s32 v3;
    s32 v2;
    struct Unkov002_020dedf4B_3 *v1;
    struct Unkov002_020dedf4Z sp4;

    sp4.mUnk_00 = 0;
    sp4.mUnk_04 = 0;
    if (!a0->mUnk_7ac) {
        return;
    }
    v1 = &a0->mUnk_4b0.mUnk_14;
    v2 = 2;
    v3 = 1;
    do {
        v4 = (Unkov002_020dedf4_4 *) (a0->mUnk_7ac);
        if ((v2 & v4->mUnk_a4) != 0 &&
            (v5 = (struct Unk020126e4B_5 *) ((s32(*)(...)) func_020126e4)(&v4->mUnk_20, v3))) {
            v6 = (Unkov002_020dedf4_4 *) (a0->mUnk_7ac);
            v7 = v5->mUnk_00;
            v8 = v5->mUnk_02;
            v9 = (Unkov002_020dedf4_4 *) (a0->mUnk_7ac);
            sp4.mUnk_00 = *(s32 *) ((u8 *) v6->mUnk_00->mUnk_2c(v6)) + (v7 << 4);
            v10 = v9->mUnk_f4 + v9->mUnk_f8;
            v11 = (*(struct Unk020c20bc_12 *) &data_020c20bc).mUnk_04 *
                      (*(struct Unk020c20bc_12 *) &data_020c20bc).mUnk_00 +
                  (*(struct Unk020c20bc_12 *) &data_020c20bc).mUnk_08;
            v12 = *(s32 *) ((u8 *) v9->mUnk_00->mUnk_2c(v9) + 4);
            (*(struct Unk020c20bc_12 *) &data_020c20bc).mUnk_00 = v11;
            sp4.mUnk_04 = v12 - v10 + (v8 << 4);
            sp4.mUnk_00 = sp4.mUnk_00 + ((u16) ((u32) ((v11 >> 0x10) * 0xc) >> 0x10) - 6 << 0xc);
            v13 = &sp4;
            ((s32(*)(...)) func_ov002_020df30c)(a0, v1->mUnk_00, v13->mUnk_00, v13->mUnk_04, 0);
        }
        v3++;
        v2 <<= 1;
        v1++;
    } while (v3 < 4);
    v14 = (Unkov002_020dedf4_4 *) (a0->mUnk_7ac);
    if ((v14->mUnk_a4 & 1) == 0) {
        return;
    }
    v15 = (struct Unk020126e4B_5 *) ((s32(*)(...)) func_020126e4)(&v14->mUnk_20, 0);
    if (!v15) {
        return;
    }
    v16 = (Unkov002_020dedf4_4 *) (a0->mUnk_7ac);
    v17 = v15->mUnk_00;
    v18 = v15->mUnk_02;
    v19 = (Unkov002_020dedf4_4 *) (a0->mUnk_7ac);
    v20 = v19->mUnk_00;
    v21 = v19->mUnk_f4;
    v22 = v19->mUnk_f8;
    sp4.mUnk_00 = *(s32 *) ((u8 *) v16->mUnk_00->mUnk_2c(v16)) + (v17 << 4);
    v23 = (*(struct Unk020c20bc_12 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_12 *) &data_020c20bc).mUnk_00 +
          (*(struct Unk020c20bc_12 *) &data_020c20bc).mUnk_08;
    v24 = *(s32 *) ((u8 *) v20->mUnk_2c(v19) + 4) - (v21 + v22) + (v18 << 4);
    v25 = sp4.mUnk_00 + ((u16) ((u32) ((v23 >> 0x10) * 0xc) >> 0x10) - 6 << 0xc);
    (*(struct Unk020c20bc_12 *) &data_020c20bc).mUnk_00 = v23;
    a0->mUnk_56c = v25;
    sp4.mUnk_04 = v24;
    sp4.mUnk_00 = v25;
    a0->mUnk_570 = v24;
}

// non-matching: regs, sched: 8 words differ (first +0x68)
void func_ov002_020defd4(struct Unkov002_020dc6d4_3 *a0, s32 a1) {
    s32 v5;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov002_020defd4_3 *v1;
    s32 v6;

    func_ov002_020dedf4(a0);
    func_ov002_020dedd4(a0, a1);
    v1 = &a0->mUnk_4b0;
    v2 = v1->mUnk_53;
    if (v2 != 0) {
        if (v1->mUnk_52 == 0) {
            if (v2 == 1) {
                v1->mUnk_54 = v1->mUnk_74;
                v1->mUnk_58 = v1->mUnk_78;
                v1->mUnk_5c = v1->mUnk_7c;
                v1->mUnk_5e = v1->mUnk_7e;
                v1->mUnk_60 = v1->mUnk_80;
                v3 = v1->mUnk_88;
                v1->mUnk_64 = v1->mUnk_84;
                v1->mUnk_68 = v3;
                v4 = v1->mUnk_8c;
                v5 = v1->mUnk_90;
            } else {
                v1->mUnk_54 = v1->mUnk_94;
                v1->mUnk_58 = v1->mUnk_98;
                v1->mUnk_5c = v1->mUnk_9c;
                v1->mUnk_5e = v1->mUnk_9e;
                v1->mUnk_60 = v1->mUnk_a0;
                v6 = v1->mUnk_a8;
                v1->mUnk_64 = v1->mUnk_a4;
                v1->mUnk_68 = v6;
                v4 = v1->mUnk_ac;
                v5 = v1->mUnk_b0;
            }
            v1->mUnk_6c = v4;
            v1->mUnk_70 = v5;
            v1->mUnk_52 = 1;
        } else {
            v1->mUnk_5c = v1->mUnk_9c;
            v1->mUnk_60 = v1->mUnk_a0;
        }
        v1->mUnk_53 = 0;
    }
    if (v1->mUnk_52 == 0) {
        return;
    }
    v1->mUnk_52 = func_ov002_020df0e4(a0, &v1->mUnk_54);
}

struct Unkov002_020df0e4Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020df0e4Y {
    /* 000 */ s32 pad_00[491];
    /* 7ac */ struct Unkov002_020df0e4Z **mUnk_7ac;
};

struct Unkov002_020df0e4X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020df0e4W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020df0e4V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size: 4 bytes larger (0x22c vs 0x228); 9 words differ (first +0xe8)
s32 func_ov002_020df0e4(struct Unkov002_020df0e4Y *a0, struct Unkov002_020df0e4X *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov002_020df0e4Z **v4;
    struct Unkov002_020df0e4W *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unkov002_020df0e4Z **v14;
    struct Unkov002_020df0e4V sp0;

    v1 = a1->mUnk_00;
    v2 = 1;
    switch (v1) {
        default:
            if (v1 == 2) {
                v2 = 0;
                a1->mUnk_00 = v2;
            }
            break;
        case 0:
            a1->mUnk_18 = 0;
            a1->mUnk_1c = 0;
            v3 = a1->mUnk_0c;
            switch (v3) {
                case 4:
                    a1->mUnk_18 = a1->mUnk_04 << 0xc;
                    a1->mUnk_1c = -a1->mUnk_04 << 0xc;
                    break;
                case 2:
                    a1->mUnk_18 = a1->mUnk_04 << 0xc;
                    a1->mUnk_1c = a1->mUnk_04 << 0xc;
                    break;
                case 0:
                    a1->mUnk_18 = a1->mUnk_04 << 0xc;
                    break;
                case 1:
                    a1->mUnk_1c = a1->mUnk_04 << 0xc;
                    break;
            }
            v4 = a0->mUnk_7ac;
            v5 = (Unkov002_020df0e4W *) ((*v4)->mUnk_2c(v4));
            a1->mUnk_10 = v5->mUnk_00;
            a1->mUnk_14 = v5->mUnk_04;
            a1->mUnk_00 = 1;
        l59:;
            v6 = a1->mUnk_14;
            sp0.mUnk_00 = a1->mUnk_10;
            sp0.mUnk_04 = v6;
            v7 = a1->mUnk_08;
            if (v7 != 0) {
                v8 = a1->mUnk_04;
                if (v8 == 0) {
                    a1->mUnk_18 = 0;
                    a1->mUnk_1c = 0;
                } else {
                    v9 = a1->mUnk_0a;
                    v10 = v9 % 2;
                    v11 = v8 << 0xc;
                    if (v7 % 3 == 0) {
                        if (v10 != 0) {
                            if (v10 == 1) {
                                a1->mUnk_18 = 0;
                                a1->mUnk_1c = 0;
                            }
                        } else {
                            v12 = a1->mUnk_0c;
                            switch (v12) {
                                case 4:
                                    a1->mUnk_18 = v11;
                                    a1->mUnk_1c = -v11;
                                    break;
                                case 2:
                                    a1->mUnk_18 = -v11;
                                    a1->mUnk_1c = v11;
                                    break;
                                case 0:
                                    a1->mUnk_18 = v11;
                                    break;
                                case 1:
                                    a1->mUnk_1c = v11;
                                    break;
                            }
                        }
                        a1->mUnk_0a = a1->mUnk_0a + 1;
                    }
                }
                v13 = sp0.mUnk_04 + a1->mUnk_1c;
                sp0.mUnk_00 = sp0.mUnk_00 + a1->mUnk_18;
                sp0.mUnk_04 = v13;
                a1->mUnk_08 = a1->mUnk_08 - 1;
            } else {
                a1->mUnk_00 = 2;
                v2 = 0;
            }
            v14 = a0->mUnk_7ac;
            (*v14)->mUnk_28(v14, &sp0);
            break;
        case 1:
            goto l59;
    }
    return v2;
}

struct Unk02012ae0_40 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_39 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_39 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_40 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_40 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_39 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_40 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_39 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_39 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_40 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_40 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_39 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_51 mUnk_260;
    /* 298 */ struct Unk02012ae0_40 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk0202815c_19 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ struct Unk02001fa4_40 mUnk_400;
};

struct Unk020b6468_19 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_19 mUnk_e8;
    /* 79c */ u8 pad_79c[0x4c];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unk02023088_10 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 pad_6e[0x8];
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

struct Unkov002_020df420B_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
};

struct Unkov002_02126158_4 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ void *mUnk_08;
    /* 00c */ u8 pad_0c[0x48];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x8];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0x8];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ u8 pad_70[0x4];
    /* 074 */ s32 mUnk_74;
    /* 078 */ struct Unkov002_020df3acB **mUnk_78;
    /* 07c */ u8 pad_7c[0x250];
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ u8 pad_2d0[0xd0];
    /* 3a0 */ s32 mUnk_3a0;
    /* 3a4 */ u8 pad_3a4[0x110];
    /* 4b4 */ struct Unkov002_020df420B_5 mUnk_4b4[3];
    /* 4f0 */ u8 pad_4f0[0x10];
    /* 500 */ u8 mUnk_500;
    /* 501 */ u8 pad_501[0x2a7];
    /* 7a8 */ struct Unkov002_020ee804 *mUnk_7a8;
    /* 7ac */ struct Unkov002_0211f668 *mUnk_7ac;
};

struct Unkov002_020df30cZ {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0xa];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 pad_10[7];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

struct Unk02023088_10 *func_02023088(...);
s32 func_ov002_020df3ac(...);

// non-matching: size: 4 bytes smaller (0x9c vs 0xa0); 17 words differ (first +0x1c)
void func_ov002_020df30c(struct Unkov002_02126158_4 *a0, s32 a1, struct Unk020031ac a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unkov002_020df30cZ sp0;

    func_02023088(&sp0);
    v1 = a2.mUnk_04;
    v2 = a2.mUnk_00;
    sp0.mUnk_02 = a1;
    sp0.mUnk_34 = v2;
    sp0.mUnk_38 = v1;
    sp0.mUnk_2c = 0;
    v3 = a3;
    sp0.mUnk_30 = (v1 >> 0xc) + 0x80 + a0->mUnk_2cc;
    sp0.mUnk_0e = v3;
    if (a1 == 0xb8 || a1 == 0xb9) {
        if ((func_ov002_020df3ac(a0) & 2) == 0) {
            sp0.mUnk_02 = 0xe6;
        } else {
            sp0.mUnk_02 = 0xe4;
        }
    }
    ((s32(*)(...)) func_020237f0)(((struct Unk020b6468_19 *) &data_020b6468), &sp0);
}

struct Unkov002_0211f668 {
    /* 000 */ struct Unkov002_0211f668B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x7d4];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ u8 pad_7e0[0x70];
    /* 850 */ s32 mUnk_850;
    /* 854 */ u8 pad_854[0x8];
    /* 85c */ s32 mUnk_85c;
    /* 860 */ u8 pad_860[0x14];
    /* 874 */ u8 mUnk_874;
};

struct Unkov002_020df3acB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211f668B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020df3acZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020df3acY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 32 bytes smaller (0x54 vs 0x74); 18 words differ (first +0x0)
s32 func_ov002_020df3ac(struct Unkov002_02126158_4 *a0) {
    struct Unkov002_020df3acB **v1;
    s32 v2;
    struct Unkov002_020df3acZ *v3;
    struct Unkov002_0211f668 *v4;
    s32 v5;
    s32 v6;
    struct Unkov002_020df3acY *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = a0->mUnk_78;
    v2 = 0;
    v3 = (Unkov002_020df3acZ *) ((*v1)->mUnk_2c(v1));
    v4 = a0->mUnk_7ac;
    v5 = v3->mUnk_00;
    v6 = v3->mUnk_04;
    v7 = (Unkov002_020df3acY *) (v4->mUnk_00->mUnk_2c(v4));
    v8 = v7->mUnk_00;
    v9 = v7->mUnk_04;
    v10 = v6;
    v11 = v9;
    if (v5 < v8) {
        v2 |= 1;
    }
    if (v10 > v11) {
        v2 |= 2;
    }
    v12 = v8;
    return v2;
}

void func_ov002_020df420(struct Unkov002_020df420 *a0, struct Unkov002_02126158_4 *a1) {
    a0->mUnk_00 = a1->mUnk_4b4[func_ov002_020df3ac(a1)].mUnk_00;
    a0->mUnk_04 = (a1->mUnk_4b4[func_ov002_020df3ac(a1)].mUnk_04);
}
