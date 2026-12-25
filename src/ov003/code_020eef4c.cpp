#include "types.h"
#include "ov003/code_020edb9c.h"
#include "code_02094ec4.h"
#include "main/code_02022000.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020f81fc.h"
#include "unk_virtuals.h"

CCapturePokemon::~CCapturePokemon() {
    func_v27();
}

struct Unkov003_020f7a48_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 *mUnk_04;
};

struct Unkov003_020f85d8_2 {
    /* 000 */ u8 pad_00[0x534];
    /* 534 */ u8 mUnk_534;
};

struct Unkov003_020ef2ccB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x8];
};

struct Unkov003_020ef2cc {
    /* 0000 */ u8 pad_00[0x1e4];
    /* 01e4 */ u16 mUnk_1e4;
    /* 01e6 */ u8 pad_1e6[0x26];
    /* 020c */ s32 mUnk_20c;
    /* 0210 */ u8 mUnk_210;
    /* 0211 */ u8 mUnk_211;
    /* 0212 */ u8 mUnk_212;
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u8 pad_214[0x2];
    /* 0216 */ u16 mUnk_216;
    /* 0218 */ u8 pad_218[0x2];
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 pad_21b[0x1];
    /* 021c */ u8 mUnk_21c;
    /* 021d */ u8 mUnk_21d;
    /* 021e */ u16 mUnk_21e;
    /* 0220 */ u16 mUnk_220;
    /* 0222 */ u8 pad_222[0xe];
    /* 0230 */ s32 mUnk_230;
    /* 0234 */ u8 pad_234[0x8];
    /* 023c */ u16 mUnk_23c;
    /* 023e */ u8 mUnk_23e;
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ u8 mUnk_240;
    /* 0241 */ u8 mUnk_241;
    /* 0242 */ u8 pad_242[0x2];
    /* 0244 */ s32 mUnk_244;
    /* 0248 */ u8 pad_248[0x8];
    /* 0250 */ struct Unkov003_020ef2ccB mUnk_250;
    /* 025a */ u8 pad_25a[0x32];
    /* 028c */ struct Unkov003_020f7a48_2 mUnk_28c;
    /* 0294 */ s32 mUnk_294;
    /* 0298 */ u8 mUnk_298[0x24];
    /* 02bc */ u8 mUnk_2bc[0x24];
    /* 02e0 */ u8 mUnk_2e0[0x200];
    /* 04e0 */ u8 mUnk_4e0[0x2758];
    /* 2c38 */ s32 mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x3a8];
    /* 2fe4 */ struct Unkov003_020f85d8_2 mUnk_2fe4;
    /* 3519 */ u8 pad_3519[0x183];
    /* 369c */ u16 mUnk_369c;
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 pad_369f[0x955];
    /* 3ff4 */ UnkStruct_020b617c *mUnk_3ff4;
};

struct Unk0208cfc4_63 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_86 {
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

struct Unk02057ec8E_63 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_63 *mUnk_0c;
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

struct Unk02057ec8C_63 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_63 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_86 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_63 mUnk_148;
};

struct Unk02057ec8F_63 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_63 *mUnk_0c;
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

struct Unk02057ec8D_63 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_86 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_63 mUnk_148;
};

struct Unkov003_020f83d0_2 {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 mUnk_34;
};

void CCapturePokemon::func_v26() {
    struct Unkov003_020ef2cc *a0 = (struct Unkov003_020ef2cc *) this;
    s32 v2;
    struct Unkov003_020ef2ccB *v1;

    a0->mUnk_210 = 0;
    a0->mUnk_211 = 0;
    a0->mUnk_20c = 0;
    a0->mUnk_21a = 0;
    a0->mUnk_213 = 0;
    a0->mUnk_21c = 0;
    a0->mUnk_21d = 0;
    a0->mUnk_21e = 0;
    a0->mUnk_220 = 0;
    a0->mUnk_1e4 = 0;
    a0->mUnk_216 = 0;
    a0->mUnk_369c = 0;
    a0->mUnk_369e = 0;
    a0->mUnk_23c = 0;
    a0->mUnk_212 = 1;
    a0->mUnk_230 = 0x4c;
    ((CCapturePokemon *) &a0->mUnk_2fe4)->func_ov003_020f85d8();
    a0->mUnk_23e = 0;
    a0->mUnk_241 = 0;
    a0->mUnk_244 = 0;
    a0->mUnk_2c38 =
        (int) ((struct Unkov003_020f83d0_2 *) func_ov003_020f83d0((struct Unkov003_020f7d70 *) &data_ov003_021222c0));
    v1 = &a0->mUnk_250;
    v2 = 0;
    do {
        v2++;
        v1->mUnk_00 = 0xffff;
        v1++;
    } while (v2 < 6);
    a0->mUnk_294 = 0;
    func_02065940((struct Unk02065940 *) a0->mUnk_298, (u8 *) a0->mUnk_2e0, 0x80);
    func_02065940((struct Unk02065940 *) a0->mUnk_2bc, (u8 *) a0->mUnk_4e0, 0x80);
    func_ov003_020f7a48((struct Unkov003_020f7a48 *) &a0->mUnk_28c);
    a0->mUnk_23f = 0;
    a0->mUnk_240 = 0;
    a0->mUnk_3ff4 = (UnkStruct_020b617c *) (&data_020b617c);
}

struct Unkov003_020f7a00_25 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unkov003_020ef3d0 {
    /* 0000 */ u8 pad_00[0x28c];
    /* 028c */ struct Unkov003_020f7a00_25 mUnk_28c;
    /* 0294 */ u8 pad_294[0x488];
    /* 071c */ s32 mUnk_71c;
    /* 0720 */ u8 pad_720[0x2518];
    /* 2c38 */ s32 mUnk_2c38;
};

void CCapturePokemon::func_v27() {
    struct Unkov003_020ef3d0 *a0 = (struct Unkov003_020ef3d0 *) this;
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_71c;
    if (v1 != 0) {
        func_0200119c((void *) v1);
        a0->mUnk_71c = 0;
    }
    ((CCapturePokemonScriptManage *) &a0->mUnk_28c)->func_ov003_020f7ae0();
    v2 = a0->mUnk_2c38;
    if (v2 != 0) {
        func_ov003_020f8188((struct Unkov003_020f8188 *) v2);
    }
    a0->mUnk_2c38 = 0;
}
