#include "main/code_020392e4.h"
#include "code_0207178c.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02022580.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_02037054.h"
#include "main/code_02037c78.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_02023108.h"

const u8 data_0209c1d4[10] = {1, 0, 0, 0, 0x80, 0xa, 0x40, 0, 0x68, 0xd};
const u8 data_0209c1e8[10] = {2, 0, 0, 0, 0, 0xd, 0x80, 0xff, 0, 0xb};

// non-matching: size, frame: 4 bytes smaller (0x384 vs 0x388); 72 words differ (first +0x4)
void func_020392e4(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v10;
    s32 v11;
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
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    u8 b112[48];
    struct Vec3 b100;
    struct Vec3 b88;
    u8 b40[48];
    struct Vec3 b28;
    struct Vec3 b16;

    v1 = a1->mUnk_40;
    if (v1 != 0) {
        a1->mUnk_40 = v1 - 1;
        return;
    }
    if (a1->mUnk_68 != 0) {
        a1->mUnk_10 = a1->mUnk_10 + a1->mUnk_18;
        v2 = a1->mUnk_14 + a1->mUnk_1c;
        a1->mUnk_14 = v2;
        v3 = a1->mUnk_10;
        v4 = v3;
        v5 = v2;
        v6 = a1->mUnk_3c;
        b88.x = v3;
        b88.y = 0;
        b88.z = v2;
        MTX_Identity43_(b112);
        v7 = v6 << 0xc;
        MTX_RotX43_(b112, data_0209cb44[DEG_TO_ANGLE(v7) >> 4 << 1], data_0209cb44[(DEG_TO_ANGLE(v7) >> 4 << 1) + 1]);
        MTX_MultVec43(&b88, (MtxFx43 *) b112, &b100);
        v9 = a1->mUnk_04;
        v10 = b100.z;
        a2->mUnk_38 = a1->mUnk_00 + b100.x;
        a2->mUnk_3c = v9 + v10;
        v11 = a1->mUnk_68;
        if (v11 == 1) {
            if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
                a1->mUnk_40 = a1->mUnk_42 + data_020c20bc_inline(a1->mUnk_43);
                a1->mUnk_68 = 0;
                a2->mUnk_9c = 0;
            }
        } else {
            a1->mUnk_68 = v11 - 1;
        }
        a2->mUnk_00 = a2->mUnk_9c;
    } else {
        a1->mUnk_70 = 1;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        a1->mUnk_44 = (u32) (data_020c20bc_inline(0x20) << 0x10) >> 9;
        v17 = a1->mUnk_4e;
        a1->mUnk_50 = v17;
        a1->mUnk_54 = v17 << 0xc;
        a1->mUnk_68 = a1->mUnk_6a;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        v18 = a1->mUnk_46 >> 4 << 1;
        v19 = a1->mUnk_54;
        v20 = data_0209cb44[v18];
        a1->mUnk_10 = (s32) (((s64) v19 * v20 + 0x800) >> 12);
        v21 = a1->mUnk_54;
        v22 = data_0209cb44[v18 + 1];
        v23 = (s32) (((s64) v21 * v22 + 0x800) >> 12);
        a1->mUnk_14 = v23;
        v24 = a1->mUnk_10;
        v25 = a1->mUnk_3c;
        b16.x = v24;
        b16.y = 0;
        b16.z = v23;
        MTX_Identity43_(b40, 0, v24, v23, v24, v23);
        v26 = v25 << 0xc;
        MTX_RotX43_(b40, data_0209cb44[DEG_TO_ANGLE(v26) >> 4 << 1], data_0209cb44[(DEG_TO_ANGLE(v26) >> 4 << 1) + 1]);
        MTX_MultVec43(&b16, (MtxFx43 *) b40, &b28);
        v28 = a1->mUnk_04;
        v29 = b28.z;
        a2->mUnk_38 = a1->mUnk_00 + b28.x;
        a2->mUnk_3c = v28 + v29;
        v30 = a1->mUnk_10;
        v31 = a1->mUnk_68 + 8 << 0xc;
        a1->mUnk_18 = -(s32) ((((s64) v30 << 0xc) / (s64) v31));
        v32 = a1->mUnk_14;
        a1->mUnk_1c = -(s32) ((((s64) v32 << 0xc) / (s64) v31));
        func_02030dc8(&data_0209c1de, (struct Unk02030ad0B *) a2->mUnk_98);
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) a2->mUnk_58);
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
}

// non-matching: regs, order: 32 words differ (first +0x48)
void func_0203966c(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    s32 v1;
    s32 v2;
    s32 v4;
    u32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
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

    v1 = a1->mUnk_40;
    if (v1 != 0) {
        a1->mUnk_40 = v1 - 1;
        return;
    }
    if (a1->mUnk_68 != 0) {
        a1->mUnk_10 = a1->mUnk_10 + a1->mUnk_18;
        v2 = a1->mUnk_14 + a1->mUnk_1c;
        a1->mUnk_14 = v2;
        a2->mUnk_38 = a1->mUnk_00 + a1->mUnk_10;
        a2->mUnk_3c = a1->mUnk_04 + v2;
        v4 = a1->mUnk_68;
        if (v4 == 1) {
            if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
                v5 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
                v6 = a1->mUnk_43 << 0x10;
                data_020c20bc.mUnk_00 = v5;
                v7 = v6 >> 0x10;
                v8 = v5 >> 0x10;
                if (v7 != 0) {
                    v8 = (u32) (v8 * v7) >> 0x10;
                }
                a1->mUnk_40 = a1->mUnk_42 + (u16) v8;
                a1->mUnk_68 = 0;
            }
        } else {
            a1->mUnk_68 = v4 - 1;
        }
        a2->mUnk_00 = a2->mUnk_9c;
    } else {
        a1->mUnk_70 = 1;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        v9 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
        data_020c20bc.mUnk_00 = v9;
        a1->mUnk_44 = (u32) ((u16) (v9 >> 0x10 >> 0xe) << 0x10) >> 8;
        v10 = a1->mUnk_4e;
        a1->mUnk_50 = v10;
        a1->mUnk_54 = v10 << 0xc;
        a1->mUnk_68 = a1->mUnk_6a;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        v11 = a1->mUnk_46 >> 4 << 1;
        v12 = data_0209cb44[v11];
        v13 = a1->mUnk_54;
        a1->mUnk_10 = (s32) (((s64) v13 * v12 + 0x800) >> 12);
        v14 = data_0209cb44[v11 + 1];
        v15 = a1->mUnk_54;
        a1->mUnk_14 = (s32) (((s64) v15 * v14 + 0x800) >> 12);
        v16 = a1->mUnk_60;
        a1->mUnk_18 = (s32) (((s64) v16 * v12 + 0x800) >> 12);
        v17 = a1->mUnk_60;
        a1->mUnk_1c = (s32) (((s64) v17 * v14 + 0x800) >> 12);
        v18 = (u16) -a1->mUnk_46 >> 4 << 1;
        v19 = data_0209cb44[v18 + 1];
        a2->mUnk_30 = data_0209cb44[v18];
        a2->mUnk_34 = v19;
        func_02030ad0(a0->mUnk_104, (struct Unk02030ad0B *) a2->mUnk_98, 0);
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) a2->mUnk_58);
        a2->mUnk_00 = 1;
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
}

void UnkStruct_02036bb8::func_v10(struct Unk0202ba6cW *a1, s32 a2) {
    struct Unk020398bcC *v1;
    s32 v2;

    v1 = mUnk_428;
    v2 = 0;
    mUnk_418 = v1;
    if (mUnk_3ec <= 0) {
        return;
    }
    do {
        v2++;
        v1->mUnk_30 = a1->mUnk_00 >> 0xc;
        v1->mUnk_34 = a1->mUnk_04 >> 0xc;
        v1->mUnk_00 = a1->mUnk_00;
        v1->mUnk_04 = a1->mUnk_04;
        v1->mUnk_08 = a1->mUnk_00;
        v1->mUnk_0c = a1->mUnk_04;
        v1++;
    } while (v2 < mUnk_3ec);
}

struct Unk02039924 {
    /* 00 */ u8 pad_00[0x9e];
    /* 9e */ u16 mUnk_9e;
};

struct Unk02039924B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x22];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x2];
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 pad_41[0x3];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
    /* 48 */ u16 mUnk_48;
    /* 4a */ s16 mUnk_4a;
    /* 4c */ u8 pad_4c[0x4];
    /* 50 */ s16 mUnk_50;
    /* 52 */ s16 mUnk_52;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0xc];
    /* 64 */ s16 mUnk_64;
};

struct Unk02030ad0B_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk0203068c_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020305c4B_3 {
    /* 00 */ struct Unk0203068c_3 mUnk_00;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02039924C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x36];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x18];
    /* 58 */ struct Unk020305c4B_3 mUnk_58;
    /* 98 */ struct Unk02030ad0B_5 mUnk_98;
};

struct Unk02012ae0_15 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_14 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_24 {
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

struct Unk02029a00_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_15 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_15 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_14 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_14 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_15 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_15 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_14 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_24 mUnk_260;
    /* 298 */ struct Unk02012ae0_15 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk0202815c_6 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ struct Unk02001fa4_15 mUnk_400;
};

struct Unk020b6468_6 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_6 mUnk_e8;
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

struct Unk02023088_3 {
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

struct Unk0209cb44_4 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

struct Unk020c20bc_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern const u8 data_0209c1d4[];
extern const u8 data_0209c1e8[];
struct Unk02023088_3 *func_02023088(...);

// non-matching: size, frame: 16 bytes smaller (0x338 vs 0x348); 113 words differ (first +0x0)
void func_02039924(struct Unk02039924 *a0, struct Unk02039924B *a1, struct Unk02039924C *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;
    s32 v6;
    s32 v7;
    void *v8;
    s64 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v16;
    s64 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    u32 v26;
    u32 v27;
    u32 v28;
    s32 v29;
    s32 v30;
    u32 v31;
    s32 v32;
    u32 v33;
    u32 v34;
    s32 v35;
    s32 v36;
    u32 v37;
    s32 v38;
    u8 sp18[12];
    u8 sp24[12];
    u8 sp30[48];
    u8 sp60[124];

    v1 = *(u16 *) ((u8 *) a1 + 0x46) >> 4 << 1;
    v2 = *(s32 *) ((u8 *) a1 + 0x54);
    v3 = *(s16 *) ((u8 *) ((struct Unk0209cb44_4 *) &data_0209cb44) + (v1 << 1));
    v4 = v1 + 1;
    v5 = (s64) v2 * v3;
    *(s32 *) ((u8 *) a1 + 0x10) = (u32) ((s32) v5 + 0x800) >> 0xc | (s32) ((v5 + 0x800) >> 32) << 0x14;
    v6 = *(s32 *) ((u8 *) a1 + 0x54);
    v7 = *(s16 *) ((u8 *) ((struct Unk0209cb44_4 *) &data_0209cb44) + (v4 << 1));
    v8 = sp30;
    v9 = (s64) v6 * v7;
    v10 = (u32) ((s32) v9 + 0x800) >> 0xc | (s32) ((v9 + 0x800) >> 32) << 0x14;
    *(s32 *) ((u8 *) a1 + 0x14) = v10;
    v11 = *(s32 *) ((u8 *) a1 + 0x10);
    v12 = *(u16 *) ((u8 *) a1 + 0x3c);
    *(s32 *) ((u8 *) sp18) = v11;
    *(s32 *) ((u8 *) sp18 + 4) = 0;
    *(s32 *) ((u8 *) sp18 + 8) = v10;
    ((s32(*)(...)) MTX_Identity43_)(v8, 0, a2, v11, v11, v10);
    v13 = v12 << 0xc;
    v14 = v13 >> 0x1f;
    v16 = (s32) ((((s64) (v14 * 0xb60b60b + (v13 * 0xb6 + (s32) (((u64) v13 * 0xb60b60b) >> 32))) << 32 |
                   (u32) (s32) ((u64) v13 * 0xb60b60b)) +
                  0x80000000000) >>
                 32);
    v17 = (u64) v13 * 0xb60b60b;
    ((s32(*)(...)) MTX_RotX43_)(
        sp30, *(s16 *) ((u8 *) ((struct Unk0209cb44_4 *) &data_0209cb44) + ((u16) (v16 >> 0xc) >> 4 << 2)),
        *(s16 *) ((u8 *) ((struct Unk0209cb44_4 *) &data_0209cb44) +
                  (((u16) ((s32) ((((s64) (v14 * 0xb60b60b + (v13 * 0xb6 + (s32) (v17 >> 32))) << 32 |
                                    (u32) (s32) v17) +
                                   0x80000000000) >>
                                  32) >>
                           0xc) >>
                    4 << 1) +
                       1
                   << 1)));
    ((s32(*)(...)) MTX_MultVec43)(sp18, sp30, sp24);
    v18 = *(s32 *) ((u8 *) sp24);
    v19 = *(s32 *) ((u8 *) sp24 + 8);
    v20 = *(s32 *) ((u8 *) a1) + v18;
    v21 = *(s32 *) ((u8 *) a1 + 4) + v19;
    *(s32 *) ((u8 *) a2 + 0x38) = v20;
    *(s32 *) ((u8 *) a2 + 0x3c) = v21;
    v22 = v18;
    v23 = v19;
    v24 = v20;
    v25 = v21;
    if (*(u16 *) ((u8 *) a1 + 0x3a) == 0) {
        *(u16 *) ((u8 *) a1 + 0x46) += *(s16 *) ((u8 *) a1 + 0x64);
        v26 = *(u16 *) ((u8 *) a1 + 0x48);
        v27 = *(u16 *) ((u8 *) a1 + 0x46);
        v28 = v26 + *(s16 *) ((u8 *) a1 + 0x64) << 0x10;
        if (v27 >= v26 && v27 < (u32) (v28 >> 0x10)) {
            ((s32(*)(...)) func_02030dc8)(data_0209c1e8, &a2->mUnk_98);
            *(u16 *) ((u8 *) a1 + 0x3a) = 1;
        }
    }
    if (*(u8 *) ((u8 *) a1 + 0x40) == 1) {
        func_02023088(sp60);
        *(u16 *) ((u8 *) sp60 + 2) = 0x54;
        *(s32 *) ((u8 *) sp60 + 0x34) = *(s32 *) ((u8 *) a2 + 0x38);
        *(s32 *) ((u8 *) sp60 + 0x38) = *(s32 *) ((u8 *) a2 + 0x3c);
        ((s32(*)(...)) func_020237f0)(((struct Unk020b6468_6 *) &data_020b6468), sp60);
        *(u8 *) ((u8 *) a1 + 0x40) = 0;
    }
    ((s32(*)(...)) func_020307c4)(&a2->mUnk_58, 1);
    if (*(u16 *) ((u8 *) a1 + 0x3a) == 1 && ((s32(*)(...)) func_02030e3c)(&a2->mUnk_98, 0) == 1) {
        *(u16 *) ((u8 *) a1 + 0x46) = *(s16 *) ((u8 *) a1 + 0x4a);
        v29 = *(u16 *) ((u8 *) a1 + 0x44);
        if (v29 == 0) {
            v30 = *(u16 *) ((u8 *) a0 + 0x9e);
            if (v30 == 0x1f) {
                v31 = *(s32 *) ((u8 *) ((struct Unk020c20bc_6 *) &data_020c20bc) + 4) *
                          *(s32 *) ((u8 *) ((struct Unk020c20bc_6 *) &data_020c20bc)) +
                      *(s32 *) ((u8 *) ((struct Unk020c20bc_6 *) &data_020c20bc) + 8);
                *(s32 *) ((u8 *) ((struct Unk020c20bc_6 *) &data_020c20bc)) = v31;
                *(u8 *) ((u8 *) a1 + 0x40) = (u16) ((u32) ((v31 >> 0x10) * 0xa0) >> 0x10) + 0x40;
            }
        }
        v32 = *(u16 *) ((u8 *) a1 + 0x44) + 1;
        *(u16 *) ((u8 *) a1 + 0x44) = v32 % 3;
        v33 = *(s32 *) ((u8 *) ((struct Unk020c20bc_6 *) &data_020c20bc) + 4) *
                  *(s32 *) ((u8 *) ((struct Unk020c20bc_6 *) &data_020c20bc)) +
              *(s32 *) ((u8 *) ((struct Unk020c20bc_6 *) &data_020c20bc) + 8);
        v34 = *(s16 *) ((u8 *) a1 + 0x52) - *(s16 *) ((u8 *) a1 + 0x50) << 0x10;
        *(s32 *) ((u8 *) ((struct Unk020c20bc_6 *) &data_020c20bc)) = v33;
        v35 = v34 >> 0x10;
        v36 = v33 >> 0x10;
        if (v35 != 0) {
            v36 = (u32) (v36 * v35) >> 0x10;
        }
        *(s32 *) ((u8 *) a1 + 0x54) = *(s16 *) ((u8 *) a1 + 0x50) + (u16) (u16) v36 << 0xc;
        v37 = *(s32 *) ((u8 *) ((struct Unk020c20bc_6 *) &data_020c20bc) + 4) *
                  *(s32 *) ((u8 *) ((struct Unk020c20bc_6 *) &data_020c20bc)) +
              *(s32 *) ((u8 *) ((struct Unk020c20bc_6 *) &data_020c20bc) + 8);
        *(s32 *) ((u8 *) ((struct Unk020c20bc_6 *) &data_020c20bc)) = v37;
        ((s32(*)(...)) func_0203068c)(&a2->mUnk_58, (u16) (u16) (u16) (v37 >> 0x10 >> 0xb));
        ((s32(*)(...)) func_02030dc8)(data_0209c1d4, &a2->mUnk_98);
        *(u16 *) ((u8 *) a1 + 0x3a) = 0;
    }
    *(u16 *) ((u8 *) a2) = *(u16 *) ((u8 *) a2 + 0x9c);
    v38 = *(u8 *) ((u8 *) a1 + 0x40);
    if (v38 != 0) {
        *(u8 *) ((u8 *) a1 + 0x40) = v38 - 1;
    }
}

// non-matching: size, frame: 4 bytes smaller (0x1f0 vs 0x1f4); 45 words differ (first +0x0)
void func_02039c6c(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    u8 b32[48];
    struct Vec3 b20;
    struct Vec3 b8;

    v1 = a1->mUnk_46 >> 4 << 1;
    v2 = a1->mUnk_54;
    v3 = data_0209cb44[v1];
    v4 = data_0209cb44[v1 + 1];
    a1->mUnk_10 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
    v5 = a1->mUnk_54;
    v6 = (s32) (((s64) v5 * v4 + 0x800) >> 12);
    a1->mUnk_14 = v6;
    v7 = a1->mUnk_10;
    v8 = a1->mUnk_3c;
    b8.x = v7;
    b8.y = 0;
    b8.z = v6;
    MTX_Identity43_(b32, 0, a2, v7, v7, v6);
    v9 = v8 << 0xc;
    MTX_RotX43_(b32, data_0209cb44[DEG_TO_ANGLE(v9) >> 4 << 1], data_0209cb44[(DEG_TO_ANGLE(v9) >> 4 << 1) + 1]);
    MTX_MultVec43(&b8, (MtxFx43 *) b32, &b20);
    v11 = a1->mUnk_04 + b20.z;
    a2->mUnk_38 = a1->mUnk_00 + b20.x;
    a2->mUnk_3c = v11;
    a1->mUnk_46 = a1->mUnk_46 + a1->mUnk_64;
    v12 = a1->mUnk_48;
    v13 = a1->mUnk_46;
    v14 = v12 + a1->mUnk_64 << 0x10;
    if (v13 >= v12 && v13 < (u32) (v14 >> 0x10)) {
        a1->mUnk_46 = a1->mUnk_4a;
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
    func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 1);
    a2->mUnk_00 = a2->mUnk_9c;
    if (a0->mUnk_f4 % a1->mUnk_44 == 0) {
        v15 = a1->mUnk_40;
        if (v15 % 3 == 0) {
            a1->mUnk_50 = a1->mUnk_50 + 1;
            a1->mUnk_54 = a1->mUnk_50 << 0xc;
        }
        a1->mUnk_40 = a1->mUnk_40 + 1;
    }
    v16 = a1->mUnk_68;
    if (v16 == 0) {
        a0->mUnk_0c = 1;
    } else {
        a1->mUnk_68 = v16 - 1;
    }
}
