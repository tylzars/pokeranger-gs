#include "main/code_0204fea8.h"
#include "main/code_02010000.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02010000.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02000b98.h"
#include "main/code_0204f230.h"
#include "main/code_0204f000.h"

struct Unk0204fea8 {
    /* 000 */ s32 pad_00[1];
    /* 004 */ CActor mUnk_04;
    /* 1d8 */ CActor mUnk_1d8;
    /* 3ac */ struct Unk0200e61cY *mUnk_3ac;
    /* 3b0 */ s32 mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
};

void func_0204fea8(struct Unk0204fea8 *a0, s32 a1) {
    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    a0->mUnk_04.func_02010668(
        (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_3ac, 0x1000170, -1, 5), 0);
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

void func_0204ff24(struct Unk0204f550 *a0, s32 a1) {
    struct Unk0204f550B *v1;

    v1 = &a0->mUnk_04;
    ((CActor *) v1)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc);
    a0->mUnk_04.mUnk_160 = 0x1000;
    a0->mUnk_04.mUnk_164 = 0x1000;
}

void CActorIcon::func_0204ff58(s32 a1) {
    struct Unk0204fea8 *a0 = (struct Unk0204fea8 *) this;
    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    a0->mUnk_04.func_02010668(
        (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_3ac, 0x2347, -1, 5), 0);
    a0->mUnk_04.func_v5(1, 0);
    a0->mUnk_04.func_v6();
    a0->mUnk_1d8.func_v7();
}

void CActorIcon::func_0204ffd4(s32 a1) {
    struct Unk0204f550 *a0 = (struct Unk0204f550 *) this;
    struct Unk0204f550B *v1;

    v1 = &a0->mUnk_04;
    ((CActor *) v1)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc);
    a0->mUnk_04.mUnk_160 = 0x1000;
    a0->mUnk_04.mUnk_164 = 0x1000;
}

void CActorIcon::func_02050008(s32 a1) {
    struct Unk0204fea8 *a0 = (struct Unk0204fea8 *) this;
    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    a0->mUnk_04.func_02010668(
        (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_3ac, 0x2348, -1, 5), 0);
    a0->mUnk_04.func_v5(1, 0);
    a0->mUnk_04.func_v6();
    a0->mUnk_1d8.func_v7();
}

void CActorIcon::func_02050084(s32 a1) {
    struct Unk0204f550 *a0 = (struct Unk0204f550 *) this;
    struct Unk0204f550B *v1;

    v1 = &a0->mUnk_04;
    ((CActor *) v1)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc);
    a0->mUnk_04.mUnk_160 = 0x1000;
    a0->mUnk_04.mUnk_164 = 0x1000;
}

void CActorIcon::func_020500b8(s32 a1) {
    struct Unk0204fea8 *a0 = (struct Unk0204fea8 *) this;
    s32 v3;
    struct Unk0200e61cZ *v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    v4 = (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_3ac, 0x2349, -1, 5);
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
    struct Unk0209c3d4 b0 = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct Unk0209c3d4 b1 = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 v1 = 0;
    s32 v2 = v1;

    if (a0->mUnk_3d4 < 0xa) {
        v1 = b0.mUnk_00[a0->mUnk_3d4];
        v2 = b1.mUnk_00[a0->mUnk_3d4];
    }
    if (a0->mUnk_3b4 - 0x64 < 0xa) {
        ((CActor *) &a0->mUnk_04)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
    } else {
        ((CActor *) &a0->mUnk_04)->func_v8(a0->mUnk_3c4 + 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
        ((CActor *) &a0->mUnk_1d8)->func_v8(a0->mUnk_3c4 - 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v1 << 0xc));
    }
    if (a0->mUnk_3d4 > 0x3c) {
        ((CActorIcon *) a0)->func_0204f508();
    }
}

void CActorIcon::func_02050310(s32 a1) {
    struct Unk0204fea8 *a0 = (struct Unk0204fea8 *) this;
    s32 v3;
    struct Unk0200e61cZ *v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    v4 = (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_3ac, 0x234a, -1, 5);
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
    struct Unk0209c3d4 b0 = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct Unk0209c3d4 b1 = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 v1 = 0;
    s32 v2 = v1;

    if (a0->mUnk_3d4 < 0xa) {
        v1 = b0.mUnk_00[a0->mUnk_3d4];
        v2 = b1.mUnk_00[a0->mUnk_3d4];
    }
    if (a0->mUnk_3b4 - 0xc8 < 0xa) {
        ((CActor *) &a0->mUnk_04)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
    } else {
        ((CActor *) &a0->mUnk_04)->func_v8(a0->mUnk_3c4 + 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
        ((CActor *) &a0->mUnk_1d8)->func_v8(a0->mUnk_3c4 - 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v1 << 0xc));
    }
    if (a0->mUnk_3d4 > 0x3c) {
        ((CActorIcon *) a0)->func_0204f508();
    }
}

void CActorIcon::func_02050568(s32 a1) {
    struct Unk0204fea8 *a0 = (struct Unk0204fea8 *) this;
    s32 v3;
    struct Unk0200e61cZ *v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_3ac == 0 || a0->mUnk_3b0 == 0) {
        return;
    }
    v4 = (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_3ac, 0x234b, -1, 5);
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
    struct Unk0209c3d4 b0 = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct Unk0209c3d4 b1 = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 v1 = 0;
    s32 v2 = v1;

    if (a0->mUnk_3d4 < 0xa) {
        v1 = b0.mUnk_00[a0->mUnk_3d4];
        v2 = b1.mUnk_00[a0->mUnk_3d4];
    }
    if (a0->mUnk_3b4 - 0x12c < 0xa) {
        ((CActor *) &a0->mUnk_04)->func_v8(a0->mUnk_3c4, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
    } else {
        ((CActor *) &a0->mUnk_04)->func_v8(a0->mUnk_3c4 + 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v2 << 0xc));
        ((CActor *) &a0->mUnk_1d8)->func_v8(a0->mUnk_3c4 - 0x8000, a0->mUnk_3c8, a0->mUnk_3cc + (v1 << 0xc));
    }
    if (a0->mUnk_3d4 > 0x3c) {
        ((CActorIcon *) a0)->func_0204f508();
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

s32 func_02050b60(...);

CActorEffect::CActorEffect() {
    mUnk_1e8 = 0;
    for (s32 i = 0; i < 3; i++) {
        mUnk_260[i] = 0;
    }
    func_02050b60();
}

CActorEffect::~CActorEffect() {
    func_02050b9c();
}
