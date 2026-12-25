#include "main/code_02055370.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02054830.h"
#include "main/code_02055f40.h"
#include "main/code_0201071c.h"
#include "unk_virtuals.h"

struct Unk02055370 {
    /* 000 */ struct Unk02055370B *mUnk_00;
    /* 004 */ u8 pad_04[0x12];
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 pad_17[0xd];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ u16 mUnk_38;
    /* 03a */ u16 mUnk_3a;
    /* 03c */ u8 pad_3c[0x4];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x13c];
    /* 180 */ struct Unk02055370C *mUnk_180;
    /* 184 */ struct Unk02055370D *mUnk_184;
    /* 188 */ struct Unk02055370E *mUnk_188;
    /* 18c */ u8 pad_18c[0x4];
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ void *mUnk_198;
    /* 19c */ u8 pad_19c[0x4];
    /* 1a0 */ struct Unk02055370H *mUnk_1a0;
};

struct Unk0209c49c_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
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
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
};

struct Unk02055370B {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk02055370C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

struct Unk02055370D {
    /* 00 */ u8 pad_00[0x12];
    /* 12 */ u16 mUnk_12;
};

struct Unk02055370E {
    /* 000 */ u8 pad_00[0x124];
    /* 124 */ u16 mUnk_124;
};

struct Unk02055370H {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x30];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02055370Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk02055370Y {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02055370X {
    /* 00 */ u16 mUnk_00[1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk02055370W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02055370D *func_02055370(struct Unk02055370 *a0, s32 a1) {
    s32 v1;
    void *v2;
    struct Unk02055370Z **v3;
    s32 v4;
    u16 v5;
    u16 v6;
    struct Unk02055370C *v7;
    struct Unk02055370Y **v8;
    struct Unk02055370D *v9;
    struct Unk02055370H **v10;
    struct Unk02055370C *v11;
    struct Unk02055370H **v12;
    struct Unk02055370X sp8;
    struct Unk02055370W sp0;
    s32 t5;

    v1 = a0->mUnk_190 * 0x274;
    v2 = a0->mUnk_198;
    sp8.mUnk_00[0] = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_28;
    sp8.mUnk_02 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_2a;
    sp8.mUnk_04 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_2c;
    sp8.mUnk_06 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_2e;
    ((s32(*)(...)) func_02055f40)(a0, &sp0);
    v3 = (struct Unk02055370Z **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v3)->func_v9(sp0.mUnk_00, sp0.mUnk_04);
    v4 = a0->mUnk_16;
    switch (v4) {
        case 0:
            t5 = sp8.mUnk_00[a0->mUnk_188->mUnk_124 >> 0xe];
            v5 = t5 + (u16) ((a1 << 0x10) / 0x168);
            ((s32(*)(...)) func_02010968)((u8 *) v2 + v1, v5);
            a0->mUnk_42 = 7;
            a0->mUnk_24 = sp0.mUnk_00;
            a0->mUnk_28 = sp0.mUnk_04;
            a0->mUnk_2c = 0;
            a0->mUnk_38 = v5;
            a0->mUnk_30 = 0x199;
            a0->mUnk_34 = 0x3800;
            a0->mUnk_3a = 0;
            a0->mUnk_40 = 1;
            break;
        case 3:
            t5 = sp8.mUnk_00[a0->mUnk_188->mUnk_124 >> 0xe];
            v6 = t5 + (u16) ((a1 << 0x10) / 0x168);
            ((s32(*)(...)) func_02010968)((u8 *) v2 + v1, v6);
            a0->mUnk_42 = 7;
            a0->mUnk_24 = sp0.mUnk_00;
            a0->mUnk_28 = sp0.mUnk_04;
            a0->mUnk_2c = 0;
            a0->mUnk_38 = v6;
            a0->mUnk_30 = 0x199;
            a0->mUnk_34 = 0x3800;
            a0->mUnk_3a = 0;
            a0->mUnk_40 = 1;
            break;
        case 1:
        case 2:
        case 4:
        case 5:
            break;
    }
    ((s32(*)(...)) func_02054830)(a0, (u8 *) v2 + v1);
    v7 = a0->mUnk_180;
    v8 = (struct Unk02055370Y **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v8)->func_v22(v7->mUnk_10, v7->mUnk_12, v7->mUnk_14);
    ((UnkVirtuals *) a0)->func_v13((u8 *) v2 + v1);
    ((s32(*)(...)) func_02054710)(a0, (u8 *) v2 + v1, 0);
    v9 = a0->mUnk_184;
    if (!v9 || !(v9 = (Unk02055370D *) (v9->mUnk_12))) {
        return v9;
    }
    v10 = &a0->mUnk_1a0;
    ((UnkVirtuals *) v10)->func_v9(sp0.mUnk_00, sp0.mUnk_04);
    v11 = a0->mUnk_180;
    v12 = &a0->mUnk_1a0;
    return (Unk02055370D *) (((UnkVirtuals *) v12)->func_v22(v11->mUnk_10, v11->mUnk_12, 0));
}

struct Unk020555d0 {
    /* 000 */ struct Unk020555d0B *mUnk_00;
    /* 004 */ u8 pad_04[0x12];
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 pad_17[0xd];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ u16 mUnk_38;
    /* 03a */ u16 mUnk_3a;
    /* 03c */ u8 pad_3c[0x4];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x13c];
    /* 180 */ struct Unk020555d0C *mUnk_180;
    /* 184 */ struct Unk020555d0D *mUnk_184;
    /* 188 */ struct Unk020555d0E *mUnk_188;
    /* 18c */ u8 pad_18c[0x4];
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ void *mUnk_198;
    /* 19c */ u8 pad_19c[0x4];
    /* 1a0 */ struct Unk020555d0H *mUnk_1a0;
};

struct Unk020555d0B {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk020555d0C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

struct Unk020555d0D {
    /* 00 */ u8 pad_00[0x12];
    /* 12 */ u16 mUnk_12;
};

struct Unk020555d0E {
    /* 000 */ u8 pad_00[0x124];
    /* 124 */ u16 mUnk_124;
};

struct Unk020555d0H {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x30];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk020555d0Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk020555d0Y {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk020555d0X {
    /* 00 */ u16 mUnk_00[1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk020555d0W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size: 16 bytes smaller (0x250 vs 0x260); 95 words differ (first +0x8)
struct Unk020555d0D *func_020555d0(struct Unk020555d0 *a0, s32 a1, s32 a2, s32 a3, u16 a4) {
    s32 v1;
    void *v2;
    struct Unk020555d0Z **v3;
    s32 v4;
    u16 v5;
    u16 v6;
    struct Unk020555d0C *v7;
    struct Unk020555d0Y **v8;
    struct Unk020555d0D *v9;
    struct Unk020555d0H **v10;
    struct Unk020555d0C *v11;
    struct Unk020555d0H **v12;
    struct Unk020555d0X sp8;
    struct Unk020555d0W sp0;

    v1 = a0->mUnk_190 * 0x274;
    sp8.mUnk_00[0] = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_30;
    v2 = a0->mUnk_198;
    sp8.mUnk_02 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_32;
    sp8.mUnk_04 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_34;
    sp8.mUnk_06 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_36;
    ((s32(*)(...)) func_02055f40)(a0, &sp0);
    v3 = (struct Unk020555d0Z **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v3)->func_v9(sp0.mUnk_00, sp0.mUnk_04);
    v4 = a0->mUnk_16;
    switch (v4) {
        case 0:
            v5 = sp8.mUnk_00[a0->mUnk_188->mUnk_124 >> 0xe] + (u16) ((a1 << 0x10) / 0x168);
            ((s32(*)(...)) func_02010968)((u8 *) v2 + v1, v5);
            a0->mUnk_42 = 7;
            a0->mUnk_24 = sp0.mUnk_00;
            a0->mUnk_28 = sp0.mUnk_04;
            a0->mUnk_2c = 0;
            a0->mUnk_38 = v5;
            a0->mUnk_30 = a2;
            a0->mUnk_34 = a3;
            a0->mUnk_3a = a4;
            a0->mUnk_40 = 1;
            break;
        case 3:
            v6 = sp8.mUnk_00[a0->mUnk_188->mUnk_124 >> 0xe] + (u16) ((a1 << 0x10) / 0x168);
            ((s32(*)(...)) func_02010968)((u8 *) v2 + v1, v6);
            a0->mUnk_42 = 7;
            a0->mUnk_24 = sp0.mUnk_00;
            a0->mUnk_28 = sp0.mUnk_04;
            a0->mUnk_2c = 0;
            a0->mUnk_38 = v6;
            a0->mUnk_30 = a2;
            a0->mUnk_34 = a3;
            a0->mUnk_3a = a4;
            a0->mUnk_40 = 1;
            break;
    }
    ((s32(*)(...)) func_02054830)(a0, (u8 *) v2 + v1);
    v7 = a0->mUnk_180;
    v8 = (struct Unk020555d0Y **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v8)->func_v22(v7->mUnk_10, v7->mUnk_12, v7->mUnk_14);
    ((UnkVirtuals *) a0)->func_v13((u8 *) v2 + v1);
    ((s32(*)(...)) func_02054710)(a0, (u8 *) v2 + v1, 0);
    v9 = a0->mUnk_184;
    if (v9) {
        v9 = (Unk020555d0D *) (v9->mUnk_12);
    }
    if (!v9 || !v9) {
        return v9;
    }
    v10 = &a0->mUnk_1a0;
    ((UnkVirtuals *) v10)->func_v9(sp0.mUnk_00, sp0.mUnk_04);
    v11 = a0->mUnk_180;
    v12 = &a0->mUnk_1a0;
    return (Unk020555d0D *) (((UnkVirtuals *) v12)->func_v22(v11->mUnk_10, v11->mUnk_12, 0));
}

struct Unk02055830 {
    /* 000 */ struct Unk02055830B *mUnk_00;
    /* 004 */ u8 pad_04[0x12];
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 pad_17[0xd];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ u16 mUnk_38;
    /* 03a */ u16 mUnk_3a;
    /* 03c */ u8 pad_3c[0x4];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x13c];
    /* 180 */ struct Unk02055830C *mUnk_180;
    /* 184 */ struct Unk02055830D *mUnk_184;
    /* 188 */ u8 pad_188[0x8];
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ void *mUnk_198;
    /* 19c */ u8 pad_19c[0x4];
    /* 1a0 */ struct Unk02055830G *mUnk_1a0;
};

struct Unk02055830B {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk02055830C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

struct Unk02055830D {
    /* 00 */ u8 pad_00[0x12];
    /* 12 */ u16 mUnk_12;
};

struct Unk02055830G {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x30];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02055830Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk02055830Y {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

// non-matching: size: 12 bytes smaller (0x184 vs 0x190); 13 words differ (first +0x38)
struct Unk02055830D *func_02055830(struct Unk02055830 *a0, s32 a1, s32 a2, u16 a3, s32 a4, s32 a5, u16 a6) {
    s32 v1 __attribute__((aligned(4)));
    void *v2;
    struct Unk02055830Z **v3;
    s32 v4;
    struct Unk02055830C *v5;
    struct Unk02055830Y **v6;
    struct Unk02055830D *v7;
    struct Unk02055830G **v8;
    struct Unk02055830C *v9;
    struct Unk02055830G **v10;

    v1 = a0->mUnk_190 * 0x274;
    v2 = a0->mUnk_198;
    v3 = (struct Unk02055830Z **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v3)->func_v9(a1, a2, a3);
    v4 = a0->mUnk_16;
    switch (v4) {
        case 0:
            func_02010968((u8 *) v2 + v1, a3);
            a0->mUnk_42 = 7;
            a0->mUnk_24 = a1;
            a0->mUnk_28 = a2;
            a0->mUnk_2c = 0;
            a0->mUnk_38 = a3;
            a0->mUnk_30 = a4;
            a0->mUnk_34 = a5;
            a0->mUnk_3a = a6;
            a0->mUnk_40 = 1;
            break;
        case 3:
            func_02010968((u8 *) v2 + v1, a3);
            a0->mUnk_42 = 7;
            a0->mUnk_24 = a1;
            a0->mUnk_28 = a2;
            a0->mUnk_2c = 0;
            a0->mUnk_38 = a3;
            a0->mUnk_30 = a4;
            a0->mUnk_34 = a5;
            a0->mUnk_3a = a6;
            a0->mUnk_40 = 1;
            break;
    }
    func_02054830(a0, (u8 *) v2 + v1);
    v5 = a0->mUnk_180;
    v6 = (struct Unk02055830Y **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v6)->func_v22(v5->mUnk_10, v5->mUnk_12, v5->mUnk_14);
    ((UnkVirtuals *) a0)->func_v13((u8 *) v2 + v1);
    func_02054710(a0, (u8 *) v2 + v1, 0);
    v7 = a0->mUnk_184;
    v7 = v7 ? (Unk02055830D *) (v7->mUnk_12) : 0;
    if (!v7) {
        return v7;
    }
    v8 = &a0->mUnk_1a0;
    ((UnkVirtuals *) v8)->func_v9(a1, a2);
    v9 = a0->mUnk_180;
    v10 = &a0->mUnk_1a0;
    return (Unk02055830D *) (((UnkVirtuals *) v10)->func_v22(v9->mUnk_10, v9->mUnk_12, 0));
}

struct Unk020559c0 {
    /* 000 */ struct Unk020559c0B *mUnk_00;
    /* 004 */ u8 pad_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u16 mUnk_28;
    /* 02a */ u16 mUnk_2a;
    /* 02c */ u8 pad_2c[0x14];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x13c];
    /* 180 */ struct Unk020559c0C *mUnk_180;
    /* 184 */ u8 pad_184[0x4];
    /* 188 */ struct Unk020559c0D *mUnk_188;
    /* 18c */ u8 pad_18c[0x4];
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ void *mUnk_198;
};

struct Unk020559c0B {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk020559c0C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u8 mUnk_18;
};

struct Unk020559c0D {
    /* 000 */ u8 pad_00[0x124];
    /* 124 */ u16 mUnk_124;
};

struct Unk020559c0Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk020559c0Y {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk020559c0X {
    /* 00 */ u16 mUnk_00[1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk020559c0W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size: 4 bytes smaller (0x140 vs 0x144); 33 words differ (first +0x1c)
void func_020559c0(struct Unk020559c0 *a0, s32 a1, s16 a2) {
    s32 v1;
    void *v2;
    struct Unk020559c0Z **v3;
    s32 v4;
    u16 v5;
    struct Unk020559c0C *v6;
    s32 v7;
    s32 v8;
    struct Unk020559c0C *v9;
    struct Unk020559c0Y **v10;
    struct Unk020559c0X sp8;
    struct Unk020559c0W sp0;

    v1 = a0->mUnk_190 * 0x274;
    v2 = a0->mUnk_198;
    sp8.mUnk_00[0] = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_40;
    sp8.mUnk_02 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_42;
    sp8.mUnk_04 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_44;
    sp8.mUnk_06 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_46;
    ((s32(*)(...)) func_02055f40)(a0, &sp0);
    v3 = (struct Unk020559c0Z **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v3)->func_v9(sp0.mUnk_00, sp0.mUnk_04);
    v4 = a0->mUnk_188->mUnk_124;
    v5 = sp8.mUnk_00[v4 >> 0xe] + (u16) ((a1 << 0x10) / 0x168);
    ((s32(*)(...)) func_02010968)((u8 *) v2 + v1, v4);
    v6 = a0->mUnk_180;
    v7 = v6->mUnk_18;
    v8 = v6->mUnk_00;
    a0->mUnk_42 = 4;
    a0->mUnk_24 = v8;
    a0->mUnk_28 = v5;
    a0->mUnk_2a = a2;
    a0->mUnk_40 = v7 == 3;
    ((s32(*)(...)) func_02054830)(a0, (u8 *) v2 + v1);
    v9 = a0->mUnk_180;
    v10 = (struct Unk020559c0Y **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v10)->func_v22(v9->mUnk_10, v9->mUnk_12, v9->mUnk_14);
    ((UnkVirtuals *) a0)->func_v13((u8 *) v2 + v1);
    ((s32(*)(...)) func_02054710)(a0, (u8 *) v2 + v1, &sp0);
}

struct Unk02055b04 {
    /* 000 */ struct Unk02055b04B *mUnk_00;
    /* 004 */ u8 pad_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u16 mUnk_3e;
    /* 040 */ u8 pad_40[0x2];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x13c];
    /* 180 */ struct Unk02055b04C *mUnk_180;
    /* 184 */ u8 pad_184[0x4];
    /* 188 */ struct Unk02055b04F **mUnk_188;
    /* 18c */ u8 pad_18c[0x4];
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ void *mUnk_198;
};

struct Unk02055b04B {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk02055b04C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

struct Unk02055b04F {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unk02055b04Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk02055b04Y {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02055b04X_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_02055b04(struct Unk02055b04 *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 a5, u16 a6) {
    struct Unk02055b04F **v1;
    s32 v2;
    void *v3;
    struct Unk02055b04X_2 *v4;
    struct Unk02055b04Z **v7;
    s32 v8;
    struct Unk02055b04C *v10;
    struct Unk02055b04Y **v11;

    v1 = a0->mUnk_188;
    v2 = a0->mUnk_190 * 0x274;
    v3 = a0->mUnk_198;
    v4 = (Unk02055b04X_2 *) (((UnkVirtuals *) v1)->func_v11());
    struct Unk020031ac w = *(struct Unk020031ac *) v4;
    v7 = (struct Unk02055b04Z **) ((u8 *) v3 + v2);
    v8 = w.mUnk_00;
    ((UnkVirtuals *) v7)->func_v9(w.mUnk_00, w.mUnk_04);
    a0->mUnk_42 = 9;
    a0->mUnk_24 = v8;
    a0->mUnk_28 = w.mUnk_04;
    a0->mUnk_2c = a1;
    a0->mUnk_30 = a2;
    a0->mUnk_34 = a3;
    a0->mUnk_38 = a4;
    a0->mUnk_3c = a5;
    a0->mUnk_3e = a6;
    func_02054830(a0, (u8 *) v3 + v2);
    v10 = a0->mUnk_180;
    v11 = (struct Unk02055b04Y **) ((u8 *) v3 + v2);
    ((UnkVirtuals *) v11)->func_v22(v10->mUnk_10, v10->mUnk_12, v10->mUnk_14);
    ((UnkVirtuals *) a0)->func_v13((u8 *) v3 + v2);
    func_02054710(a0, (u8 *) v3 + v2, 0);
}

typedef s32 (*FN)(...);

// non-matching: size, frame: 8 bytes smaller (0x150 vs 0x158); 67 words differ (first +0x0)
void func_02055bec(struct Unk020570ecW *a0, s32 a1, s32 a2, s32 a3, u16 a4) {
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
    s32 v11;
    u16 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u8 sp8[8];

    v1 = *(s32 *) ((u8 *) a0 + 0x190) * 0x274;
    v2 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x188));
    *(u16 *) ((u8 *) sp8) = *(u16 *) ((u8 *) ((u8 *) &data_0209c49c) + 0x38);
    *(u16 *) ((u8 *) sp8 + 2) = *(u16 *) ((u8 *) ((u8 *) &data_0209c49c) + 0x3a);
    *(u16 *) ((u8 *) sp8 + 4) = *(u16 *) ((u8 *) ((u8 *) &data_0209c49c) + 0x3c);
    v3 = *(s32 *) ((u8 *) a0 + 0x198);
    v4 = a1;
    v5 = *(s32 *) ((u8 *) v2 + 0x2c);
    *(u16 *) ((u8 *) sp8 + 6) = *(u16 *) ((u8 *) ((u8 *) &data_0209c49c) + 0x3e);
    v6 = ((FN) v5)();
    v7 = *(s32 *) ((u8 *) v6);
    v8 = *(s32 *) ((u8 *) v6 + 4);
    v9 = v3 + v1;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v9) + 0x24))(v9, v7, v8, v10, v7, v8);
    v11 = *(s32 *) ((u8 *) a0 + 0x180);
    v12 = *(u16 *) ((u8 *) sp8 + (*(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x188) + 0x124) >> 0xe << 1)) +
          (u16) ((v4 << 0x10) / 0x168);
    v13 = *(u8 *) ((u8 *) v11 + 0x18);
    v14 = *(u16 *) ((u8 *) v11);
    *(u16 *) ((u8 *) a0 + 0x42) = 0xa;
    *(s32 *) ((u8 *) a0 + 0x24) = v14;
    *(s32 *) ((u8 *) a0 + 0x28) = a2;
    *(s32 *) ((u8 *) a0 + 0x2c) = a3;
    *(u16 *) ((u8 *) a0 + 0x30) = v12;
    v4 = v13 == 3;
    *(u16 *) ((u8 *) a0 + 0x32) = a4;
    *(u16 *) ((u8 *) a0 + 0x40) = v4;
    ((s32(*)(...)) func_02054830)(a0, v3 + v1);
    v15 = *(s32 *) ((u8 *) a0 + 0x180);
    v16 = v3 + v1;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v16) + 0x58))(v16, *(s16 *) ((u8 *) v15 + 0x10),
                                                           *(s16 *) ((u8 *) v15 + 0x12), *(s16 *) ((u8 *) v15 + 0x14));
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x34))(a0, v3 + v1);
    ((s32(*)(...)) func_02054710)(a0, v3 + v1, 0);
}

void func_02055d44(UnkStruct_02052d68 *a0, UnkStruct_0211d980 *a1, s32 a2, s32 a3, s32 a4, s32 a5, u16 a6, u16 a7,
                   u8 a8) {
    a0->mUnk_14 = a8;
    func_020542f0(a0, a1);
    a0->mUnk_16 = 0;
    a0->func_02053fac();
    func_02055b04((struct Unk02055b04U *) a0, a2, a3, a4, a5, a6, a7);
}

void UnkStruct_02052d68::func_v13(struct Unk02055da8B *a1) {
    s32 v1;
    s32 v2;

    v2 = a1->mUnk_1e6 != 1;
    switch (mUnk_184->mUnk_1e[v2]) {
        case 2:
            a1->mUnk_128 = 1;
            a1->mUnk_130 = mUnk_08 + 0x400 + mUnk_6d;
            break;
        case 0:
            a1->mUnk_128 = 0;
            a1->mUnk_12c = mUnk_08;
            break;
        case 1:
            a1->mUnk_128 = 0;
            v1 = mUnk_08;
            if ((mUnk_17 & 0x10) != 0) {
                a1->mUnk_12c = v1 - 0x140;
            } else {
                a1->mUnk_12c = v1 - 0x100;
            }
            break;
    }
}

s32 func_02055e38(struct Unkov003_020f8084B *a0) {
    struct Unk02055e38B *v1;

    v1 = a0->mUnk_180;
    if (v1 && v1->mUnk_17 == 0xa3) {
        return 1;
    }
    return 0;
}

struct Unk02055e5c {
    /* 000 */ u8 pad_00[0x18c];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02055e5cC *mUnk_198;
};

struct Unk02055e5cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk02055e5cD {
    /* 000 */ struct Unk02055e5cE *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1de];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x8d];
};

struct Unk02055e5cC {
    /* 00 */ struct Unk02055e5cD mUnk_00[1];
};

struct Unk02055e5cE {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x2c];
    /* 5c */ s32 (*mUnk_5c)(...);
};

struct Unk02055e5cZ_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02055e5cV {
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual struct Unk02055e5cZ_2 *func_v11();
    virtual void func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23(s32 a1);
    u8 pad_00[0x270];
};

// non-matching: regs, order: 2 words differ (first +0x80): the compare of the point's y with the rect's top
void func_02055e5c(struct Unk02055e5c *a0, struct Unk02055e5cB *a1) {
    for (s32 i = 0; i < a0->mUnk_18c; i++) {
        struct Unk02055e5cD *v2 = &a0->mUnk_198->mUnk_00[i];
        if ((u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0 && v2->mUnk_1e6 != 1) {
            struct Unk02055e5cZ_2 *v4 = ((struct Unk02055e5cV *) v2)->func_v11();
            s32 v5 = a1->mUnk_00;
            s32 v6 = v4->mUnk_00;
            s32 v9 = v6 >= v5 && v6 < v5 + a1->mUnk_08 && a1->mUnk_04 <= v4->mUnk_04 &&
                     v4->mUnk_04 < a1->mUnk_04 + a1->mUnk_0c;
            if (v9 == 0) {
                ((struct Unk02055e5cV *) a0->mUnk_198)[i].func_v23(0);
                ((struct Unk02055e5cV *) a0->mUnk_198)[i].func_v7();
            }
        }
    }
}
