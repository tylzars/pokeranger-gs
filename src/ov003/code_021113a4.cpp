#include "ov003/code_021113a4.h"
#include "code_0208d024.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02022580.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020652dc.h"
#include "main/code_020667e0.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_02112084.h"
#include "ov003/code_02109db8.h"
#include "main/code_02012fe8.h"
#include "code_02070df0.h"
#include "ov003/code_0210cff4.h"
#include "main/code_02028e3c.h"
#include "mi_memory.h"
#include "ov003/code_0210046c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "unk_virtuals.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02102428.h"

struct Unkov003_02110478_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d5ca0_8 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB_8 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_8 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_8 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_8 mUnk_04;
};

struct Unk02072638_7 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210acc8B_5 {
    /* 000 */ struct Unkov003_0210acc8C *mUnk_00;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02072638_7 mUnk_1c;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x4];
    /* 044 */ s32 mUnk_44;
    /* 048 */ struct Unkov003_02112308B *mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0xc];
    /* 060 */ struct Unkov003_0210cbb4 *mUnk_60;
    /* 064 */ struct Unk0204f71c_8 mUnk_64;
    /* 23c */ u8 pad_23c[0x1c];
};

struct Unkov003_0210acc8_5 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unkov003_0210acc8B_5 mUnk_04;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x1dc];
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ s32 mUnk_448;
    /* 44c */ s32 mUnk_44c;
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov003_0210c22cE *mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ u8 pad_488[0x34];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ u8 pad_4c0[0x18];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210dfd4D_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4_6 {
    /* 000 */ u8 mUnk_00[0x18];
    /* 018 */ struct Unkov003_0210dfd4D_6 mUnk_18;
    /* 030 */ u8 pad_30[0x124];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x2c];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

struct Unkov003_0210dfd4B_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210a16c_6 {
    /* 000 */ struct Unkov003_0210a16cB *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x8];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x12];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x64];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 mUnk_b0[0x44];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x34];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
    /* 1dc */ struct Unkov003_0210dfd4B_6 mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ struct Unkov003_0211e4dc *mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ struct Unkov003_0210acc8_5 mUnk_258;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Unkov003_02110478_5 mUnk_740;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x18];
    /* 788 */ s32 mUnk_788;
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
    /* 794 */ s32 mUnk_794;
    /* 798 */ s32 mUnk_798;
    /* 79c */ s32 mUnk_79c;
    /* 7a0 */ u8 mUnk_7a0[0xf0];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ s32 mUnk_8b0;
    /* 8b4 */ struct Unkov003_0210c22cD *mUnk_8b4;
    /* 8b8 */ u8 pad_8b8[0x10e];
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 pad_9c8[0x20];
    /* 9e8 */ s32 mUnk_9e8;
    /* 9ec */ s32 mUnk_9ec;
    /* 9f0 */ s32 mUnk_9f0;
    /* 9f4 */ s32 mUnk_9f4;
    /* 9f8 */ s16 mUnk_9f8;
    /* 9fa */ s16 mUnk_9fa;
    /* 9fc */ s16 mUnk_9fc;
    /* 9fe */ s16 mUnk_9fe;
    /* a00 */ u8 pad_a00[0x4];
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ struct Unkov003_0210fd6cC *mUnk_a30;
    /* a34 */ u8 pad_a34[0xe0];
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
    /* b34 */ s32 mUnk_b34;
    /* b38 */ u16 mUnk_b38;
    /* b3a */ u16 mUnk_b3a;
    /* b3c */ struct Unkov003_0210dfd4_6 mUnk_b3c;
};

void func_ov003_021113a4(struct Unkov003_0210a16c_6 *a0) {
    s32 v2;
    s32 v3;

    if ((a0->mUnk_1e8 & 1) == 0) {
        return;
    }
    func_ov003_0210a704((struct Unkov003_0210a704 *) a0);
    if ((a0->mUnk_1e8 & 0x10000) == 0) {
        v2 = func_ov003_0210a634((struct Unkov003_0210a634 *) a0, (struct Unk0207178c *) &a0->mUnk_1dc);
        v3 = (s32) (((s64) a0->mUnk_230 * v2 + 0x800) >> 12);
        a0->mUnk_214 = v3;
        a0->mUnk_160 = v3;
        a0->mUnk_164 = v3;
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 & ~1;
}

struct Unkov003_02111408 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02111408Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_02111408(struct Unkov003_0210a16c_6 *a0, struct Unkov003_02111408 *a1, s32 a2) {
    s32 v1;
    struct Unkov003_02111408Z sp0;

    v1 = a1->mUnk_00;
    sp0.mUnk_04 = a1->mUnk_04;
    sp0.mUnk_00 = v1;
    ((s32(*)(...)) func_020139a0)(a0->mUnk_b0, &sp0, a2, v1);
    a0->mUnk_74c = a0->mUnk_1dc.mUnk_00;
    a0->mUnk_750 = a0->mUnk_1dc.mUnk_04;
    a0->mUnk_754 = a0->mUnk_1dc.mUnk_08;
    a0->mUnk_758 = a1->mUnk_00;
    a0->mUnk_75c = a1->mUnk_04;
    a0->mUnk_760 = a1->mUnk_08;
    a0->mUnk_764 = a2;
    a0->mUnk_768 = 0;
    a0->mUnk_1d4 = 0xa;
}

void func_ov003_02111480(struct Unkov003_0210a16c *a0, struct Vec3 *a1, s32 a2, s32 a3) {
    UnkStruct_0210fc5c *s = (UnkStruct_0210fc5c *) a0;
    s32 x = a1->x - s->func_v11()->mUnk_00;
    s32 y = a1->y - s->func_v11()->mUnk_04;

    s->mUnk_74c.x = s->func_v11()->mUnk_00 + (x >> 1);
    s->mUnk_74c.y = s->func_v11()->mUnk_04 + (y >> 1);
    s->mUnk_74c.z = s->mUnk_1dc.z;
    s->mUnk_794 = func_02003108(x, y) >> 1;
    s->mUnk_798 = a2;
    s->mUnk_758.x = a1->x;
    s->mUnk_758.y = a1->y;
    s->mUnk_758.z = a1->z;
    s->mUnk_764 = a3;
    s->mUnk_768 = 0;
    s->mUnk_1d4 = 0xc;
}

class UnkStruct_02065970;

void func_ov003_02111550(struct Unkov003_02111550 *a0, struct Vec3 *a1, s32 a2) {
    a0->mUnk_74c = a0->mUnk_1dc;
    a0->mUnk_750 = a0->mUnk_1e0;
    a0->mUnk_754 = a0->mUnk_1e4;
    a0->mUnk_758 = a1->x;
    a0->mUnk_75c = a1->y;
    a0->mUnk_760 = a1->z;
    a0->mUnk_764 = a2;
    a0->mUnk_768 = 0;
    a0->mUnk_1d4 = 0xe;
}

void func_ov003_0211159c(struct Unkov003_0211159cZ *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s64 v4;
    s64 v5;

    a0->mUnk_74c = a0->mUnk_1dc;
    a0->mUnk_750 = a0->mUnk_1e0;
    a0->mUnk_754 = a0->mUnk_1e4;
    v1 = -a0->mUnk_76c * a2;
    v2 = data_0209cb44[(u16) a1 >> 4 << 1];
    v3 = data_0209cb44[((u16) a1 >> 4 << 1) + 1];
    v4 = (s64) v1 * v3;
    a0->mUnk_758 = a0->mUnk_74c + (s32) (((s64) v1 * v2 + 0x800) >> 12);
    v5 = (v4 + 0x800);
    a0->mUnk_75c = a0->mUnk_750;
    a0->mUnk_760 = a0->mUnk_754 + (s32) (v5 >> 12);
    a0->mUnk_764 = a2;
    a0->mUnk_768 = 0;
    a0->mUnk_1d4 = 0xe;
}

struct Unkov003_02111650Z {
    /* 00 */ s32 pad_00[24];
    /* 60 */ s32 mUnk_60;
};

struct Unkov003_02111650Y {
    /* 000 */ s32 pad_00[118];
    /* 1d8 */ struct Unkov003_02111650Z *mUnk_1d8;
    /* 1dc */ s32 pad_1dc[3];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 pad_1f8[5];
    /* 20c */ s32 mUnk_20c;
};

struct Unkov003_02111650X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_02111650W {
    /* 000 */ s32 pad_00[6];
    /* 018 */ struct Unkov003_02111650X *mUnk_18;
    /* 01c */ s32 pad_1c[124];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 pad_210[782];
    /* e48 */ s32 mUnk_e48;
};

struct Unkov003_02111650V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02111650U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
};

s32 func_ov003_02111650(struct Unkov003_02111650Y *a0) {
    struct Unkov003_02111650W *v1;
    struct Unkov003_02111650X **v2;
    struct Unkov003_02111650V *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov003_02111650U sp0;

    if ((a0->mUnk_1e8 & 6) != 0) {
        v1 = (Unkov003_02111650W *) (data_ov003_02123148);
        if ((v1->mUnk_e48 & 0x80) != 0) {
            v2 = &v1->mUnk_18;
            v3 = (Unkov003_02111650V *) (((UnkVirtuals *) v2)->func_v11());
            v4 = v3->mUnk_00 - a0->mUnk_1ec;
            v5 = v3->mUnk_04 - a0->mUnk_1f0;
            v6 = a0->mUnk_20c - 0x4000 - a0->mUnk_1d8->mUnk_60;
            if (v6 != 0) {
                func_02070dfc(&sp0, data_0209cb44[(u16) -v6 >> 4 << 1], data_0209cb44[((u16) -v6 >> 4 << 1) + 1]);
                v7 = sp0.mUnk_00;
                v8 = sp0.mUnk_08;
                v4 = (s32) (((s64) v7 * v4 + 0x800) >> 12) + (s32) (((s64) v8 * v5 + 0x800) >> 12);
            }
            v9 = a0->mUnk_1f4 + v1->mUnk_20c;
            if (-v9 < v4 && v4 < v9) {
                return 1;
            }
        }
    }
    return 0;
}

struct Unk0207178cB_4 {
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
};

struct Unkov003_021007a8_4 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x2c];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x4];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ u8 pad_7c[0x4];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x4];
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ u8 pad_9c[0x4];
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ struct Unk0207178cB_4 mUnk_a4;
    /* 0d4 */ u8 pad_d4[0x30];
    /* 104 */ struct Unkov003_02100998_2 *mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ u8 pad_114[0xc4];
    /* 1d8 */ struct Unkov003_021007a8_4 *mUnk_1d8;
};

struct Unkov003_02102f1cB_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_12 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_11 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_12 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_02102180_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x20];
    /* 30 */ u8 mUnk_30[0x20];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02102b7cB_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x58];
    /* 5c */ struct Unkov003_02102180_7 mUnk_5c;
};

struct Unkov003_02101e2c_8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_02113f94B_6 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x18];
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ u8 pad_40[0x8];
    /* 0048 */ struct Unkov003_0210a16c_6 *mUnk_48;
    /* 004c */ u8 pad_4c[0x3d8];
    /* 0424 */ s32 mUnk_424;
    /* 0428 */ s32 mUnk_428;
    /* 042c */ s32 mUnk_42c;
    /* 0430 */ s32 mUnk_430;
    /* 0434 */ u8 pad_434[0x10];
    /* 0444 */ struct Unkov003_0210de04B *mUnk_444;
    /* 0448 */ u8 pad_448[0x1e0];
    /* 0628 */ s32 mUnk_628;
    /* 062c */ s32 mUnk_62c;
    /* 0630 */ s32 mUnk_630;
    /* 0634 */ u8 pad_634[0x26c];
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ u8 pad_8a8[0x1c8];
    /* 0a70 */ struct Unkov003_02101e2c_8 mUnk_a70;
    /* 0a98 */ struct Unkov003_02102b7cB_6 mUnk_a98;
    /* 0b54 */ u8 pad_b54[0x28];
    /* 0b7c */ struct Unk0200e470_11 mUnk_b7c;
    /* 0d68 */ u8 pad_d68[0x28c];
    /* 0ff4 */ s32 mUnk_ff4;
    /* 0ff8 */ u8 pad_ff8[0xcd8];
    /* 1cd0 */ s32 mUnk_1cd0;
    /* 1cd4 */ s32 mUnk_1cd4;
    /* 1cd8 */ u8 pad_1cd8[0x4];
    /* 1cdc */ s32 mUnk_1cdc;
};

struct Unkov003_0210d198_6 {
    /* 000 */ struct Unkov003_021044a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x12c];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x28];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ u8 pad_264[0x10];
    /* 274 */ struct Unkov003_02113f94B_6 mUnk_274;
};

struct Unkov003_02100a38_5 {
    /* 0000 */ u8 mUnk_00[0x18];
    /* 0018 */ struct Unkov003_0210d198_6 mUnk_18;
    /* 1f6c */ u8 pad_1f6c[0x2bc];
    /* 2228 */ struct Unkov003_0212653c *mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x20];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x20];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s16 mUnk_227c;
    /* 227e */ s16 mUnk_227e;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ u8 pad_2284[0x80];
    /* 2304 */ s32 mUnk_2304;
    /* 2308 */ s32 mUnk_2308;
    /* 230c */ s32 mUnk_230c;
    /* 2310 */ struct Unkov003_02102f1cB_6 mUnk_2310[4];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ u8 pad_2338[0x78];
    /* 23b0 */ struct Unkov003_02116990B *mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ u8 pad_23d0[0xac];
    /* 247c */ s32 mUnk_247c;
};

struct Unkov003_02123148_7 {
    /* 00 */ struct Unkov003_02100a38_5 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

struct Unkov003_02100998_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0211175cZ {
    /* 00 */ struct Unkov003_0210dfd4B_6 mUnk_00;
};

struct Unkov003_0210d198_6 *func_ov003_0210d978(...);
s32 func_ov003_021105c4(...);

// non-matching: size, frame: 8 bytes smaller (0x164 vs 0x16c); 53 words differ (first +0x0)
void func_ov003_0211175c(struct Unkov003_0210a16c_6 *a0) {
    struct Unkov003_02100a38_5 *v1 __attribute__((aligned(4)));
    struct Unkov003_0210a16c_6 *v2;
    struct Unkov003_021007a8_4 *v3;
    s32 v4;
    struct Unkov003_021007a8_4 *v5;
    s32 v6;
    s32 v7;
    struct Unkov003_02100998_2 *v8;
    s32 v9;
    struct Unkov003_0211175cZ sp0;

    if ((a0->mUnk_1e8 & 0x48002000) != 0) {
        return;
    }
    v1 = (*(struct Unkov003_02123148_7 *) &data_ov003_02123148).mUnk_00;
    v2 = v1->mUnk_18.mUnk_274.mUnk_48;
    if (v2 == a0) {
        func_ov003_0210d978(&v1->mUnk_18, a0);
        a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x200000;
    }
    sp0.mUnk_00 = a0->mUnk_1dc;
    v3 = (Unkov003_021007a8_4 *) (a0->mUnk_1d8);
    v4 = sp0.mUnk_00.mUnk_08;
    v5 = (Unkov003_021007a8_4 *) (a0->mUnk_1d8);
    v6 = sp0.mUnk_00.mUnk_00;
    v7 = (s16) ((s16) ((s32(*)(...)) FX_Atan2Idx)(-(sp0.mUnk_00.mUnk_00 - v3->mUnk_24), -(v4 - v3->mUnk_2c)) -
                v5->mUnk_5c);
    if (v6 < -0x1100000 || v6 > 0x1100000 || v4 < -0xcc0000 || v4 > 0xcc0000) {
        a0->mUnk_1e8 = a0->mUnk_1e8 | 0x400000;
        func_ov003_021105c4(a0);
        return;
    }
    v8 = v5->mUnk_104;
    v9 = ((s32(*)(...)) func_02003108)(v6 - v8->mUnk_00, v4 - v8->mUnk_08);
    if (v7 < 0) {
        v7 = -v7;
    }
    if (v7 >= 0x4000 || v9 >= 0x10000) {
        return;
    }
    if (((s32(*)(...)) func_ov003_0210d938)(&v1->mUnk_18, a0, v9) != 1) {
        return;
    }
    if (v2 && v2 != a0) {
        v2->mUnk_1e8 = v2->mUnk_1e8 & ~0x200000;
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x200000;
    a0->mUnk_1d4 = 1;
}

void UnkStruct_0210fc5c::func_ov003_021118c8() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    u8 b0[12];

    v1 = *(s32 *) ((u8 *) this + 0x1e8);
    if ((v1 & 0x40000000) != 0) {
        return;
    }
    if ((v1 & 0x8000000) != 0) {
        return;
    }
    *(struct Unkov003_021118c8Z *) ((u8 *) b0) = *(struct Unkov003_021118c8Z *) ((u8 *) this + 0x1dc);
    v2 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) this + 0x1d8) + 0x104);
    v3 = *(s32 *) ((u8 *) b0) - *(s32 *) ((u8 *) v2);
    v4 = *(s32 *) ((u8 *) b0 + 8) - *(s32 *) ((u8 *) v2 + 8);
    v5 = *(s32 *) ((u8 *) &data_ov003_02123148);
    if (func_02003108(v3, v4) >= 0x60000) {
        return;
    }
    v6 = (s16) FX_Atan2Idx(-v3, -v4) - *(s32 *) ((u8 *) *(s32 *) ((u8 *) this + 0x1d8) + 0x5c);
    if (v6 > 0x4000) {
        if (*(s32 *) ((u8 *) v5 + 0x274) > 0) {
            if (*(s32 *) ((u8 *) v5 + 0x8b4) == 0) {
                *(s32 *) ((u8 *) v5 + 0x8b4) = 1;
            }
            return;
        }
        *(s32 *) ((u8 *) v5 + 0x8b4) = 0;
        return;
    }
    if (v6 >= -0x4000) {
        return;
    }
    if (*(s32 *) ((u8 *) v5 + 0x274) > 0) {
        if (*(s32 *) ((u8 *) v5 + 0x8b4) == 0) {
            *(s32 *) ((u8 *) v5 + 0x8b4) = 2;
        }
        return;
    }
    *(s32 *) ((u8 *) v5 + 0x8b4) = 0;
}

void func_ov003_021119ec(struct Unkov003_0210a90c *a0, void *a1) {
    MI_CpuFill8(a0->mUnk_9c8, 0, 0x20);
    MI_CpuCopy8(a1, a0->mUnk_9c8, GetStringLength(a1));
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x800000;
    func_ov003_02111a40(a0);
}

void func_ov003_02111a40(struct Unkov003_0210a90c *a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) &data_ov003_02123148);
    func_02065940((struct Unk02065940 *) ((s32) a0 + 0x7a0), (u8 *) ((s32) a0 + 0x7c4), 0x80);
    func_02065970((UnkStruct_02065970 *) ((s32) a0 + 0x7a0));
    func_020667e0((void *) ((s32) a0 + 0x7a0), func_02021700((void *) (v1 + 0x1fd0)), (void *) ((s32) a0 + 0x9c8));
}

void func_ov003_02111a94(struct Unkov003_0210a16c *a0, s32 a1, s32 a2) {
    a0->mUnk_9e8 = 0;
    a0->mUnk_9ec = a2;
    a0->mUnk_9f0 = a0->mUnk_230;
    a0->mUnk_9f4 = a1;
    if (a2 != 0) {
        return;
    }
    a0->mUnk_9ec = 1;
    func_ov003_02111ac8((struct Unkov003_0210a16c_6 *) a0);
}

// non-matching: sched: 2 words differ (first +0x58)
void func_ov003_02111ac8(struct Unkov003_0210a16c_6 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_9ec == 0) {
        return;
    }
    v1 = a0->mUnk_9e8 + 1;
    a0->mUnk_9e8 = v1;
    v2 = a0->mUnk_9ec;
    if (v1 >= v2) {
        v3 = a0->mUnk_9f4;
        a0->mUnk_9ec = 0;
    } else {
        v4 = a0->mUnk_9f0;
        v3 = v4 + v1 * (a0->mUnk_9f4 - v4) / v2;
    }
    v5 = a0->mUnk_1e8;
    a0->mUnk_230 = v3;
    if ((v5 & 0x10000) == 0) {
        if ((a0->mUnk_1e8 & 1) == 0) {
            v6 = ((s32(*)(...)) func_ov003_0210a634)(a0, &a0->mUnk_1dc);
            v3 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
            a0->mUnk_214 = v3;
        }
        a0->mUnk_160 = v3;
        a0->mUnk_164 = v3;
        return;
    }
    a0->mUnk_214 = v3;
    a0->mUnk_160 = v3;
    a0->mUnk_164 = v3;
}

void func_ov003_02111b78(struct Unkov003_0210a16c *a0, s32 a1, s32 a2) {
    if (a1 < 0) {
        a1 = 0;
    } else if (a1 > 0x1f) {
        a1 = 0x1f;
    }
    if (a2 == 0) {
        a0->mUnk_13c = a1;
        return;
    }
    a0->mUnk_9f8 = 0;
    a0->mUnk_9fa = a2;
    a0->mUnk_9fc = a0->mUnk_13c;
    a0->mUnk_9fe = a1;
}

void func_ov003_02111bb8(struct Unkov003_0210a16c *a0) {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (a0->mUnk_9fa == 0) {
        return;
    }
    a0->mUnk_9f8 = a0->mUnk_9f8 + 1;
    v1 = a0->mUnk_9fa;
    v2 = a0->mUnk_9f8;
    if (v2 >= v1) {
        v3 = a0->mUnk_9fe;
        a0->mUnk_9fa = 0;
    } else {
        v4 = a0->mUnk_9fc;
        v3 = v4 + v2 * (a0->mUnk_9fe - v4) / v1;
    }
    a0->mUnk_13c = v3;
}

void UnkStruct_0210fc5c::func_ov003_02111c24() {
    Unk020031ac p = *func_v11();

    p.mUnk_04 -= ((Unk0205f25c *) func_0205f25c(&data_020bd37c, mUnk_9c6))->mUnk_4b << 0xc;
    func_ov003_02116774((struct Unkov003_02116774 *) data_ov003_02126550, mUnk_9c6, -1, 0, 0, p);
}

s32 func_ov003_0210b418(...);
s32 func_ov003_0210ab70(...);

s32 func_ov003_02111ca0(s32 a0) {
    func_ov003_0210b418(a0 + 0xa30);
    func_ov003_0210ab70(a0 + 0x258);
    func_02010448((void **) a0);
    return a0;
}

s32 func_ov003_02111cc8(s32 a0) {
    ((s32(*)(...)) func_ov003_0210b418)(a0 + 0xa30);
    ((s32(*)(...)) func_ov003_0210ab70)(a0 + 0x258);
    func_02010448((void **) a0);
    func_0200119c((void *) a0);
    return a0;
}

struct Unk020a1e78_20 {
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
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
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

struct Unkov003_02111cf8 {
    /* 000 */ struct Unk020a1e78_20 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x4];
    /* 018 */ u8 mUnk_18[0x100];
    /* 118 */ s32 mUnk_118;
};

extern struct Unk020a1e78_20 data_ov003_0211d614;

struct Unkov003_02111cf8 *func_ov003_02111cf8(struct Unkov003_02111cf8 *a0) {
    a0->mUnk_00 = (Unk020a1e78_20 *) (&data_020a29bc);
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_00 = &data_ov003_0211d614;
    func_02079c2c(0, a0->mUnk_18, 0x100);
    a0->mUnk_118 = 0;
    return a0;
}

s32 UnkStruct_02111cf8::func_v8() {
    return (s32) new UnkStruct_021122e0;
}

struct Unkov003_02111d68Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02111d68Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_02111d68X {
    /* 000 */ struct Unkov003_02111d68Y *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[71];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x9e];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x5];
    /* 1d8 */ void *mUnk_1d8;
    /* 1dc */ s32 pad_1dc[3];
    /* 1e8 */ s32 mUnk_1e8;
};

extern u8 data_ov003_02122f10[];

s32 func_ov003_02111d68(struct Unkov003_02111d68Z *a0) {
    s32 v1;
    u32 v2;
    u32 v3;
    struct Unkov003_02111d68X *v4;
    u32 v5;

    v1 = a0->mUnk_08;
    if (v1 == 0) {
        return v1;
    }
    v2 = a0->mUnk_04;
    v3 = 0;
    if (v3 >= v2) {
        return v2;
    }
    do {
        v4 = ((struct Unkov003_02111d68X * (*) (...)) func_02012934)(a0, 0, 1);
        v4->mUnk_128 = 1;
        v4->mUnk_130 = 0xb80;
        v4->mUnk_1d2 = 2;
        v4->mUnk_1e8 = v4->mUnk_1e8 | 2;
        ((UnkVirtuals *) v4)->func_v7();
        v4->mUnk_08 = v3 | 0x20000000;
        v4->mUnk_1d8 = data_ov003_02122f10;
        v5 = a0->mUnk_04;
        v3++;
    } while (v3 < v5);
    return v5;
}

void UnkStruct_02111cf8::func_v6(s32 a1) {
    UnkStruct_02012764::func_v6(a1);
}

struct Unkov003_02111e08 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov003_02111e08B_2 **mUnk_08;
};

struct Unkov003_02111e08B_2 {
    /* 000 */ struct Unkov003_02112160 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1cc];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x64];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x34];
    /* 294 */ s32 mUnk_294;
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
};

struct Unkov003_02111e08B_2 *func_ov003_02111e08(struct Unkov003_02111e08 *a0) {
    u32 v2;
    struct Unkov003_02111e08B_2 *v4;

    for (v2 = 0; v2 < a0->mUnk_04; v2++) {
        v4 = a0->mUnk_08[v2];
        if (v4 && (u32) (v4->mUnk_04 << 0x1f) >> 0x1f == 0) {
            return v4;
        }
    }
    return 0;
}

struct Unkov003_02111e4cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[3];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov003_02111e4cY {
    /* 000 */ struct Unkov003_02111e4cZ *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[74];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[40];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[1];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[2];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 pad_1f8[13];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 pad_230[10];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 pad_260[1];
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 pad_270[1];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
};

struct Unkov003_02111e4cX {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_02111e4cW {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov003_02111e4cY **mUnk_08;
    /* 0c */ s32 pad_0c[3];
    /* 18 */ struct Unkov003_02111e4cX mUnk_18[1];
};

struct Unkov003_02111e4cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02111e4cU {
    /* 00 */ struct Unkov003_02111e4cV mUnk_00;
};

struct Unkov003_02111e4cT {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02111e4cS {
    /* 00 */ struct Unkov003_02111e4cT mUnk_00;
};

struct Unkov003_02111e4c_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02111e4c_109 {
    /* 00 */ struct Unkov003_02111e4c_108 mUnk_00;
};

s32 func_ov003_021125a0(...);
s32 func_0202208c(...);

// non-matching: size, frame: 28 bytes smaller (0x21c vs 0x238); 97 words differ (first +0x4)
struct Unkov003_02111e4cY *func_ov003_02111e4c(struct Unkov003_02111e4cW *a0, Unk020031ac a1, Unk020031ac a2, s32 a3,
                                               s32 a4) {
    struct Unkov003_02111e4cY **v1 __attribute__((aligned(4)));
    s32 v2;
    u32 v3;
    u32 v4;
    struct Unkov003_02111e4cY *v5;
    struct Unkov003_02111e4cX *v6;
    struct Unkov003_02111e4cU *v7;
    s32 v8;
    s32 v9;
    struct Unkov003_02111e4cS *v10;
    struct Unkov003_02111e4cS sp58;
    struct Unkov003_02111e4cU sp4c;
    u8 sp40[12];
    struct Unkov003_02111e4c_109 sp34;
    struct Unkov003_02111e4cU sp28;
    struct Unkov003_02111e4cU sp1c;
    struct Unkov003_02111e4cS sp10;
    struct Unkov003_02111e4c_109 sp4;

    v1 = a0->mUnk_08;
    v2 = a2.mUnk_04;
    if (v1) {
        v3 = a0->mUnk_04;
        for (v4 = 0; v4 < v3; v4++) {
            v5 = v1[v4];
            if (v5 && (u32) (v5->mUnk_04 << 0x1f) >> 0x1f == 0) {
                v6 = &a0->mUnk_18[a4];
                ((s32(*)(...)) func_ov003_0210a90c)(v5, (*(s32 *) &data_ov003_02123148) + 0xe08, v6->mUnk_08, -1, 5);
                ((UnkVirtuals *) v5)->func_v5(1, 0);
                func_ov003_021125a0(v5);
                v5->mUnk_1e8 = v5->mUnk_1e8 | 0x80;
                v5->mUnk_1f4 = v6->mUnk_10;
                v5->mUnk_258 = v6->mUnk_14;
                v5->mUnk_274 = v6->mUnk_18;
                v5->mUnk_25c = v6->mUnk_1c;
                ((UnkVirtuals *) v5)->func_v10(&a1);
                v5->mUnk_1d4 = 2;
                ((UnkVirtuals *) v5)->func_v6();
                ((s32(*)(...)) func_ov003_021008d8)(((u8 *) &data_ov003_02122f10), &a1, a3, &sp4c);
                v5->mUnk_22c = a3;
                v7 = &sp4c;
                v8 = 0x60000 - v2;
                v9 = a2.mUnk_00 - 0x80000;
                sp28.mUnk_00 = v7->mUnk_00;
                v5->mUnk_1dc = sp28.mUnk_00.mUnk_00;
                v5->mUnk_1e0 = sp28.mUnk_00.mUnk_04;
                v10 = &sp58;
                v5->mUnk_1e4 = sp28.mUnk_00.mUnk_08;
                sp1c.mUnk_00 = v7->mUnk_00;
                v5->mUnk_264 = sp1c.mUnk_00.mUnk_00;
                v5->mUnk_268 = sp1c.mUnk_00.mUnk_04;
                v5->mUnk_26c = sp1c.mUnk_00.mUnk_08;
                sp58.mUnk_00.mUnk_00 = v9;
                sp58.mUnk_00.mUnk_04 = v8;
                sp58.mUnk_00.mUnk_08 = 0;
                sp10.mUnk_00 = v10->mUnk_00;
                v5->mUnk_284 = sp10.mUnk_00.mUnk_00;
                v5->mUnk_288 = sp10.mUnk_00.mUnk_04;
                v5->mUnk_28c = sp10.mUnk_00.mUnk_08;
                ((s32(*)(...)) VEC_Subtract)(v10, v7, sp40);
                ((s32(*)(...)) VEC_Normalize)(sp40, &sp34);
                sp4.mUnk_00 = sp34.mUnk_00;
                v5->mUnk_278 = sp4.mUnk_00.mUnk_00;
                v5->mUnk_27c = sp4.mUnk_00.mUnk_04;
                v5->mUnk_280 = sp4.mUnk_00.mUnk_08;
                v5->mUnk_130 = 0xb80;
                func_0202208c(((u8 *) &data_020b617c), 0x53);
                return v5;
            }
        }
    }
    return 0;
}
