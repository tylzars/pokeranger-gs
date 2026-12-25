#include "main/code_02037c78.h"
#include "code_0207178c.h"
#include "main/code_02012fe8.h"
#include "main/code_02025fc4.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "matrix_4x3_basic_2.h"

// non-matching: size, frame: 12 bytes smaller (0x2b0 vs 0x2bc); 47 words differ (first +0x44)
void func_02037c78(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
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
    s32 v12;
    u32 v13;
    u32 v14;
    u32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    u32 v21;
    u32 v22;
    u32 v23;
    u32 v24;
    s32 v25;
    s32 v26;
    MtxFx43 b32;
    struct Vec3 b20;
    struct Vec3 b8;

    v1 = a1->mUnk_46 >> 4 << 1;
    v2 = a1->mUnk_54;
    v3 = data_0209cb44[v1];
    v4 = data_0209cb44[v1 + 1];
    a1->mUnk_10 = MUL_FIXED12_ROUNDED(v2, v3);
    v5 = a1->mUnk_54;
    v6 = MUL_FIXED12_ROUNDED(v5, v4);
    a1->mUnk_14 = v6;
    v7 = a1->mUnk_10;
    v8 = 0;
    v9 = a1->mUnk_3c;
    b8.x = v7;
    b8.y = v8;
    b8.z = v6;
    MTX_Identity43_(&b32, v7, a2, v6, v7, v6);
    v10 = v9 << 0xc;
    MTX_RotX43_((u8 *) &b32, data_0209cb44[DEG_TO_ANGLE(v10) >> 4 << 1],
                data_0209cb44[(DEG_TO_ANGLE(v10) >> 4 << 1) + 1]);
    MTX_MultVec43(&b8, &b32, &b20);
    v12 = a1->mUnk_04 + b20.z;
    a2->mUnk_38 = a1->mUnk_00 + b20.x;
    a2->mUnk_3c = v12;
    a1->mUnk_46 = a1->mUnk_46 + a1->mUnk_64;
    v13 = a1->mUnk_48;
    v14 = a1->mUnk_46;
    v15 = v13 + a1->mUnk_64 << 0x10;
    if (v14 >= v13 && v14 < (u32) (v15 >> 0x10)) {
        v8 = 1;
        a1->mUnk_46 = a1->mUnk_4a;
    }
    v16 = func_020307c4((struct Unk020305c4B *) (&a2->mUnk_58), 1);
    if (a1->mUnk_6c == 0) {
        v17 = a1->mUnk_40;
        if (v17 == 0) {
            if (v16 == 1) {
                a2->mUnk_70 = -0xa;
                a2->mUnk_74 = -0x66;
                a1->mUnk_40 = 0xff;
            }
        } else if (v17 == 0xff) {
            if (v16 == 1) {
                func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) (&a2->mUnk_58));
                a2->mUnk_58 = 1;
            }
        } else {
            v18 = v17 - 1;
            a1->mUnk_40 = v18;
            if ((v18 & 0xff) == 0) {
                func_020305c4(a0->mUnk_118, (struct Unk020305c4B *) (&a2->mUnk_58));
                a2->mUnk_58 = 0;
            }
        }
    }
    if (v8 != 1) {
        return;
    }
    if (a1->mUnk_6c == 0) {
        v19 = data_020c20bc.mUnk_08;
        v20 = data_020c20bc.mUnk_04;
        v21 = v19 + v20 * data_020c20bc.mUnk_00;
        data_020c20bc.mUnk_00 = v21;
        if ((u16) ((u32) ((v21 >> 0x10) * 0x18) >> 0x10) >= 0x14) {
            v22 = v19 + v20 * v21;
            data_020c20bc.mUnk_00 = v22;
            a1->mUnk_40 = (u16) ((u32) ((v22 >> 0x10) * 0x30) >> 0x10) + 0x40;
        }
    }
    v23 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    v24 = a1->mUnk_52 - a1->mUnk_50 << 0x10;
    data_020c20bc.mUnk_00 = v23;
    v25 = v24 >> 0x10;
    v26 = v23 >> 0x10;
    if (v25 != 0) {
        v26 = (u32) (v26 * v25) >> 0x10;
    }
    a1->mUnk_54 = a1->mUnk_50 + (u16) v26 << 0xc;
}

// non-matching: size, frame: 12 bytes smaller (0x1ec vs 0x1f8); 38 words differ (first +0x44)
s32 func_02037f34(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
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
    s32 v12;
    u32 v13;
    u32 v14;
    u32 v15;
    s32 v16;
    u32 v17;
    u32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    MtxFx43 b32;
    struct Vec3 b20;
    struct Vec3 b8;

    v1 = a1->mUnk_46 >> 4 << 1;
    v2 = a1->mUnk_54;
    v3 = data_0209cb44[v1];
    v4 = data_0209cb44[v1 + 1];
    a1->mUnk_10 = MUL_FIXED12_ROUNDED(v2, v3);
    v5 = a1->mUnk_54;
    v6 = MUL_FIXED12_ROUNDED(v5, v4);
    a1->mUnk_14 = v6;
    v7 = a1->mUnk_10;
    v8 = 0;
    v9 = a1->mUnk_3c;
    b8.x = v7;
    b8.y = v8;
    b8.z = v6;
    MTX_Identity43_(&b32, v7, a2, v6, v7, v6);
    v10 = v9 << 0xc;
    MTX_RotX43_((u8 *) &b32, data_0209cb44[DEG_TO_ANGLE(v10) >> 4 << 1],
                data_0209cb44[(DEG_TO_ANGLE(v10) >> 4 << 1) + 1]);
    MTX_MultVec43(&b8, &b32, &b20);
    v12 = a1->mUnk_04 + b20.z;
    a2->mUnk_38 = a1->mUnk_00 + b20.x;
    a2->mUnk_3c = v12;
    a1->mUnk_46 = a1->mUnk_46 + a1->mUnk_64;
    v13 = a1->mUnk_48;
    v14 = a1->mUnk_46;
    v15 = v13 + a1->mUnk_64 << 0x10;
    if (v14 >= v13 && v14 < (u32) (v15 >> 0x10)) {
        v8 = 1;
        a1->mUnk_46 = a1->mUnk_4a;
    }
    v16 = func_020307c4((struct Unk020305c4B *) (&a2->mUnk_58), 1);
    if (a1->mUnk_6c == 0 && v16 == 1) {
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) (&a2->mUnk_58));
        v16 = 1;
        a2->mUnk_58 = v16;
    }
    if (v8 != 1) {
        return v16;
    }
    a1->mUnk_40 = 0xff;
    v17 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    v18 = a1->mUnk_52 - a1->mUnk_50 << 0x10;
    data_020c20bc.mUnk_00 = v17;
    v19 = v18 >> 0x10;
    v20 = v17 >> 0x10;
    if (v19 != 0) {
        v20 = (u32) (v20 * v19) >> 0x10;
    }
    v21 = a1->mUnk_50 + (u16) v20 << 0xc;
    a1->mUnk_54 = v21;
    return v21;
}

// non-matching: size, frame: 4 bytes smaller (0x1c0 vs 0x1c4); 45 words differ (first +0x0)
void func_0203812c(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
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
    MtxFx43 b32;
    struct Vec3 b20;
    struct Vec3 b8;

    v1 = a1->mUnk_46 >> 4 << 1;
    v2 = a1->mUnk_54;
    v3 = data_0209cb44[v1];
    v4 = data_0209cb44[v1 + 1];
    a1->mUnk_10 = MUL_FIXED12_ROUNDED(v2, v3);
    v5 = a1->mUnk_54;
    v6 = MUL_FIXED12_ROUNDED(v5, v4);
    a1->mUnk_14 = v6;
    v7 = a1->mUnk_10;
    v8 = a1->mUnk_3c;
    b8.x = v7;
    b8.y = 0;
    b8.z = v6;
    MTX_Identity43_(&b32, 0, a2, v7, v7, v6);
    v9 = v8 << 0xc;
    MTX_RotX43_((u8 *) &b32, data_0209cb44[DEG_TO_ANGLE(v9) >> 4 << 1],
                data_0209cb44[(DEG_TO_ANGLE(v9) >> 4 << 1) + 1]);
    MTX_MultVec43(&b8, &b32, &b20);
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
    func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0);
    a2->mUnk_00 = a2->mUnk_9c;
    if (a0->mUnk_f4 % a1->mUnk_44 == 0) {
        a1->mUnk_50 = a1->mUnk_50 + 1;
        a1->mUnk_54 = a1->mUnk_50 << 0xc;
    }
    v15 = a1->mUnk_68;
    if (v15 == 0) {
        a0->mUnk_0c = 1;
    } else {
        a1->mUnk_68 = v15 - 1;
    }
}

// non-matching: size, frame: 8 bytes smaller (0x31c vs 0x324); 49 words differ (first +0x58)
void func_020382f0(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020382f0C *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v14;
    s32 v15;
    u32 v16;
    u32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    u32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    struct Unk02030ad0B *v26;
    s32 v28;
    s32 v29;
    struct Vec3 b8;
    struct Vec3 b20;
    MtxFx43 b32;

    if (a1->mUnk_68 != 0) {
        v1 = a1->mUnk_46 >> 4 << 1;
        v2 = a1->mUnk_54;
        v3 = data_0209cb44[v1];
        v5 = data_0209cb44[v1 + 1];
        a1->mUnk_10 = MUL_FIXED12_ROUNDED(v2, v3);
        v6 = a1->mUnk_54;
        v9 = MUL_FIXED12_ROUNDED(v6, v5);
        a1->mUnk_14 = v9;
        v10 = a1->mUnk_10;
        v11 = a1->mUnk_3c;
        b8.x = v10;
        b8.y = 0;
        b8.z = v9;
        MTX_Identity43_(&b32, 0, v10, v9, v10, v9);
        v12 = v11 << 0xc;
        MTX_RotX43_((u8 *) &b32, data_0209cb44[DEG_TO_ANGLE(v12) >> 4 << 1],
                    data_0209cb44[(DEG_TO_ANGLE(v12) >> 4 << 1) + 1]);
        MTX_MultVec43(&b8, &b32, &b20);
        v14 = a1->mUnk_04 + b20.z;
        a2->mUnk_38 = a1->mUnk_00 + b20.x;
        a2->mUnk_3c = v14;
        a2->mUnk_30 = data_0209cb44[a1->mUnk_44 >> 4 << 1];
        a2->mUnk_34 = data_0209cb44[(a1->mUnk_44 >> 4 << 1) + 1];
        a1->mUnk_00 += a1->mUnk_18;
        a1->mUnk_04 += a1->mUnk_1c;
        a1->mUnk_44 += 0x200;
        a1->mUnk_46 += a1->mUnk_64;
        a1->mUnk_54 += a1->mUnk_58;
        v15 = a1->mUnk_68;
        if (v15 == 1) {
            if (func_02030e3c(&a2->mUnk_98, 0) == 1) {
                v16 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
                v17 = a1->mUnk_43 << 0x10;
                data_020c20bc.mUnk_00 = v16;
                v18 = v17 >> 0x10;
                v19 = v16 >> 0x10;
                if (v18 != 0) {
                    v19 = (u32) (v19 * v18) >> 0x10;
                }
                a1->mUnk_40 = a1->mUnk_42 + (u16) v19;
                a1->mUnk_68 = 0;
            }
        } else {
            a1->mUnk_68 = v15 - 1;
        }
        a2->mUnk_00 = a2->mUnk_98.mUnk_04;
    } else {
        v20 = a1->mUnk_40;
        if (v20 != 0) {
            a1->mUnk_40 = v20 - 1;
        } else {
            a1->mUnk_70 = 1;
            a1->mUnk_00 = a1->mUnk_08;
            a1->mUnk_04 = a1->mUnk_0c;
            v21 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
            data_020c20bc.mUnk_00 = v21;
            a1->mUnk_44 = (u32) ((u16) (v21 >> 0x10 >> 0xb) << 0x10) >> 9;
            v22 = a1->mUnk_4e;
            a1->mUnk_50 = v22;
            a1->mUnk_54 = v22 << 0xc;
            a1->mUnk_68 = a1->mUnk_6a;
            v23 = a1->mUnk_46 >> 4 << 1;
            v24 = a1->mUnk_54;
            v25 = data_0209cb44[v23];
            v26 = &a2->mUnk_98;
            a1->mUnk_10 = MUL_FIXED12_ROUNDED(v24, v25);
            v28 = a1->mUnk_54;
            v29 = data_0209cb44[v23 + 1];
            a1->mUnk_14 = MUL_FIXED12_ROUNDED(v28, v29);
            func_02030dc8(&data_0209c206, v26);
            func_020305c4(a0->mUnk_114, &a2->mUnk_58);
        }
    }
    func_020307c4(&a2->mUnk_58, 1);
}

struct Unk02038614Z {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

struct Unk02038614Y {
    /* 000 */ s32 pad_00[65];
    /* 104 */ struct Unk02038614Z *mUnk_104[1];
};

struct Unk02038614X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[10];
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 pad_41[0x1];
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ s32 pad_44[1];
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 pad_4a[0x1e];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0xe];
    /* 78 */ s16 mUnk_78;
    /* 7a */ s16 mUnk_7a;
    /* 7c */ s16 mUnk_7c;
    /* 7e */ s16 mUnk_7e;
};

struct Unk02038614W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[10];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 pad_40[2];
    /* 48 */ u8 mUnk_48[0x4];
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 pad_4d[0xb];
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 pad_59[0x3f];
    /* 98 */ u8 mUnk_98[0x4];
    /* 9c */ u16 mUnk_9c;
};

struct Unk02038614V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: size: 32 bytes smaller (0x26c vs 0x28c); 86 words differ (first +0x58)
s32 func_02038614(struct Unk02038614Y *a0, struct Unk02038614X *a1, struct Unk02038614W *a2) {
    s32 v1;
    u32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    u16 v9;
    s32 v10;
    u16 v11;
    u32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    u32 v18;
    u16 v19;
    s32 v20;
    u16 v21;
    u32 v22;
    s32 v23;
    u16 v24;
    u32 v25;
    s32 v26;
    s32 v27;
    s32 v28;

    v1 = a1->mUnk_68;
    if (v1 == 0) {
        if (((s32(*)(...)) func_02030e3c)(a2->mUnk_98, 0) == 1) {
            if (a1->mUnk_40 != 0) {
                a2->mUnk_9c = 1;
                a1->mUnk_40 = a1->mUnk_40 - 1;
            } else {
                v2 = (*(struct Unk02038614V *) &data_020c20bc).mUnk_04 *
                         (*(struct Unk02038614V *) &data_020c20bc).mUnk_00 +
                     (*(struct Unk02038614V *) &data_020c20bc).mUnk_08;
                v3 = a1->mUnk_43 << 0x10;
                (*(struct Unk02038614V *) &data_020c20bc).mUnk_00 = v2;
                v4 = v3 >> 0x10;
                v5 = v2 >> 0x10;
                if (v4 != 0) {
                    v5 = (u32) (v5 * v4) >> 0x10;
                }
                a1->mUnk_40 = a1->mUnk_42 + (u16) v5;
                v6 = (*(struct Unk02038614V *) &data_020c20bc).mUnk_04 *
                         (*(struct Unk02038614V *) &data_020c20bc).mUnk_00 +
                     (*(struct Unk02038614V *) &data_020c20bc).mUnk_08;
                v7 = a1->mUnk_7c;
                v8 = a1->mUnk_7e;
                v9 = v7;
                v10 = v6 >> 0x10;
                (*(struct Unk02038614V *) &data_020c20bc).mUnk_00 = v6;
                if (v9 != 0) {
                    v10 = (u32) (v10 * v9) >> 0x10;
                }
                v11 = v8;
                v12 = (*(struct Unk02038614V *) &data_020c20bc).mUnk_04 *
                          (*(struct Unk02038614V *) &data_020c20bc).mUnk_00 +
                      (*(struct Unk02038614V *) &data_020c20bc).mUnk_08;
                (*(struct Unk02038614V *) &data_020c20bc).mUnk_00 = v12;
                v13 = v12 >> 0x10;
                if (v11 != 0) {
                    v13 = (u32) (v13 * v11) >> 0x10;
                }
                a1->mUnk_10 = a1->mUnk_78 + ((u32) (v10 << 0x10) >> 0x10) - v7 / 2 << 0xc;
                v14 = a1->mUnk_7a + (u16) v13 - v8 / 2 << 0xc;
                a1->mUnk_14 = v14;
                v15 = a1->mUnk_00 + a1->mUnk_10;
                v16 = a1->mUnk_04 + v14;
                a2->mUnk_38 = v15;
                a2->mUnk_3c = v16;
                v17 = (*(struct Unk02038614V *) &data_020c20bc).mUnk_04;
                v18 = v17 * (*(struct Unk02038614V *) &data_020c20bc).mUnk_00 +
                      (*(struct Unk02038614V *) &data_020c20bc).mUnk_08;
                v19 = (u16) (v18 >> 0x10 >> 0xe);
                (*(struct Unk02038614V *) &data_020c20bc).mUnk_00 = v18;
                ((s32(*)(...)) func_02030fe4)(a0->mUnk_104[v19], a2->mUnk_48, v16, v17, v15, v16);
                ((s32(*)(...)) func_02030ad0)(a0->mUnk_104[v19], a2->mUnk_98, 0);
                a2->mUnk_00 = a2->mUnk_9c;
                a2->mUnk_58 = 0;
                a2->mUnk_06 = v19;
                a1->mUnk_68 = a0->mUnk_104[v19]->mUnk_06 + 4;
                v20 = a1->mUnk_48;
                if (v20 != 0) {
                    v21 = v20;
                    v22 = (*(struct Unk02038614V *) &data_020c20bc).mUnk_04 *
                              (*(struct Unk02038614V *) &data_020c20bc).mUnk_00 +
                          (*(struct Unk02038614V *) &data_020c20bc).mUnk_08;
                    (*(struct Unk02038614V *) &data_020c20bc).mUnk_00 = v22;
                    v23 = v22 >> 0x10;
                    if (v21 != 0) {
                        v23 = (u32) (v23 * v21) >> 0x10;
                    }
                    v24 = v23;
                    v25 = (*(struct Unk02038614V *) &data_020c20bc).mUnk_04 *
                              (*(struct Unk02038614V *) &data_020c20bc).mUnk_00 +
                          (*(struct Unk02038614V *) &data_020c20bc).mUnk_08;
                    v26 = v25 >> 0x10;
                    if ((u16) ((u32) (v26 + (v26 << 1)) >> 0x10) > 1) {
                        v24 += 0x8000;
                    }
                    (*(struct Unk02038614V *) &data_020c20bc).mUnk_00 = v25;
                    v27 = ((s16 *) &data_0209cb44)[(v24 >> 4 << 1) + 1];
                    a2->mUnk_30 = ((s16 *) &data_0209cb44)[v24 >> 4 << 1];
                    a2->mUnk_34 = v27;
                }
            }
        }
        v28 = a2->mUnk_9c;
        a2->mUnk_00 = v28;
        return v28;
    }
    a1->mUnk_68 = v1 - 1;
    return a2->mUnk_4c;
}
