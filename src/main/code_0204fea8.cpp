#include "main/code_0204fea8.h"
#include "main/code_02010000.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02010000.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02000b98.h"
#include "unk_virtuals.h"
#include "main/code_0204f230.h"

struct Unk0204fea8 {
    /* 000 */ s32 pad_00[1];
    /* 004 */ UnkStruct_020103f4 mUnk_04;
    /* 1d8 */ UnkStruct_020103f4 mUnk_1d8;
    /* 3ac */ struct Unk0200e61cY *mUnk_3ac;
    /* 3b0 */ s32 mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
};

void func_0204fea8(struct Unk0204fea8 *a0, s32 a1) {
    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    a0->mUnk_04.func_02010668(func_0200e61c(a0->mUnk_3ac, 0x1000170, -1, 5), 0);
    a0->mUnk_04.func_v5(1, 0);
    a0->mUnk_04.func_v6();
    a0->mUnk_1d8.func_v7();
}

struct Unk0204f550B {
    /* 000 */ struct Unk0204f550D *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
};

struct Unk0204f550 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ struct Unk0204f550B mUnk_04;
    /* 1d8 */ struct Unk0204fa04B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x15c];
    /* 338 */ s32 mUnk_338;
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0x70];
    /* 3b0 */ struct Unk0204f550C *mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ u8 pad_3d0[0x4];
    /* 3d4 */ s32 mUnk_3d4;
};

struct Unk0204f550D {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x14];
    /* 20 */ s32 (*mUnk_20)(...);
};

void func_0204ff24(struct Unk0204f550 *a0) {
    struct Unk0204f550B *v1;

    v1 = &a0->mUnk_04;
    ((UnkVirtuals *) v1)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc);
    a0->mUnk_04.mUnk_160 = 0x1000;
    a0->mUnk_04.mUnk_164 = 0x1000;
}

void func_0204ff58(struct Unk0204fea8 *a0, s32 a1) {
    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    a0->mUnk_04.func_02010668(func_0200e61c(a0->mUnk_3ac, 0x2347, -1, 5), 0);
    a0->mUnk_04.func_v5(1, 0);
    a0->mUnk_04.func_v6();
    a0->mUnk_1d8.func_v7();
}

void func_0204ffd4(struct Unk0204f550 *a0) {
    struct Unk0204f550B *v1;

    v1 = &a0->mUnk_04;
    ((UnkVirtuals *) v1)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc);
    a0->mUnk_04.mUnk_160 = 0x1000;
    a0->mUnk_04.mUnk_164 = 0x1000;
}

void func_02050008(struct Unk0204fea8 *a0, s32 a1) {
    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    a0->mUnk_04.func_02010668(func_0200e61c(a0->mUnk_3ac, 0x2348, -1, 5), 0);
    a0->mUnk_04.func_v5(1, 0);
    a0->mUnk_04.func_v6();
    a0->mUnk_1d8.func_v7();
}

void func_02050084(struct Unk0204f550 *a0) {
    struct Unk0204f550B *v1;

    v1 = &a0->mUnk_04;
    ((UnkVirtuals *) v1)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc);
    a0->mUnk_04.mUnk_160 = 0x1000;
    a0->mUnk_04.mUnk_164 = 0x1000;
}

void func_020500b8(struct Unk0204fea8 *a0, s32 a1) {
    s32 v3;
    struct Unk0200e61cZ *v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    v4 = func_0200e61c(a0->mUnk_3ac, 0x2349, -1, 5);
    v3 = a0->mUnk_3b4 - 0x64;
    v5 = v3 % 0xa;
    v6 = v3 / 0xa;
    a0->mUnk_04.func_02010668(v4, 0);
    a0->mUnk_04.func_v5(1 << v5, 0);
    a0->mUnk_04.func_v6();
    if (v6 > 0) {
        a0->mUnk_1d8.func_02010668(v4, 0);
        a0->mUnk_1d8.func_v5(1 << v6, 0);
        a0->mUnk_1d8.func_v6();
    } else {
        a0->mUnk_1d8.func_v7();
    }
    if (v6 > 0) {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x2000;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x2000;
        a0->mUnk_1d8.mUnk_148.mUnk_18 = 0x2000;
        a0->mUnk_1d8.mUnk_148.mUnk_1c = 0x2000;
    } else if (v5 > 4) {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x1666;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x1666;
    } else {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x1000;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x1000;
    }
    func_02050204(a0, 1);
}

void func_02050204(void *param_1, s32 a1) {
    struct Unk0204f550 *a0 = (struct Unk0204f550 *) param_1;
    struct Unk0209c3d4 b0 = data_0209c3d4;
    struct Unk0209c3d4 b1 = data_0209c3fc;
    s32 v1 = 0;
    s32 v2 = v1;

    if (a0->mUnk_3d4 < 0xa) {
        v1 = b0.mUnk_00[a0->mUnk_3d4];
        v2 = b1.mUnk_00[a0->mUnk_3d4];
    }
    if (a0->mUnk_3b4 - 0x64 < 0xa) {
        ((UnkVirtuals *) &a0->mUnk_04)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
    } else {
        ((UnkVirtuals *) &a0->mUnk_04)->func_v8(a0->mUnk_3c4 + 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
        ((UnkVirtuals *) &a0->mUnk_1d8)->func_v8(a0->mUnk_3c4 - 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v1 << 0xc));
    }
    if (a0->mUnk_3d4 > 0x3c) {
        func_0204f508((struct Unk0204f508X *) a0);
    }
}

void func_02050310(struct Unk0204fea8 *a0, s32 a1) {
    s32 v3;
    struct Unk0200e61cZ *v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    v4 = func_0200e61c(a0->mUnk_3ac, 0x234a, -1, 5);
    v3 = a0->mUnk_3b4 - 0xc8;
    v5 = v3 % 0xa;
    v6 = v3 / 0xa;
    a0->mUnk_04.func_02010668(v4, 0);
    a0->mUnk_04.func_v5(1 << v5, 0);
    a0->mUnk_04.func_v6();
    if (v6 > 0) {
        a0->mUnk_1d8.func_02010668(v4, 0);
        a0->mUnk_1d8.func_v5(1 << v6, 0);
        a0->mUnk_1d8.func_v6();
    } else {
        a0->mUnk_1d8.func_v7();
    }
    if (v6 > 0) {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x2000;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x2000;
        a0->mUnk_1d8.mUnk_148.mUnk_18 = 0x2000;
        a0->mUnk_1d8.mUnk_148.mUnk_1c = 0x2000;
    } else if (v5 > 4) {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x1666;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x1666;
    } else {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x1000;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x1000;
    }
    func_0205045c(a0, 1);
}

void func_0205045c(void *param_1, s32 a1) {
    struct Unk0204f550 *a0 = (struct Unk0204f550 *) param_1;
    struct Unk0209c3d4 b0 = data_0209c424;
    struct Unk0209c3d4 b1 = data_0209c44c;
    s32 v1 = 0;
    s32 v2 = v1;

    if (a0->mUnk_3d4 < 0xa) {
        v1 = b0.mUnk_00[a0->mUnk_3d4];
        v2 = b1.mUnk_00[a0->mUnk_3d4];
    }
    if (a0->mUnk_3b4 - 0xc8 < 0xa) {
        ((UnkVirtuals *) &a0->mUnk_04)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
    } else {
        ((UnkVirtuals *) &a0->mUnk_04)->func_v8(a0->mUnk_3c4 + 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
        ((UnkVirtuals *) &a0->mUnk_1d8)->func_v8(a0->mUnk_3c4 - 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v1 << 0xc));
    }
    if (a0->mUnk_3d4 > 0x3c) {
        func_0204f508((struct Unk0204f508X *) a0);
    }
}

void func_02050568(struct Unk0204fea8 *a0, s32 a1) {
    s32 v3;
    struct Unk0200e61cZ *v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    v4 = func_0200e61c(a0->mUnk_3ac, 0x234b, -1, 5);
    v3 = a0->mUnk_3b4 - 0x12c;
    v5 = v3 % 0xa;
    v6 = v3 / 0xa;
    a0->mUnk_04.func_02010668(v4, 0);
    a0->mUnk_04.func_v5(1 << v5, 0);
    a0->mUnk_04.func_v6();
    if (v6 > 0) {
        a0->mUnk_1d8.func_02010668(v4, 0);
        a0->mUnk_1d8.func_v5(1 << v6, 0);
        a0->mUnk_1d8.func_v6();
    } else {
        a0->mUnk_1d8.func_v7();
    }
    if (v6 > 0) {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x2000;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x2000;
        a0->mUnk_1d8.mUnk_148.mUnk_18 = 0x2000;
        a0->mUnk_1d8.mUnk_148.mUnk_1c = 0x2000;
    } else if (v5 > 4) {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x1666;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x1666;
    } else {
        a0->mUnk_04.mUnk_148.mUnk_18 = 0x1000;
        a0->mUnk_04.mUnk_148.mUnk_1c = 0x1000;
    }
    func_020506b4(a0, 1);
}

void func_020506b4(void *param_1, s32 a1) {
    struct Unk0204f550 *a0 = (struct Unk0204f550 *) param_1;
    struct Unk0209c3d4 b0 = data_0209c474;
    struct Unk0209c3d4 b1 = data_0209c3ac;
    s32 v1 = 0;
    s32 v2 = v1;

    if (a0->mUnk_3d4 < 0xa) {
        v1 = b0.mUnk_00[a0->mUnk_3d4];
        v2 = b1.mUnk_00[a0->mUnk_3d4];
    }
    if (a0->mUnk_3b4 - 0x12c < 0xa) {
        ((UnkVirtuals *) &a0->mUnk_04)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
    } else {
        ((UnkVirtuals *) &a0->mUnk_04)->func_v8(a0->mUnk_3c4 + 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
        ((UnkVirtuals *) &a0->mUnk_1d8)->func_v8(a0->mUnk_3c4 - 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v1 << 0xc));
    }
    if (a0->mUnk_3d4 > 0x3c) {
        func_0204f508((struct Unk0204f508X *) a0);
    }
}

struct Unk020a20ec_22 {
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
    /* 2c */ u8 pad_2c[0x20];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk0200ad34B *mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk020a1e78_43 {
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
    /* 6c */ u8 pad_6c[0xc];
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

struct Unk02013730_40 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk020507c0C {
    /* 00 */ struct Unk020a1e78_43 *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020507c0 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk020507c0 {
    /* 000 */ struct Unk020a20ec_22 *mUnk_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_40 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk020507c0C mUnk_148;
    /* 1d4 */ u8 pad_1d4[0x12];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x1];
    /* 1e8 */ u8 mUnk_1e8;
    /* 1e9 */ u8 pad_1e9[0x3];
    /* 1ec */ u16 mUnk_1ec;
    /* 1ee */ u8 pad_1ee[0x6];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ u16 mUnk_240;
    /* 242 */ u16 mUnk_242;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 mUnk_24c;
    /* 24d */ u8 pad_24d[0xf];
    /* 25c */ u8 mUnk_25c;
};

struct Unk0209cb44_9 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

extern struct Unk020a1e78_43 data_020a28f4;
extern struct Unk020a20ec_22 data_020a292c;
extern struct Unk020a1e78_43 data_020a29a4;
extern struct Unk020a20ec_22 data_020a7f50;
s32 func_02050b60(...);

UnkStruct_020507c0::UnkStruct_020507c0() {
    mUnk_1e8 = 0;
    for (s32 i = 0; i < 3; i++) {
        mUnk_260[i] = 0;
    }
    func_02050b60();
}

struct Unkov003_0211e4dc_80 {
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

struct Unk02052a1c_52 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_51 {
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
    /* 088 */ struct Unk02052a1c_52 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_80 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_80 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec_22 *mUnk_240;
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

struct Unkov003_020f7a00_21 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_21 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x5];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x48];
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 pad_71[0xf];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2f];
    /* b0 */ struct Unkov003_020f7a00_21 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_21 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_21 mUnk_04;
    /* 1d8 */ u8 pad_1d8[0x1d4];
    /* 3ac */ s32 mUnk_3ac;
    /* 3b0 */ struct Unk0204f230 *mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
};

struct Unk02012ae0_48 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_48 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_47 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_48 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_48 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_47 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_48 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_47 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_48 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_48 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_48 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_47 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_80 mUnk_260;
    /* 298 */ struct Unk02012ae0_48 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02010448_19 {
    /* 0000 */ struct Unk020a20ec_22 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_21 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec_22 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec_22 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_51 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec_22 *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_48 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec_22 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec_22 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_21 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec_22 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec_22 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec_22 *mUnk_3e20;
};

struct Unk02010448_19 *func_02050ae0(struct Unk02010448_19 *a0) {
    a0->mUnk_00 = ((struct Unk020a20ec_22 *) &data_020a7f50);
    ((UnkStruct_020507c0 *) a0)->func_02050b9c();
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_19 *func_02050b08(struct Unk02010448_19 *a0) {
    a0->mUnk_00 = ((struct Unk020a20ec_22 *) &data_020a7f50);
    ((UnkStruct_020507c0 *) a0)->func_02050b9c();
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}
