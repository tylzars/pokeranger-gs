#include "main/code_02056bc8.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_0201c47c.h"
#include "main/code_02022580.h"
#include "main/code_02053fac.h"
#include "main/code_02054830.h"
#include "main/code_02055370.h"
#include "main/code_0205dd9c.h"
#include "main/code_02055f40.h"
#include "main/code_02051c24.h"
#include "unk_virtuals.h"
#include "main/code_02050b60.h"

void UnkStruct_02052f64::func_v27() {
    s32 v1;

    UnkStruct_020507c0::func_v27();
    v1 = *(s32 *) ((u8 *) this + 0x1c);
    if (v1 == *(s32 *) ((u8 *) this + 0x260)) {
        *(u8 *) ((u8 *) this + 0x169) = *(u8 *) ((u8 *) *(s32 *) ((u8 *) this + 0x26c) + 0x16);
        return;
    }
    if (v1 == *(s32 *) ((u8 *) this + 0x264)) {
        *(u8 *) ((u8 *) this + 0x169) = *(u8 *) ((u8 *) *(s32 *) ((u8 *) this + 0x26c) + 0x17);
        return;
    }
    if (v1 == *(s32 *) ((u8 *) this + 0x268)) {
        *(u8 *) ((u8 *) this + 0x169) = *(u8 *) ((u8 *) *(s32 *) ((u8 *) this + 0x26c) + 0x18);
    }
}

s32 func_02056c28(struct Unk02056c28 *a0, s32 a1) {
    if ((a0->mUnk_271 & 2) == 0 || a0->mUnk_270 != 0) {
        return 0;
    }
    if (a0->mUnk_220 == 0) {
        return 0;
    }
    return (u32) (a0->mUnk_1e6 - 1) <= 1;
}

s32 func_02056c70(struct Unk02056c28 *a0) {
    struct Unk02056c70 *v1;

    v1 = a0->mUnk_26c;
    return v1 ? v1->mUnk_15 << 0xc : 0;
}

void UnkStruct_02052f64::func_v19(struct Unk02010a20T *a1) {
    UnkStruct_020103f4::func_v19(a1);
    a1->mUnk_88 = (*(s32 *) ((u8 *) this + 0x1d4));
    a1->mUnk_8c = (*(s32 *) ((u8 *) this + 0x1d8));
    a1->mUnk_90 = (*(s32 *) ((u8 *) this + 0x1dc));
    a1->mUnk_94 = (*(s32 *) ((u8 *) this + 0x1e0));
    a1->mUnk_98 = (*(u8 *) ((u8 *) this + 0x1e6));
    a1->mUnk_99 = (*(u8 *) ((u8 *) this + 0x1e7));
    a1->mUnk_9a = (*(u8 *) ((u8 *) this + 0x1e9));
    a1->mUnk_9c = (*(u16 *) ((u8 *) this + 0x1ea));
    a1->mUnk_9e = (*(u16 *) ((u8 *) this + 0x1ec));
    a1->mUnk_a0 = (*(u16 *) ((u8 *) this + 0x16a));
    a1->mUnk_a4 = (*(s32 *) ((u8 *) this + 0x1f0));
    a1->mUnk_a8 = (*(s32 *) ((u8 *) this + 0x1f4));
    a1->mUnk_ac = (*(s32 *) ((u8 *) this + 0x1f8));
    a1->mUnk_b0 = (*(s32 *) ((u8 *) this + 0x1fc));
    a1->mUnk_b4 = (*(s32 *) ((u8 *) this + 0x200));
    a1->mUnk_b8 = (*(s32 *) ((u8 *) this + 0x204));
    a1->mUnk_bc = (*(struct Unk02056c88Z *) ((u8 *) this + 0x224));
    a1->mUnk_d8 = (*(u16 *) ((u8 *) this + 0x240));
    a1->mUnk_da = (*(u16 *) ((u8 *) this + 0x242));
    a1->mUnk_dc = (*(s32 *) ((u8 *) this + 0x244));
    a1->mUnk_e0 = (*(s32 *) ((u8 *) this + 0x248));
    a1->mUnk_e4 = (*(u8 *) ((u8 *) this + 0x24c));
    a1->mUnk_e8 = (*(struct Unk02056c88Y *) ((u8 *) this + 0x250));
    a1->mUnk_f4 = (*(u8 *) ((u8 *) this + 0x25c));
    a1->mUnk_f8 = (*(u8 *) ((u8 *) this + 0x271));
    a1->mUnk_f9 = mUnk_04_0 != 0;
}

struct Unk02010b3cD_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cB {
    /* 00 */ struct Unk02010b3cD_3 mUnk_00;
};

struct Unk02056d9c {
    /* 00 */ u8 pad_00[0x1c];
};

struct Unk02056d9cD {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02056d9cB {
    /* 00 */ struct Unk02056d9cD mUnk_00;
};

struct Unk02010b3c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cB mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[0x2];
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s16 mUnk_80;
    /* 82 */ u8 pad_82[0x2];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ u8 mUnk_98;
    /* 99 */ u8 mUnk_99;
    /* 9a */ u8 mUnk_9a;
    /* 9b */ u8 pad_9b[0x1];
    /* 9c */ u16 mUnk_9c;
    /* 9e */ u16 mUnk_9e;
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u8 pad_a2[0x2];
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ struct Unk02056d9c mUnk_bc;
    /* d8 */ u16 mUnk_d8;
    /* da */ u16 mUnk_da;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
    /* e4 */ u8 mUnk_e4;
    /* e5 */ u8 pad_e5[0x3];
    /* e8 */ struct Unk02056d9cB mUnk_e8;
    /* f4 */ u8 mUnk_f4;
    /* f5 */ u8 pad_f5[0x3];
    /* f8 */ u8 mUnk_f8;
    /* f9 */ u8 mUnk_f9;
};

struct Unk02056d9cC {
    /* 00 */ struct Unk02056d9cD mUnk_00;
};

struct Unk02050bd8 {
    /* 000 */ struct Unk02050c00 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x18];
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0xc8];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x2];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 mUnk_1e4;
    /* 1e5 */ u8 mUnk_1e5;
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 mUnk_1e7;
    /* 1e8 */ u8 pad_1e8[0x1];
    /* 1e9 */ u8 mUnk_1e9;
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u16 mUnk_1ec;
    /* 1ee */ u8 pad_1ee[0x2];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ u8 pad_208[0x10];
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ u8 pad_220[0x4];
    /* 224 */ struct Unk02056d9c mUnk_224;
    /* 240 */ u16 mUnk_240;
    /* 242 */ u16 mUnk_242;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 mUnk_24c;
    /* 24d */ u8 pad_24d[0x3];
    /* 250 */ struct Unk02056d9cC mUnk_250;
    /* 25c */ u8 mUnk_25c;
    /* 25d */ u8 pad_25d[0xb];
    /* 268 */ s32 mUnk_268;
    /* 26c */ u8 pad_26c[0x5];
    /* 271 */ u8 mUnk_271;
    /* 272 */ u8 pad_272[0x2];
};

struct Unk0209cb44_3 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

// non-matching: size, frame: 24 bytes larger (0x19c vs 0x184); 40 words differ (first +0x0)
void func_02056d9c(struct Unk02050bd8 *a0, struct Unk02010b3c *a1) {
    struct Unk02056d9cB *v1;
    struct Unk02056d9cC *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    *(s32 *) ((u8 *) a0 + 0x1d4) = *(s32 *) ((u8 *) a1 + 0x88);
    *(s32 *) ((u8 *) a0 + 0x1d8) = *(s32 *) ((u8 *) a1 + 0x8c);
    *(s32 *) ((u8 *) a0 + 0x1dc) = *(s32 *) ((u8 *) a1 + 0x90);
    *(s32 *) ((u8 *) a0 + 0x1e0) = *(s32 *) ((u8 *) a1 + 0x94);
    *(u8 *) ((u8 *) a0 + 0x1e6) = *(u8 *) ((u8 *) a1 + 0x98);
    *(u8 *) ((u8 *) a0 + 0x1e7) = *(u8 *) ((u8 *) a1 + 0x99);
    *(u8 *) ((u8 *) a0 + 0x1e9) = *(u8 *) ((u8 *) a1 + 0x9a);
    *(u16 *) ((u8 *) a0 + 0x1ea) = *(u16 *) ((u8 *) a1 + 0x9c);
    *(u16 *) ((u8 *) a0 + 0x1ec) = *(u16 *) ((u8 *) a1 + 0x9e);
    *(s32 *) ((u8 *) a0 + 0x1f0) = *(s32 *) ((u8 *) a1 + 0xa4);
    *(s32 *) ((u8 *) a0 + 0x1f4) = *(s32 *) ((u8 *) a1 + 0xa8);
    *(s32 *) ((u8 *) a0 + 0x1f8) = *(s32 *) ((u8 *) a1 + 0xac);
    *(s32 *) ((u8 *) a0 + 0x1fc) = *(s32 *) ((u8 *) a1 + 0xb0);
    *(s32 *) ((u8 *) a0 + 0x200) = *(s32 *) ((u8 *) a1 + 0xb4);
    *(s32 *) ((u8 *) a0 + 0x204) = *(s32 *) ((u8 *) a1 + 0xb8);
    v1 = &a1->mUnk_e8;
    v2 = &a0->mUnk_250;
    a0->mUnk_224 = a1->mUnk_bc;
    *(u16 *) ((u8 *) a0 + 0x240) = *(u16 *) ((u8 *) a1 + 0xd8);
    *(u16 *) ((u8 *) a0 + 0x242) = *(u16 *) ((u8 *) a1 + 0xda);
    *(s32 *) ((u8 *) a0 + 0x244) = *(s32 *) ((u8 *) a1 + 0xdc);
    *(s32 *) ((u8 *) a0 + 0x248) = *(s32 *) ((u8 *) a1 + 0xe0);
    *(u8 *) ((u8 *) a0 + 0x24c) = *(u8 *) ((u8 *) a1 + 0xe4);
    v2->mUnk_00 = v1->mUnk_00;
    *(u8 *) ((u8 *) a0 + 0x25c) = *(u8 *) ((u8 *) a1 + 0xf4);
    *(u8 *) ((u8 *) a0 + 0x271) = *(u8 *) ((u8 *) a1 + 0xf8);
    v3 = *(s32 *) ((u8 *) a0);
    if (*(u8 *) ((u8 *) a1 + 0xf9) != 0) {
        (*(s32(**)(...))((u8 *) v3 + 0x18))(a0);
        (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0) + 0x6c))(a0);
        v4 = *(u16 *) ((u8 *) a1 + 0xa0);
        v5 = *(s16 *) ((u8 *) ((struct Unk0209cb44_3 *) &data_0209cb44) + (v4 >> 4 * 0x4));
        *(u16 *) ((u8 *) a0 + 0x16a) = v4;
        *(s32 *) ((u8 *) a0 + 0x16c) = v5;
        *(s32 *) ((u8 *) a0 + 0x170) = *(s16 *) ((u8 *) ((struct Unk0209cb44_3 *) &data_0209cb44) +
                                                 ((*(u16 *) ((u8 *) a0 + 0x16a) >> 4 * 0x2) + 1 << 1));
        ((s32(*)(...)) func_02010b3c)(a0, a1);
        ((s32(*)(...)) func_02050f2c)(a0);
        ((s32(*)(...)) func_02056a44)(a0);
        return;
    }
    (*(s32(**)(...))((u8 *) v3 + 0x1c))(a0);
}

struct Unk02056f20Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_02056f20(struct Unk02056f20 *a0, struct Unk02056f20B *a1) {
    struct Unk02056f20Z *v1;
    s32 v2;

    a1->mUnk_00 = a0->mUnk_1d4;
    a1->mUnk_04 = a0->mUnk_1d8;
    a1->mUnk_08 = a0->mUnk_1dc;
    a1->mUnk_0c = a0->mUnk_1e0;
    a1->mUnk_10 = a0->mUnk_1e6;
    a1->mUnk_11 = a0->mUnk_1e7;
    v1 = (Unk02056f20Z *) (((UnkVirtuals *) a0)->func_v11());
    a1->mUnk_14 = v1->mUnk_00;
    a1->mUnk_18 = v1->mUnk_04;
    a1->mUnk_12 = a0->mUnk_271;
    v2 = (u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0;
    a1->mUnk_13 = v2;
    a1->mUnk_1c = a0->mUnk_a8;
}

struct Unk02056fa4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02050c00 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x24];
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ u8 pad_60[0x4];
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
};

void func_02056fa4(struct Unk02050bd8 *a0, struct Unk02056fa4 *a1) {
    s32 v2;

    a0->mUnk_1d4 = a1->mUnk_00;
    a0->mUnk_1d8 = a1->mUnk_04;
    a0->mUnk_1dc = a1->mUnk_08;
    a0->mUnk_1e0 = a1->mUnk_0c;
    a0->mUnk_1e6 = a1->mUnk_10;
    a0->mUnk_1e7 = a1->mUnk_11;
    ((UnkVirtuals *) a0)->func_v9(a1->mUnk_14, a1->mUnk_18);
    a0->mUnk_271 = a1->mUnk_12;
    if (a1->mUnk_13 != 0) {
        ((UnkVirtuals *) a0)->func_v6();
        ((UnkVirtuals *) a0)->func_v27();
        func_0205209c((struct Unk0205209cZ *) a0);
        ((UnkVirtuals *) a0)->func_v5(1, 0);
        v2 = a1->mUnk_1c;
        while (v2 > 0) {
            if (v2 >= 0x1000) {
                func_02011948((struct Unk02012214 *) a0->mUnk_20, 0x1000, 1);
                v2 -= 0x1000;
            } else {
                func_02011948((struct Unk02012214 *) a0->mUnk_20, v2, 1);
                v2 = 0;
            }
        }
        a0->mUnk_1f4 = 0x1000;
        a0->mUnk_13c = 0x1f;
        func_02050f2c((struct Unk02050bd8_2 *) a0);
        func_02056a44((struct Unk02056a44X *) a0);
        return;
    }
    ((UnkVirtuals *) a0)->func_v7();
}

struct Unkov003_0211e4dc_15 {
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

struct Unk02052a1c_7 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_7 {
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
    /* 088 */ struct Unk02052a1c_7 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_15 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_15 mUnk_1e8;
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

struct Unkov003_020f7a00_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_2 {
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
    /* b0 */ struct Unkov003_020f7a00_2 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_2 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_2 mUnk_04;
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

struct Unk02012ae0_5 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_5 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_6 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_6 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_5 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_5 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_6 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_6 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_5 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_15 mUnk_260;
    /* 298 */ struct Unk02012ae0_5 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02010448 {
    /* 0000 */ struct Unk020a20ec *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_2 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_7 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_6 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_2 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec *mUnk_3e20;
};

struct Unk02010448 *func_02050b38(...);

s32 func_020570d0(s32 a0) {
    func_02050b38(a0);
    func_0200119c((void *) a0);
    return a0;
}

s32 func_020570ec(struct Unk020570ecV *a0) {
    s32 v1;
    struct Unk020570ecW *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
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
    s32 v17;
    s32 v18;
    struct Unk020570ecX *v19;
    struct Unk020570ecX *v20;
    struct Unk020570ecX *v21;
    struct Unk020570ecU b28;
    struct Unk020570ecU b20;
    struct Unk020570ecU b12;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    switch (v1) {
        case 1:
            func_02054900(v2, a0->mUnk_08);
            break;
        case 2:
            func_02054cbc((struct Unk02054cbcV *) v2, (u16) a0->mUnk_08);
            break;
        case 3:
            func_02054e98((struct Unk02054e98U *) v2, a0->mUnk_08);
            break;
        case 4:
            func_02054fc4((struct Unk02054fc4Z *) v2, a0->mUnk_08);
            break;
        case 0x14:
            func_02054fe4((struct Unk02054fe4T *) v2, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14);
            break;
        case 5:
            b28.mUnk_00 = a0->mUnk_08;
            b28.mUnk_04 = a0->mUnk_0c;
            func_02055154((struct Unk02055154V *) v2, (struct Unk02055154U *) (&b28));
            break;
        case 0xc:
            func_02054d8c(v2, a0->mUnk_08);
            break;
        case 0xd:
            func_02055370(v2, a0->mUnk_08);
            break;
        case 0x28:
            func_020555d0(v2, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, (u16) a0->mUnk_14);
            break;
        case 0x29:
            func_02055830(v2, a0->mUnk_08, a0->mUnk_0c, (u16) a0->mUnk_10, a0->mUnk_14, a0->mUnk_18, (u16) a0->mUnk_1c);
            break;
        case 0xf:
            func_020559c0(v2, a0->mUnk_08, (s16) a0->mUnk_0c);
            break;
        case 0xe:
            b20.mUnk_00 = a0->mUnk_08;
            b20.mUnk_04 = a0->mUnk_0c;
            func_020551f0((struct Unk020551f0U *) v2, (struct Unk020551f0T *) (&b20), a0->mUnk_10, a0->mUnk_14);
            break;
        case 0x16:
            b12.mUnk_00 = a0->mUnk_08;
            b12.mUnk_04 = a0->mUnk_0c;
            func_020552ac(v2, &b12, a0->mUnk_10, a0->mUnk_14, a0->mUnk_18);
            break;
        case 0x10:
            func_02055b04((struct Unk02055b04U *) v2, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14,
                          (u16) a0->mUnk_18, (u16) a0->mUnk_1c);
            break;
        case 0x27:
            func_02055bec(v2, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, (u16) a0->mUnk_14);
            break;
        case 0x21:
            v3 = a0->mUnk_08;
            v4 = a0->mUnk_0c;
            v2->mUnk_4c = 1;
            v2->mUnk_44 = v3;
            v2->mUnk_48 = v4;
            break;
        case 0x22:
            v5 = a0->mUnk_08;
            v2->mUnk_4c = 1;
            v2->mUnk_44 = v5;
            v2->mUnk_48 = 0;
            break;
        case 0x24:
            v6 = a0->mUnk_0c;
            v7 = a0->mUnk_10;
            v2->mUnk_50 = a0->mUnk_08;
            v2->mUnk_54 = v6;
            v2->mUnk_58 = v7;
            v2->mUnk_5c = 1;
            break;
        case 0x25:
            v8 = a0->mUnk_0c;
            v9 = a0->mUnk_10;
            v2->mUnk_50 = a0->mUnk_08;
            v2->mUnk_54 = v8;
            v2->mUnk_58 = v9;
            v2->mUnk_5c = 2;
            break;
        case 0x23:
            v2->mUnk_60 = a0->mUnk_08;
            break;
        case 0x26:
            v2->mUnk_18 = a0->mUnk_08;
            break;
        case 0x1a:
            v2->mUnk_6c = v2->mUnk_6c | 1;
            break;
        case 0x1b:
            v10 = a0->mUnk_08;
            v11 = a0->mUnk_0c;
            v2->mUnk_6c = v2->mUnk_6c | 2;
            v2->mUnk_64 = v10;
            v2->mUnk_68 = v11;
            break;
        case 0x1c:
            v12 = a0->mUnk_08;
            v13 = a0->mUnk_0c;
            v2->mUnk_6c = v2->mUnk_6c | 4;
            v2->mUnk_64 = v12;
            v2->mUnk_68 = v13;
            break;
        case 0x1d:
            v14 = a0->mUnk_0c;
            if (a0->mUnk_08 != 0) {
                v2->mUnk_6c = v2->mUnk_6c | 0x10;
            }
            if (v14 != 0) {
                v2->mUnk_6c = v2->mUnk_6c | 0x20;
            }
            break;
        case 0x1e:
            if (a0->mUnk_08 == 2) {
                v2->mUnk_6c = v2->mUnk_6c | 8;
            }
            break;
        case 0x1f:
            v15 = a0->mUnk_08;
            v2->mUnk_6c = v2->mUnk_6c | 0x40;
            v2->mUnk_6e = v15;
            break;
        case 0x20:
            v16 = a0->mUnk_08;
            v17 = a0->mUnk_0c;
            v2->mUnk_6c = v2->mUnk_6c | 1;
            v2->mUnk_70 = v16;
            v2->mUnk_71 = v17;
            break;
        case 6:
            return v2->mUnk_180->mUnk_04;
        case 7:
            v18 = a0->mUnk_08;
            if (v18 < v2->mUnk_18c) {
                return (s32) &v2->mUnk_198[v18];
            }
            return 0;
        case 8:
            v19 = v2->mUnk_188;
            if (!v19) {
                return 0;
            }
            return *(s32 *) ((u8 *) v19->mUnk_00->mUnk_2c(v19));
        case 9:
            v20 = v2->mUnk_188;
            if (!v20) {
                return 0;
            }
            return *(s32 *) ((u8 *) v20->mUnk_00->mUnk_2c(v20) + 4);
        case 0xa:
            return v2->mUnk_188->mUnk_124;
        case 0xb:
            v21 = v2->mUnk_188;
            return v21->mUnk_f4 + v21->mUnk_f8;
        case 0x11:
            return v2->mUnk_180->mUnk_1a[a0->mUnk_08];
        case 0x15:
            return v2->mUnk_180->mUnk_00;
        case 0x12:
            return v2->mUnk_11;
        case 0x17:
            return v2->mUnk_14[a0->mUnk_08];
        case 0x18:
            v2->mUnk_12 = a0->mUnk_08;
            break;
        case 0x19:
            return v2->mUnk_12;
        case 0x13:
            return func_0200326c((u8) a0->mUnk_04_1);
        case 0x2a:
            return v2->mUnk_74;
        case 0x2b:
            return v2->mUnk_78;
    }
    return 0;
}

s32 func_02057630(struct Unk02057630 *a0) {
    s32 v1;
    struct Unk01ff8050B **v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    switch (v1) {
        case 0:
            (*v2)->mUnk_24(v2, a0->mUnk_08, a0->mUnk_0c);
            break;
        case 1:
            (*v2)->mUnk_5c(v2, 0);
            break;
    }
    return 0;
}

void func_02057684(s32 *a0) {
    u32 v1;

    v1 = *a0;
    if (v1 <= 1) {
        func_0205e43c(&data_020bd32c, 0, 0);
    }
    func_0202299c((struct Unk0202299c *) func_020227d8(), v1);
}

void func_020576b8(s32 *a0) {
    func_02022a04((struct Unk020228b8 *) func_020227d8(), *a0);
}

void func_020576d0(s32 *a0) {
    func_02022ad4((struct Unk0202299c *) func_020227d8(), *a0);
}

void func_020576e8(void) {
    func_02022b3c((struct Unk020228b8 *) func_020227d8());
}

s32 func_020576f8(void) {
    return func_020227d8()->mUnk_248;
}

void func_02057708(s32 *a0) {
    u32 v1;

    v1 = *a0;
    if (v1 <= 1) {
        func_0205e43c(&data_020bd32c, 0, 0);
    }
    func_020228ec((struct Unk020228ec *) func_020227d8(), v1);
}

void func_0205773c(s32 *a0) {
    func_02022944((struct Unk020228ec *) func_020227d8(), *a0);
}

s32 func_02057754(void) {
    func_02022b84((struct Unk020228b8 *) func_020227d8());
    return 0;
}

s32 func_02057768(struct Unk02057768Z *a0) {
    func_0201ccb8((struct Unk0201ccb8Z *) data_020b4da4, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_02057784(struct Unk02057784 *a0) {
    func_0201cccc(data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

s32 func_020577c0(struct Unk02057784 *a0) {
    func_0201cccc(data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 0);
    return 0;
}

s32 func_02057800(struct Unk02057784 *a0) {
    func_0201cccc(data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 0);
    return 0;
}

s32 func_02057840(struct Unk02057784 *a0) {
    func_0201cccc(data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 1);
    return 0;
}
