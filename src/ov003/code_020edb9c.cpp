#include "ov003/code_020edb9c.h"
#include "types.h"
#include "code_02094ec4.h"
#include "main/code_02022000.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f81fc.h"
#include "unk_virtuals.h"
#include "ov003/code_020ef41c.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02053fac.h"
#include "ov003/code_020f752c.h"
#include "ov003/code_020d0c58.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov003/code_020f4420.h"
#include "main/code_0201071c.h"
#include "main/code_0204f230.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020f26f4.h"
#include "fx_mtx44.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020f6994.h"
#include "main/code_02025fc4.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020efebc.h"
#include "main/code_02055370.h"
#include "ov003/code_020f0650.h"
#include "main/code_02000b98.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020f06f8.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov003/code_020da4c8.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "ov003/code_020f3408.h"
#include "main/code_0205167c.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023f64.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02055f40.h"
#include "main/code_02045bb4.h"
#include "main/code_0206149c.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020f1e6c.h"
#include "main/code_02062d28.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "main/code_02012214.h"
#include "ov003/code_021198c8.h"

CCapturePokemon::CCapturePokemon() : mUnk_6e4(0), mUnk_700(0), mUnk_702(0), mUnk_704(0), mUnk_71c(0) {
    mUnk_21a = 0;
    mUnk_3c4c.mUnk_128 = 1;
    mUnk_3c4c.mUnk_130 = 0x852;
    mUnk_3a78.mUnk_128 = 1;
    mUnk_3a78.mUnk_130 = 0x852;
    mUnk_3a78.mUnk_148.mUnk_8a = 0x13;
    mUnk_2c3c.mUnk_128 = 1;
    mUnk_2c3c.mUnk_130 = 0x840;
    mUnk_3e20.mUnk_128 = 1;
    mUnk_3e20.mUnk_12c = -0xff;
    mUnk_3e20.mUnk_148.mUnk_8a = 0x25;
    mUnk_21a = 0;
    mUnk_1dc = 0x8000;
    mUnk_228 = 0x1000;
}

CCapturePokemon::~CCapturePokemon() {
    func_v27();
}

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
    /* 028c */ struct Unkov003_020f7a48 mUnk_28c;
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

void CCapturePokemon::func_v26() {
    struct Unkov003_020ef2cc *a0 = (Unkov003_020ef2cc *) this;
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
    a0->mUnk_2c38 = (int) ((Unkov003_020f7d70 *) data_ov003_021222c0.func_ov003_020f83d0());
    v1 = &a0->mUnk_250;
    v2 = 0;
    do {
        v2++;
        v1->mUnk_00 = 0xffff;
        v1++;
    } while (v2 < 6);
    a0->mUnk_294 = 0;
    func_02065940((Unk02065940 *) a0->mUnk_298, (u8 *) a0->mUnk_2e0, 0x80);
    func_02065940((Unk02065940 *) a0->mUnk_2bc, (u8 *) a0->mUnk_4e0, 0x80);
    func_ov003_020f7a48((CCapturePokemonScriptManage *) &a0->mUnk_28c);
    a0->mUnk_23f = 0;
    a0->mUnk_240 = 0;
    a0->mUnk_3ff4 = (UnkStruct_020b617c *) (&data_020b617c);
}

void CCapturePokemon::func_v27() {
    void *v1;
    Unkov003_020f8084 *v2;

    v1 = mUnk_71c;
    if (v1 != 0) {
        FreeObject((void *) v1);
        mUnk_71c = 0;
    }
    ((CCapturePokemonScriptManage *) &mUnk_28c)->func_ov003_020f7ae0();
    v2 = mUnk_2c38;
    if (v2 != 0) {
        func_ov003_020f8188((Unkov003_020f8188 *) v2);
    }
    mUnk_2c38 = 0;
}

typedef s32 (*FN)(...);

void CCapturePokemon::func_v28() {
    s32 *v1;

    if (mUnk_702 == 8) {
        func_v9(mUnk_6f8, mUnk_6fc);
    }
    mUnk_700 = 0;
    mUnk_6e4 = 0;
    v1 = &mUnk_6e4;
    *(u16 *) ((u8 *) v1 + 0x1e) = 0;
    *(u8 *) ((u8 *) v1 + 0x20) = 0;
    mUnk_148.mUnk_18 = 0x1000;
    mUnk_148.mUnk_1c = 0x1000;
    mUnk_13c = 0x1f;
    if (mUnk_2c38 != 0) {
        func_ov003_020f8114((Unkov003_020f8084 *) mUnk_2c38);
    }
    if (mUnk_2c3c.mUnk_04_0 != 0) {
        mUnk_2c3c.func_v7();
    }
    if (func_ov003_020d1634() != 0) {
        if (mUnk_369f != 0) {
            ((ScriptRunner *) &mUnk_298[0])->Reset();
            mUnk_298[0].ExecInstructions_inline2((s32) this);
            mUnk_298[0].StartNamedFunction(mUnk_294, "proc_AI");
        }
    }
    mUnk_212 &= ~4;
    mUnk_1e0 = 1;
    mUnk_1e4 = 0;
    mUnk_216 = 0;
    mUnk_21d = 0;
    mUnk_21c = 0;
    mUnk_220 = 0;
    func_ov003_020f4cc0((Unk020108b8 *) this);
}

struct Unk0204f508_59 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_9 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_59 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_59 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ class CPokemonSkill mUnk_1f8;
};

struct Unk020108b8_9 {
    /* 0000 */ struct Unk02010b3cB_5 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ UnkStruct_020126e4 mUnk_20;
    /* 00b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 00f0 */ struct Unk02013d90 mUnk_f0;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x4];
    /* 0148 */ Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_59 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ u8 pad_7e4[0x10];
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ u16 mUnk_7fc;
    /* 07fe */ u16 mUnk_7fe;
    /* 0800 */ u16 mUnk_800;
    /* 0802 */ u16 mUnk_802;
    /* 0804 */ struct Unkov002_020ea6c4 *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ s32 mUnk_814;
    /* 0818 */ s32 mUnk_818;
    /* 081c */ s32 mUnk_81c;
    /* 0820 */ s32 mUnk_820;
    /* 0824 */ u8 mUnk_824[0xc];
    /* 0830 */ s32 mUnk_830;
    /* 0834 */ u8 pad_834[0x4];
    /* 0838 */ struct Unkov002_02117438 *mUnk_838;
    /* 083c */ s32 mUnk_83c;
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ u8 mUnk_85f;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ u8 pad_864[0xe0];
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ s32 mUnk_950;
    /* 0954 */ s16 mUnk_954;
    /* 0956 */ s16 mUnk_956;
    /* 0958 */ s16 mUnk_958;
    /* 095a */ s16 mUnk_95a;
    /* 095c */ u8 pad_95c[0x1a4];
    /* 0b00 */ u8 mUnk_b00[0xc5];
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ u8 pad_bcc[0x4];
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ u8 pad_bd1[0x1];
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x32];
    /* 0c08 */ struct Unkov002_020fcc00B *mUnk_c08;
    /* 0c0c */ u8 pad_c0c[0x414];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x40f];
    /* 1434 */ struct Unkov003_020daff8B *mUnk_1434;
    /* 1438 */ u8 pad_1438[0x128];
    /* 1560 */ s32 mUnk_1560;
    /* 1564 */ u8 pad_1564[0xc];
    /* 1570 */ s32 mUnk_1570;
    /* 1574 */ u8 pad_1574[0x20];
    /* 1594 */ s32 mUnk_1594;
    /* 1598 */ s32 mUnk_1598;
    /* 159c */ u8 pad_159c[0x6a];
    /* 1606 */ u8 mUnk_1606;
    /* 1607 */ u8 pad_1607[0x1];
    /* 1608 */ s32 mUnk_1608;
    /* 160c */ class CCapturePichuSupportBigIcon mUnk_160c;
    /* 17f8 */ s32 mUnk_17f8;
    /* 17fc */ u8 pad_17fc[0x3c];
    /* 1838 */ s32 mUnk_1838;
    /* 183c */ s32 mUnk_183c;
    /* 1840 */ u8 pad_1840[0x4];
    /* 1844 */ s32 mUnk_1844;
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ struct Unk020c15a8 *mUnk_184c;
    /* 1850 */ u8 pad_1850[0x268];
    /* 1ab8 */ s32 mUnk_1ab8;
    /* 1abc */ u8 pad_1abc[0x4];
    /* 1ac0 */ s32 mUnk_1ac0;
    /* 1ac4 */ u8 pad_1ac4[0x1174];
    /* 2c38 */ Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x10c];
    /* 2d48 */ struct Unkov023_020d57e8 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x4];
    /* 2d54 */ s32 mUnk_2d54;
    /* 2d58 */ s32 mUnk_2d58;
    /* 2d5c */ u8 pad_2d5c[0x288];
    /* 2fe4 */ Unkov003_020f8770 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unk02010b3cB_5;

void func_ov003_020ef53c(Unk020108b8_9 *a0) {
    Unkov003_020f8084 *v1;
    struct Unkov003_020d1634 *v2;
    s32 v3;
    s32 t0;
    s32 t1;
    s32 t2;

    v1 = a0->mUnk_2c38;
    if (v1) {
        func_ov003_020f8114(v1);
    }
    v2 = (Unkov003_020d1634 *) func_ov003_020d1634();
    if (v2) {
        v3 = a0->mUnk_369f;
        if (v3 != 0) {
            ((ScriptRunner *) a0->mUnk_1d8.mUnk_04.mUnk_bc)->Reset();
            *--a0->mUnk_1d8.mUnk_04.mUnk_c0 = a0;
            ((ScriptRunner *) a0->mUnk_1d8.mUnk_04.mUnk_bc)
                ->StartNamedFunction((void *) a0->mUnk_1d8.mUnk_04.mUnk_b8, "proc_AI");
        }
    }
    a0->mUnk_1d8.mUnk_04.mUnk_36 &= ~2;
    a0->mUnk_1d8.mUnk_04.mUnk_36 &= ~4;
    a0->mUnk_1d8.mUnk_04.mUnk_41 = 0;
    a0->mUnk_1d8.mUnk_04.mUnk_40 = 0;
    a0->mUnk_1d8.mUnk_04.mUnk_44 = 0;
    ((CActor *) a0)->func_v5(1, 0);
    ((CActor *) a0)->func_02010968(0x6000);
    ((CActor *) a0)->func_02010a04(1, 0);
    a0->mUnk_b0.mUnk_00 = 6;
    a0->mUnk_b0.mUnk_38 = a0->mUnk_b0.mUnk_3c = 0;
    func_ov003_020f4cc0((Unk020108b8 *) a0);
}

void CCapturePokemon::func_v2(s32 a1) {
    if (func_ov003_020f06f8() == 0) {
        return;
    }
    ((CSkyCapturePokemon *) this)->func_ov003_020ef63c(a1);
}

struct Unkov003_020efebcC_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
};

struct Unkov003_020ef63c_2 {
    /* 0000 */ struct Unkov003_020efebc *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0x8];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0xc];
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u8 pad_28[0x84];
    /* 00ac */ s32 mUnk_ac;
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ u8 pad_b4[0x34];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ u8 pad_f0[0x4];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ u8 pad_f8[0x2c];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x16];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x20];
    /* 0160 */ s32 mUnk_160;
    /* 0164 */ s32 mUnk_164;
    /* 0168 */ u8 pad_168[0x1];
    /* 0169 */ u8 mUnk_169;
    /* 016a */ u8 pad_16a[0x76];
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ u8 pad_1e4[0x2f];
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u16 mUnk_214;
    /* 0216 */ u8 pad_216[0x2];
    /* 0218 */ u16 mUnk_218;
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 mUnk_21c;
    /* 021d */ u8 mUnk_21d;
    /* 021e */ u8 pad_21e[0x6];
    /* 0224 */ u8 mUnk_224;
    /* 0225 */ u8 pad_225[0x1c];
    /* 0241 */ u8 mUnk_241;
    /* 0242 */ u8 pad_242[0x2];
    /* 0244 */ struct Unkov003_020f7744 *mUnk_244;
    /* 0248 */ struct Unkov003_020ef63cB *mUnk_248;
    /* 024c */ struct Unkov003_020efebcB *mUnk_24c;
    /* 0250 */ struct Unkov003_020efebcC_2 mUnk_250[117];
    /* 06e2 */ u8 pad_6e2[0x2];
    /* 06e4 */ s32 mUnk_6e4;
    /* 06e8 */ struct Unkov003_020f6bdc *mUnk_6e8;
    /* 06ec */ s32 mUnk_6ec;
    /* 06f0 */ s32 mUnk_6f0;
    /* 06f4 */ s32 mUnk_6f4;
    /* 06f8 */ s32 mUnk_6f8;
    /* 06fc */ s32 mUnk_6fc;
    /* 0700 */ u16 mUnk_700;
    /* 0702 */ u16 mUnk_702;
    /* 0704 */ u8 pad_704[0x18];
    /* 071c */ struct Unkov003_020ef63cD **mUnk_71c;
    /* 0720 */ u8 pad_720[0x2518];
    /* 2c38 */ struct Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x1d4];
    /* 2e10 */ struct Unkov003_020efc34C *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x1d0];
    /* 2fe4 */ struct Unkov003_020f8770 mUnk_2fe4;
    /* 351a */ u8 pad_351a[0x2];
    /* 351c */ Unkov003_020efc34B mUnk_351c;
    /* 354c */ u8 pad_354c[0x150];
    /* 369c */ u16 mUnk_369c;
    /* 369e */ u8 pad_369e[0x956];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov003_020ef63cB {
    /* 00 */ u8 pad_00[0x45];
    /* 45 */ s8 mUnk_45;
    /* 46 */ s8 mUnk_46;
};

struct Unkov003_020ef63cD {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

void func_ov003_020ef63c(Unkov003_020ef63c_2 *a0, u32 a1) {
    struct Unkov003_020ef63cB *v1;
    u32 v2;
    struct Unkov003_020ef63cD **v4;

    if (a0->mUnk_21a == 1) {
        func_ov003_020efc34(a0, a1);
    } else {
        if ((a0->mUnk_213 & 1) != 0) {
            ((CSkyCapturePokemon *) a0)->func_ov003_020efd88();
        } else if (a0->mUnk_21d == 0) {
            ((CCaptureActor *) a0)->CCaptureActor::func_v2(a1);
            v1 = a0->mUnk_248;
            ((CCapturePichuSupport *) a0)->func_ov003_020f8dd4(v1->mUnk_45 << 0xc, v1->mUnk_46 << 0xc);
            if ((a0->mUnk_213 & 4) == 0) {
                ((CSkyCapturePokemon *) a0)->func_ov003_020efd88();
            }
            if (a0->mUnk_71c && data_ov003_0211e224.mUnk_00->mUnk_10 != 8) {
                v2 = a0->mUnk_6e4;
                if (v2 <= a1) {
                    a0->mUnk_6e4 = 0;
                } else {
                    a0->mUnk_6e4 = v2 - a1;
                }
                ((CCapturePokemon *) a0)->func_ov003_020efebc(a1);
                v4 = a0->mUnk_71c;
                (*v4)->mUnk_04(v4, a1, a0);
            }
        }
        if (func_ov003_020d1634()) {
            ((CSkyCapturePokemon *) a0)->func_ov003_020efe80(a1);
        }
        ((CSkyCapturePokemon *) a0)->func_ov003_020f0650(a1);
    }
    func_ov003_020ef740((s32) a0, (s32) a1);
}

static inline struct Unk020031ac func_ov003_020ef740_xy(Unkov003_020e16d0V v) {
    return v;
}
static inline void func_ov003_020ef740_put(CActor *a, struct Unk020031ac p) {
    a->func_v9(p.mUnk_00, p.mUnk_04);
}
static inline Unkov003_020e16d0V func_ov003_020ef740_pos(CCapturePokemon *a) {
    return *(Unkov003_020e16d0V *) &a->mUnk_1d4;
}

// non-matching: frame, order
void func_ov003_020ef740(s32 a0, s32 a1) {
    CCapturePokemon *obj = (CCapturePokemon *) a0;

    ((CCapturePokemon *) a0)->func_ov003_020efbd8();
    ((CCapturePokemon *) a0)->func_ov003_020ef970(a1);
    ((CCapturePokemon *) a0)->func_ov003_020efaf4(a1);
    obj->func_ov003_020ef91c(a1);
    func_ov003_020f724c((CCapturePokemon *) a0, a1);
    if (obj->mUnk_2c3c.mUnk_04_0 != 0) {
        obj->mUnk_2c3c.func_v10(obj->func_v11());
        obj->mUnk_2c3c.func_v2(a1);
    }
    Unkov003_020e16d0V w = func_ov003_020ef740_pos(obj);
    func_ov003_020ef740_put((CActor *) &obj->mUnk_3e20, func_ov003_020ef740_xy(w));
    s16 *v8 = (s16 *) obj->mUnk_20.func_020126e4(0);
    if (v8 != 0) {
        fx32 scale = obj->mUnk_228;
        fx32 x = v8[0] << 4;
        fx32 z = v8[2] << 4;
        fx32 y = v8[1] << 4;
        x = FX_Mul(x, scale);
        y = FX_Mul(y, scale);
        z = FX_Mul(z, scale);
        ((CActorIcon *) &obj->mUnk_36a0)->func_0204f2c4(x, 0, y - z);
    }
    obj->mUnk_36a0.func_v0(a1);
    obj->mUnk_3a78.func_v2(a1);
    obj->mUnk_720.func_ov003_020f4698(a1);
    obj->mUnk_3c4c.func_v2(a1);
    obj->mUnk_3e20.func_v2(a1);
    func_ov003_020f8668((Unkov003_020f8668 *) &obj->mUnk_2fe4, a1);
}

void CCapturePokemon::func_ov003_020ef91c(s32 a1) {
    if (mUnk_23c == 0) {
        return;
    }
    mUnk_f0.mUnk_04 = mUnk_238 + (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08);
    mUnk_23c = mUnk_23c - 1;
    if (mUnk_23c != 0) {
        return;
    }
    mUnk_f0.mUnk_04 = mUnk_234;
    mUnk_238 = 0;
}

struct Unkov003_020ef970Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline s32 func_ov003_020ef970_inline(CCapturePokemon *a0) {
    return a0->mUnk_20.mUnk_2c;
}

void CCapturePokemon::func_ov003_020ef970(s32 a1) {
    CCapturePokemon *a0 = this;
    Unk020031ac *v2;
    s32 v3;
    s32 v4;
    CActor *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    CActor *v10;
    CActor *v11;
    struct Unkov003_020ef970Y sp8;
    struct Unkov003_020ef970Y sp0;

    if ((a0->mUnk_212 & 1) != 0) {
        a0->mUnk_2e10.func_v6();
        if (a0->mUnk_2e10.mUnk_04_0 != 0 &&
            a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08 + func_ov003_020ef970_inline(a0) < 0x60000 &&
            func_ov003_020f72f4((CCapturePokemon *) this) == 0) {
            v2 = a0->func_v11();
            v3 = v2->mUnk_00;
            v4 = v2->mUnk_04;
            sp8.mUnk_00 = v3;
            sp8.mUnk_04 = v4;
            sp8.mUnk_00 = v3 + a0->mUnk_20.mUnk_24.mUnk_00;
            v5 = &a0->mUnk_2e10;
            sp8.mUnk_04 = v4 + a0->mUnk_20.mUnk_24.mUnk_04;
            v5->func_v10((Unk020031ac *) &sp8);
            v6 = 0x60000 - (a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08 + func_ov003_020ef970_inline(a0));
            v7 = a0->mUnk_24c->mUnk_4e * 0x1000 >> 6;
            v8 = (s32) ((((s64) v6 * 0x1000) / 0x60000));
            v9 = (s32) (((s64) v7 * v8 + 0x800) >> 12);
            a0->mUnk_2e10.mUnk_148.mUnk_18 = v9;
            v10 = &a0->mUnk_2e10;
            a0->mUnk_2e10.mUnk_148.mUnk_1c = v9;
            v10->func_v2(a1);
            return;
        }
        sp0.mUnk_00 = -0x80000;
        sp0.mUnk_04 = -0x80000;
        v11 = &a0->mUnk_2e10;
        v11->func_v10((Unk020031ac *) &sp0);
        return;
    }
    a0->mUnk_2e10.func_v7();
}

void CCapturePokemon::func_ov003_020efaf4(s32 a1) {
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = mUnk_211;
    if (v1 == 0) {
        return;
    }
    if (v1 == 0x3c) {
        if (mUnk_1e8 == 1) {
            mUnk_3ff4->func_0202208c(0x169);
        } else {
            mUnk_3ff4->func_0202208c(0x16a);
        }
    }
    mUnk_211--;
    v5 = (mUnk_211 << 0xc) / 0x3c;
    if (mUnk_1e8 == 1) {
        s32 c = 0x1000 - v5;
        s32 a = v5 << 6 >> 0xc;
        c *= 3;
        if (a > 0x1f) {
            a = 0x1f;
        }
        mUnk_3e20.mUnk_148.mUnk_18 = c;
        mUnk_3e20.mUnk_148.mUnk_1c = c;
        mUnk_3e20.mUnk_13c = a;
    } else {
        s32 a = (0x1000 - v5) << 6 >> 0xc;
        s32 c = v5;
        c *= 3;
        if (a > 0x1f) {
            a = 0x1f;
        }
        mUnk_3e20.mUnk_148.mUnk_1c = mUnk_3e20.mUnk_148.mUnk_18 = c;
        mUnk_3e20.mUnk_13c = a;
    }
}

void CCapturePokemon::func_ov003_020efbd8() {
    s32 v1;
    s32 v2;
    u32 v3;
    CActor *v4;
    s32 v5;

    v1 = mUnk_369e;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    mUnk_369e = v2;
    v3 = v2 & 0xff;
    if (v3 == 0) {
        v4 = &mUnk_3a78;
        v4->func_v7();
        return;
    }
    if (v3 >= 4) {
        return;
    }
    v5 = (v3 << 5) - v3;
    mUnk_3a78.mUnk_13c = v5 / 4;
}

struct Unkov003_020efc34C;

void func_ov003_020efc34(Unkov003_020ef63c_2 *p0, s32 a1) {
    CCapturePokemon *a0 = (CCapturePokemon *) p0;
    s32 v6;
    s32 v2;
    CActor *v3;
    s32 v4;
    CCaptureParticle *v5;
    s32 v1;
    CCaptureParticle *v7;

    v1 = a0->mUnk_2fe4.mUnk_534;
    switch (v1) {
        case 1:
            v2 = a0->mUnk_2fe4.mUnk_530 == 0;
            if (v2 == 0) {
                return;
            }
            data_020b6468.func_020266dc(0xa4, -1);
            func_ov003_020f88b0((Unkov003_020f8770 *) &a0->mUnk_2fe4);
            ((CCapturePokemon *) a0)->func_ov003_020f1c34();
            v3 = &a0->mUnk_2e10;
            a0->mUnk_f0.mUnk_04 = 0x190000;
            v3->func_v7();
            a0->mUnk_218 = 0x14;
            func_ov003_020f4cc0((Unk020108b8 *) a0);
            break;
        case 2:
            v4 = a0->mUnk_218;
            if (v4 != 0) {
                a0->mUnk_218 = v4 - 1;
                if (a0->mUnk_218 == 0x13) {
                    a0->mUnk_3ff4->func_020220ac(0x142, 0);
                    a0->mUnk_3ff4->func_0202208c(0x14d);
                }
                if (a0->mUnk_218 == 0) {
                    a0->mUnk_21a = 2;
                }
            }
            if (a0->mUnk_369c == 0) {
                return;
            }
            v5 = a0->mUnk_351c;
            v6 = 0;
            do {
                v7 = v5;
                ((UnkVirtuals *) v7)->func_v4(a1);
                v6++;
                v5++;
            } while (v6 < 8);
            a0->mUnk_369c = a0->mUnk_369c - 1;
            break;
    }
}

void CSkyCapturePokemon::func_ov003_020efd88() {
    CCaptureContext *v2;
    u32 v4;
    s32 v6;

    if (func_ov003_020d1634() == 0 || mUnk_1e8 == 1) {
        return;
    }
    v2 = data_ov003_0211e224.mUnk_00;
    if ((v2->mUnk_2d & 1) != 0 && v2->mUnk_c2 == 0) {
        return;
    }
    v4 = mUnk_1e4;
    if (v4 >= (u32) mUnk_248->mUnk_38) {
        mUnk_216++;
        if ((u32) mUnk_216 < (u32) mUnk_248->mUnk_3a) {
            return;
        }
        mUnk_216 = 0;
        v6 = mUnk_1ea + mUnk_248->mUnk_36;
        if (v6 > 0xffff) {
            v6 = 0xffff;
        }
        mUnk_1ea = v6;
        if ((u32) mUnk_1ea > (u32) func_ov003_020f1e60()) {
            mUnk_1ea = (u32) func_ov003_020f1e60();
        }
        mUnk_720.func_ov003_020f483c(mUnk_1ea);
        return;
    }
    mUnk_1e4 = v4 + 1;
}

void CSkyCapturePokemon::func_ov003_020efe80(s32 a1) {
    s32 v1;

    v1 = mUnk_214;
    if (v1 == 0) {
        return;
    }
    mUnk_214 = v1 - 1;
    if (mUnk_214 != 0) {
        return;
    }
    mUnk_213 = mUnk_213 & ~0x7f;
    mUnk_14 = 0x1000;
}

void CCapturePokemon::func_ov003_020efebc(s32 a1) {
    if (mUnk_702 == 9 && mUnk_6e4 == 10) {
        mUnk_3ff4->func_0202208c(0x103);
    }
    if (mUnk_702 == 10) {
        UnkStruct_020edb9cD *v1 = &mUnk_250[mUnk_224];
        if (v1->mUnk_09) {
            if (mUnk_6e4 & 2) {
                mUnk_148.mUnk_21 = 1;
            } else {
                mUnk_148.mUnk_21 = 0;
            }
        }
        if (mUnk_21b == 0 && mUnk_6e4 == 1) {
            u32 v2 = v1->mUnk_08;
            if ((v2 >= 3 && v2 <= 5) || v2 <= 2) {
                mUnk_6e4 = 2;
                if (mUnk_20.mUnk_8c != 0 || mUnk_20.func_ov003_020efebc_inline()) {
                    mUnk_6e4 = 0;
                }
            }
        }
    }
    if (mUnk_702 == 11 && mUnk_6e4 == 1) {
        UnkStruct_020edb9cD *v1 = &mUnk_250[mUnk_224];
        if (mUnk_21b == 0) {
            u32 v2 = v1->mUnk_08;
            if ((v2 >= 3 && v2 <= 5) || (v2 >= 12 && v2 <= 14)) {
                mUnk_6e4 = 2;
                if (mUnk_700 == 0) {
                    if (mUnk_20.mUnk_8c != 0 || mUnk_20.func_ov003_020efebc_inline()) {
                        func_ov003_020f209c(mUnk_224);
                        mUnk_700 = 1;
                        Unkov003_020f8084B *v3 = mUnk_2c38 ? mUnk_2c38->mUnk_30 : NULL;
                        if (v3 && func_02055e38(v3)) {
                            func_ov003_020f8114(mUnk_2c38);
                        }
                    }
                } else if (mUnk_20.func_ov003_020efebc_inline()) {
                    mUnk_6e4 = 0;
                }
            } else if ((v2 >= 6 && v2 <= 8) || v2 <= 2 || (v2 >= 9 && v2 <= 11)) {
                mUnk_6e4 = 2;
                if (mUnk_20.mUnk_8c != 0 || mUnk_20.func_ov003_020efebc_inline()) {
                    mUnk_6e4 = 0;
                    Unkov003_020f8084B *v3 = mUnk_2c38 ? mUnk_2c38->mUnk_30 : NULL;
                    if (v3 && func_02055e38(v3)) {
                        func_ov003_020f8114(mUnk_2c38);
                    }
                }
            }
        } else {
            mUnk_6e4 = 2;
            if (mUnk_20.mUnk_8c != 0 || mUnk_20.func_ov003_020efebc_inline()) {
                mUnk_6e4 = 0;
            }
        }
    }
    if (mUnk_702 == 8) {
        mUnk_1e0 = 0;
        if (func_020109d8(0x1000000)) {
            switch (mUnk_700) {
                case 0:
                    if (mUnk_6e4 == 59) {
                        mUnk_3ff4->func_0202208c(0x124);
                    }
                    if (mUnk_6e4 > 30) {
                        if (mUnk_20.func_ov003_020efebc_inline()) {
                            func_v9(0x140000, 0);
                            mUnk_700 = 1;
                            mUnk_6e4 = 30;
                        } else {
                            mUnk_6e4++;
                        }
                    }
                    break;
                case 1:
                    if (mUnk_6e4 == 20) {
                        mUnk_3ff4->func_0202208c(0x124);
                        func_v9(mUnk_6f8, mUnk_6fc);
                        func_v5(0x4000000, 0);
                        mUnk_700 = 2;
                        mUnk_6e4 = 40;
                    }
                    break;
                case 2:
                    if (mUnk_6e4 < 30) {
                        if (mUnk_20.func_ov003_020efebc_inline()) {
                            mUnk_6e4 = 0;
                            mUnk_1e0 = 1;
                        } else {
                            mUnk_6e4++;
                        }
                    }
                    break;
            }
        } else if (mUnk_24c->mUnk_3e == 13) {
            if (mUnk_6e4 == 59) {
                mUnk_3ff4->func_0202208c(0x124);
            }
            if (mUnk_6e4 > 50) {
                mUnk_13c = (s32) (4096.0f * (0.1f * (mUnk_6e4 - 50))) * 31 >> 12;
            }
            if (mUnk_6e4 == 50) {
                func_v9(0x140000, 0);
            }
            if (mUnk_6e4 == 10) {
                mUnk_3ff4->func_0202208c(0x124);
                func_v9(mUnk_6f8, mUnk_6fc);
            }
            if (mUnk_6e4 < 10) {
                mUnk_13c = (s32) (4096.0f * (0.1f * (10 - mUnk_6e4))) * 31 >> 12;
            }
            if (mUnk_6e4 == 0) {
                mUnk_13c = 31;
                mUnk_1e0 = 1;
            }
        } else {
            if (mUnk_6e4 == 59) {
                mUnk_3ff4->func_0202208c(0x124);
            }
            if (mUnk_6e4 > 50) {
                s32 v4 = mUnk_6e4 - 50;
                mUnk_148.mUnk_18 = (s32) (4096.0f * (0.1f * v4));
                mUnk_148.mUnk_1c = (s32) (4096.0f * (1.0f + 0.1f * (10 - v4)));
            }
            if (mUnk_6e4 == 50) {
                func_v9(0x140000, 0);
            }
            if (mUnk_6e4 == 10) {
                mUnk_3ff4->func_0202208c(0x124);
                func_v9(mUnk_6f8, mUnk_6fc);
            }
            if (mUnk_6e4 < 10) {
                s32 v4 = 10 - mUnk_6e4;
                mUnk_148.mUnk_18 = (s32) (4096.0f * (0.1f * v4));
                mUnk_148.mUnk_1c = (s32) (4096.0f * (1.0f + 0.1f * (10 - v4)));
            }
            if (mUnk_6e4 == 0) {
                mUnk_1e0 = 1;
            }
        }
    }
    if (mUnk_702 == 6 && mUnk_6e8-- == 0) {
        if (mUnk_700 == 0) {
            mUnk_b0.func_020139a0_inline();
            mUnk_6e8 = mUnk_6f0;
            mUnk_700 = 1;
        } else {
            mUnk_b0.func_02013a88(mUnk_124, mUnk_6f4);
            mUnk_6e8 = mUnk_6ec;
            mUnk_700 = 0;
        }
    }
    if (mUnk_702 == 15) {
        func_ov003_020f6d54(a1);
    }
    if (mUnk_702 == 16) {
        func_ov003_020f708c(a1);
    }
    if (mUnk_702 == 13) {
        func_ov003_020f7744(a1);
    }
    if (mUnk_702 == 14) {
        func_ov003_020f7944(a1);
    }
}

void CSkyCapturePokemon::func_ov003_020f0650(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (func_ov003_020d1634() == 0) {
        return;
    }
    v1 = mUnk_21c;
    if (v1 != 0) {
        v2 = v1 - 1;
        mUnk_21c = v2;
        if ((v2 & 0xff) == 0) {
            data_ov003_0211e234->func_ov003_020d14ec(mUnk_08 & 0xff);
        }
    }
    v3 = mUnk_21d;
    if (v3 != 0) {
        mUnk_21d = v3 - 1;
    }
}

void CCapturePokemon::func_v29() {
    if (mUnk_294 == 0) {
        return;
    }
    mUnk_298[1].ExecInstructions(0xfffff);
    if ((mUnk_212 & 4) == 0) {
        return;
    }
    if (!func_ov003_020d1634()) {
        return;
    }
    mUnk_298[0].ExecInstructions(0xfffff);
}

void CCapturePokemon::func_v3() {
    CCaptureContext *a = ((CCaptureContext *) data_ov003_0211e224.mUnk_00);
    BOOL b;

    if (func_ov003_020f06f8() == 0) {
        return;
    }
    b = FALSE;
    if (mUnk_1ea != 0) {
        if (mUnk_20c != 0) {
            mUnk_720.func_ov003_020f4858(mUnk_20c, mUnk_20e);
        } else if (func_ov003_020d40cc(a) != 0 || mUnk_21c == 0) {
            mUnk_720.func_ov003_020f483c(mUnk_1ea);
        } else if (func_ov003_020d1634() != 0) {
            s32 m = mUnk_1ea;
            s32 c = m - mUnk_21e;
            s32 d;
            s32 e;
            u16 f;

            if (c < 0) {
                c = 0;
            }
            d = m * 100 / func_ov003_020f1e60();
            e = c * 100 / func_ov003_020f1e60();
            f = mUnk_1ec[mUnk_210] * func_ov003_020f1e60() / 100;
            if (func_ov003_020f1d94(d, e, 0) != 0) {
                c = f;
            }
            mUnk_720.func_ov003_020f483c((u16) (c + mUnk_21c * (mUnk_1ea - c) / 70));
        } else {
            mUnk_720.func_ov003_020f483c(mUnk_220);
        }
        Unkov003_020f26f4B *g = mUnk_248;
        Unk020031ac *n = func_v11();
        Unk020031ac *o = func_v11();
        mUnk_720.func_ov003_020f4810(n->mUnk_00, o->mUnk_04 + (g->mUnk_49 << 12));
        mUnk_720.func_ov003_020f46e0();
        if ((mUnk_213 & 0xf) != 0) {
            struct UnkStruct_020126e4B *h = mUnk_20.func_020126e4(0);

            if (h != NULL) {
                s32 j = MUL_FIXED12_ROUNDED(h->mUnk_00 << 4, mUnk_228);
                s32 k = MUL_FIXED12_ROUNDED(h->mUnk_02 << 4, mUnk_228);
                s32 l = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;

                mUnk_3c4c.func_v9(j + func_v11()->mUnk_00 + 0x9000, k + (func_v11()->mUnk_04 - l));
                mUnk_3c4c.func_v3();
            }
            b = TRUE;
        }
        if (mUnk_3a78.mUnk_04_0) {
            struct UnkStruct_020126e4B *h = mUnk_20.func_020126e4(0);

            if (h != NULL) {
                s32 j = MUL_FIXED12_ROUNDED(h->mUnk_00 << 4, mUnk_228);
                s32 k = MUL_FIXED12_ROUNDED(h->mUnk_02 << 4, mUnk_228);
                s32 l = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;

                mUnk_3a78.func_v9(j + func_v11()->mUnk_00 - 0x9000, k + (func_v11()->mUnk_04 - l));
            }
            mUnk_3a78.func_v3();
        }
    } else {
        mUnk_720.func_ov003_020f483c(mUnk_1ea);
        mUnk_720.func_ov003_020f46e0();
        func_ov003_020f872c((Unkov003_020f872c_2 *) &mUnk_2fe4);
        if (mUnk_369c != 0) {
            for (s32 i = 0; i < 8; i++) {
                mUnk_351c[i].func_v5();
            }
        }
    }
    CCaptureActor::func_v3();
    if (mUnk_2e10.mUnk_04_0) {
        mUnk_2e10.func_v3();
    }
    if (mUnk_2c3c.mUnk_04_0) {
        mUnk_2c3c.func_v3();
    }
    if (mUnk_1e8 != 0 && !b) {
        ((CActorIcon *) &mUnk_36a0)->func_0204f71c();
    }
    if (mUnk_211 != 0) {
        mUnk_3e20.func_v3();
    }
}

s32 CCapturePokemon::func_ov003_020f06f8() {
    CCapturePokemon *p = (CCapturePokemon *) (s32) this;
    s32 v1;
    CCaptureActorDataManage *m;
    s32 v2;
    Unk02010668 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Unk02010668 *v7;
    s32 v8;
    s32 v9;
    Unk02010668 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;

    v1 = p->mUnk_369f;
    v2 = (s32) data_ov003_0211e224.mUnk_00;
    switch (v1) {
        case 0: {
            m = &data_ov003_0211e4dc;
            v3 = (Unk02010668 *) func_0200e61c(m, p->mUnk_248->mUnk_0c + 0x6b7, -1, p->mUnk_230);
            if (!v3) {
                return 0;
            }
            v4 = data_ov003_0211e134.mUnk_00.mUnk_04 != 0;
            if (v4 != 0) {
                p->func_02010668(v3, data_ov003_0211e134.mUnk_00.mUnk_08);
            } else {
                p->func_02010668(v3, 0);
            }
            p->func_v5(1, 0);
            v5 = (s32) func_ov003_020f7ca8((Unkov003_020f7ca8 *) &p->mUnk_28c, p->mUnk_6e0);
            p->mUnk_294 = (void *) v5;
            if (v5 != 0) {
                if (func_ov003_020d1634()) {
                    p->mUnk_298[0].ExecInstructions_inline2((s32) this);
                    p->mUnk_298[0].StartNamedFunction(p->mUnk_294, "proc_AI");
                }
                p->mUnk_369f = 1;
                v7 = (Unk02010668 *) func_0200e61c(m, 0x18e2, 0xff, 0x45);
                p->mUnk_3c4c.func_02010668(v7, 0);
                ((CActor *) &p->mUnk_3c4c)->func_v6();
                p->mUnk_3a78.func_02010668(v7, 0);
                ((CActor *) &p->mUnk_3a78)->func_v6();
                ((CActor *) &p->mUnk_2fe4)->func_ov003_020f85e4((Unkov003_0211e4dc *) &data_ov003_0211e4dc);
                p->mUnk_2c3c.func_02010668((void *) func_0200e61c(m, 0x18d9, 0xff, 0x45), 0);
                v10 = ((CCaptureContext *) v2)->func_ov003_020d4088() != 0
                          ? (Unk02010668 *) func_0200e61c(m, 0x18dd, 1, 0x45)
                          : (Unk02010668 *) func_0200e61c(m, 0x18dc, 1, 0x45);
                p->mUnk_2e10.func_02010668(v10, 0);
                ((CActor *) &p->mUnk_2e10)->func_v6();
                ((CActor *) &p->mUnk_2e10)->func_v5(1, 1);
                p->mUnk_2e10.mUnk_12c = -0x100;
                p->mUnk_2e10.mUnk_148.mUnk_8a = 0xb;
                p->mUnk_2e10.mUnk_13c = 0x10;
                ((CActor *) &p->mUnk_2e10)->func_v9(-0x80000, -0x80000);
                ((CActorIcon *) &p->mUnk_36a0)
                    ->func_0204f230((s32) &data_ov003_0211e4dc, (CActor *) p, (s32) 0, (s32) 0, (s32) 0x20000);
                v14 = p->mUnk_1e8;
                switch (v14) {
                    case 0:
                        break;
                    case 1:
                        ((CActorIcon *) &p->mUnk_36a0)->func_0204f3a8(2);
                        break;
                    case 2:
                        ((CActorIcon *) &p->mUnk_36a0)->func_0204f3a8(3);
                        break;
                }
                v15 = p->mUnk_213;
                if (v15 != 0) {
                    ((CActor *) &p->mUnk_3c4c)->func_v5(v15, 1);
                }
                v18 = p->mUnk_1e6;
                if (v18 == 0xb5 || v18 == 0x1a1) {
                    ::func_ov003_020f1720(p, 3, 0, 0);
                } else if (v18 == 0x54 || v18 == 0x19b) {
                    ::func_ov003_020f1720(p, 2, 0, 0);
                }
            }
            return 0;
        }
        case 1:
            return 1;
        default:
            return 1;
    }
}

struct Unk0204f508_7 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_2 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_7 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_7 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ class CPokemonSkill mUnk_1f8;
};

struct Unk020108b8_2 {
    /* 0000 */ struct Unk02010b3cB *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ UnkStruct_020126e4 mUnk_20;
    /* 00b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 00f0 */ struct Unk02013d90 mUnk_f0;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x4];
    /* 0148 */ Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_7 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ u8 pad_7e4[0x10];
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ u16 mUnk_7fc;
    /* 07fe */ u16 mUnk_7fe;
    /* 0800 */ u16 mUnk_800;
    /* 0802 */ u16 mUnk_802;
    /* 0804 */ struct Unkov002_020ea6c4 *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ s32 mUnk_814;
    /* 0818 */ s32 mUnk_818;
    /* 081c */ s32 mUnk_81c;
    /* 0820 */ s32 mUnk_820;
    /* 0824 */ u8 mUnk_824[0xc];
    /* 0830 */ s32 mUnk_830;
    /* 0834 */ u8 pad_834[0x4];
    /* 0838 */ struct Unkov002_02117438 *mUnk_838;
    /* 083c */ s32 mUnk_83c;
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ u8 mUnk_85f;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ u8 pad_864[0xe0];
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ s32 mUnk_950;
    /* 0954 */ s16 mUnk_954;
    /* 0956 */ s16 mUnk_956;
    /* 0958 */ s16 mUnk_958;
    /* 095a */ s16 mUnk_95a;
    /* 095c */ u8 pad_95c[0x1a4];
    /* 0b00 */ u8 mUnk_b00[0xc5];
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ u8 pad_bcc[0x4];
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ u8 pad_bd1[0x1];
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x32];
    /* 0c08 */ struct Unkov002_020fcc00B *mUnk_c08;
    /* 0c0c */ u8 pad_c0c[0x414];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x40f];
    /* 1434 */ struct Unkov003_020daff8B *mUnk_1434;
    /* 1438 */ u8 pad_1438[0x128];
    /* 1560 */ s32 mUnk_1560;
    /* 1564 */ u8 pad_1564[0xc];
    /* 1570 */ s32 mUnk_1570;
    /* 1574 */ u8 pad_1574[0x20];
    /* 1594 */ s32 mUnk_1594;
    /* 1598 */ s32 mUnk_1598;
    /* 159c */ u8 pad_159c[0x6a];
    /* 1606 */ u8 mUnk_1606;
    /* 1607 */ u8 pad_1607[0x1];
    /* 1608 */ s32 mUnk_1608;
    /* 160c */ class CCapturePichuSupportBigIcon mUnk_160c;
    /* 17f8 */ s32 mUnk_17f8;
    /* 17fc */ u8 pad_17fc[0x3c];
    /* 1838 */ s32 mUnk_1838;
    /* 183c */ s32 mUnk_183c;
    /* 1840 */ u8 pad_1840[0x4];
    /* 1844 */ s32 mUnk_1844;
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ struct Unk020c15a8 *mUnk_184c;
    /* 1850 */ u8 pad_1850[0x268];
    /* 1ab8 */ s32 mUnk_1ab8;
    /* 1abc */ u8 pad_1abc[0x4];
    /* 1ac0 */ s32 mUnk_1ac0;
    /* 1ac4 */ u8 pad_1ac4[0x1174];
    /* 2c38 */ Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x10c];
    /* 2d48 */ struct Unkov023_020d57e8 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x4];
    /* 2d54 */ s32 mUnk_2d54;
    /* 2d58 */ s32 mUnk_2d58;
    /* 2d5c */ u8 pad_2d5c[0x288];
    /* 2fe4 */ Unkov003_020f8770 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

void func_ov003_020f0a7c(Unk020108b8_2 *a0, s32 a1) {
    Unkov003_020f8084 *v1;
    Unkov003_020f8084B *v2;
    struct Unkov003_020f1a0c *v3;

    if (!func_ov003_020d40cc((CCaptureContext *) data_ov003_0211e224.mUnk_00)) {
        a0->mUnk_148.mUnk_18 = 0x1000;
        a0->mUnk_148.mUnk_1c = 0x1000;
        a0->mUnk_13c = 0x1f;
        a0->mUnk_1d8.mUnk_04.mUnk_04 = 1;
        if (a0->mUnk_1d8.mUnk_04.mUnk_54 == 0x6c) {
            a0->mUnk_148.mUnk_21 = 0;
        }
        v1 = a0->mUnk_2c38;
        v2 = v1 ? v1->mUnk_30 : 0;
        if (v2 && func_02055e38(v2) != 0) {
            func_ov003_020f8114((Unkov003_020f8084 *) a0->mUnk_2c38);
        }
    }
    ((CCaptureActor *) a0)->CCaptureActor::func_v2(a1);
    v3 = a0->mUnk_1d8.mUnk_04.mUnk_6c;
    ((CCapturePichuSupport *) a0)->func_ov003_020f8dd4(v3->mUnk_45 << 0xc, v3->mUnk_46 << 0xc);
    func_ov003_020ef740((s32) a0, (s32) a1);
}

void func_ov003_020f0fa4(struct Unkov003_020f0b38 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = (s32) data_020b7c78.func_02041f5c((s32) a1);
    a0->mUnk_24c = (s32) data_020bd37c.func_0205f25c(a1);
    v2 = data_ov003_0211e134.mUnk_00.mUnk_04 != 0;
    if (v2 != 0) {
        func_ov003_020f752c((CCapturePokemon *) a0, (Unkov003_020f26f4B *) v1);
        data_020aa0c8.func_02000ff0(3);
        func_ov003_020f7694((CCapturePokemon *) a0);
        data_020aa0c8.func_02000ff0(2);
    } else {
        func_ov003_020f10d4((Unkov003_020f0fa4Z *) a0, (Unkov003_020f752cZ *) v1);
    }
    a0->mUnk_369f = 0;
}

void func_ov003_020f103c(struct Unkov003_020f0fa4Z *a0, s32 a1) {
    s32 v1;
    void *v2;
    s32 v3;

    v1 = data_ov003_0211e134.mUnk_00.mUnk_04;
    v2 = &data_ov003_0211e4dc;
    v3 = v1 != 0;
    if (v3 != 0) {
        func_0200e9cc(v2, a1, -1, a0->mUnk_230, (s32) data_ov003_0211e134.mUnk_00.mUnk_00, v1, 0, 0, 0, 0);
        return;
    }
    func_0200e9cc(v2, a1, -1, a0->mUnk_230, 0, 0, 0, 0, 0, 0);
}

static inline Unk020031ac func_ov003_020f10d4_inline(s32 a0, s32 a1) {
    Unk020031ac a;

    a.mUnk_00 = a0;
    a.mUnk_04 = a1;
    return a;
}

static inline void func_ov003_020f10d4_inline2(Unkov003_020f0fa4Z *a0, Unk020031ac a1, s32 a2) {
    a0->mUnk_1d4 = a1.mUnk_00;
    a0->mUnk_1d8 = a1.mUnk_04;
    a0->mUnk_1dc = a2;
}

void func_ov003_020f10d4(Unkov003_020f0fa4Z *a0, Unkov003_020f752cZ *a1) {
    a0->mUnk_248 = a1;
    if (a1 == NULL) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if (a0->mUnk_248->mUnk_40[i] >= 0xf) {
            a0->mUnk_230 = 0x6c;
            break;
        }
    }
    func_ov003_020f103c(a0, a1->mUnk_0c + 0x6b7);
    func_ov003_020f10d4_inline2(a0, func_ov003_020f10d4_inline(0, 0), a1->mUnk_44 >> 1 << 12);
    a0->mUnk_f4 = a0->mUnk_248->mUnk_4a << 12;
    for (s32 i = 0; i < 4; i++) {
        struct Unkov003_020f10d4Z *a = &a0->mUnk_250[i];

        if (a1->mUnk_18[i] == 0) {
            continue;
        }
        a->mUnk_00 = a1->mUnk_18[i];
        a->mUnk_02 = a0->mUnk_248->mUnk_10[i];
        a->mUnk_04 = a0->mUnk_248->mUnk_20[i];
        a->mUnk_06 = a0->mUnk_248->mUnk_28[i];
        a->mUnk_08 = a0->mUnk_248->mUnk_40[i];
        if (a->mUnk_08 >= 0xf) {
            a->mUnk_08 -= 0xf;
            a->mUnk_09 = 1;
        } else {
            a->mUnk_09 = 0;
        }
        if (a0->mUnk_2c38 != NULL) {
            func_ov003_020f7efc(a0->mUnk_2c38, i, a->mUnk_00, 1);
            a0->mUnk_2c38->mUnk_0c[i] = a->mUnk_02;
        }
    }
    func_ov003_020f8588((Unkov003_020f8508 *) a0);
    if (a0->mUnk_1e6 == 0x68 || a0->mUnk_1e6 == 0x1a0) {
        func_ov003_020f12bc(a0, 1);
    }
}

void func_ov003_020f125c(Unkov003_020f125cY *a0) {
    switch (a0->mUnk_1e8) {
        case 0:
        case 1:
            a0->mUnk_6e0 = func_ov003_020f79d8(a0->mUnk_248->mUnk_30);
            break;
        case 2:
            a0->mUnk_6e0 = func_ov003_020f79d8(a0->mUnk_248->mUnk_32);
            break;
    }
    func_ov003_020f7b88((CCapturePokemonScriptManage *) a0->mUnk_28c, 0, a0->mUnk_6e0);
}

void func_ov003_020f12bc(void *a0, s32 a1) {
    if (a1 == 0) {
        func_ov003_020f147c((Unkov003_020f147c *) a0, 0x1000);
        return;
    }
    func_ov003_020f147c((Unkov003_020f147c *) a0, 0x2000);
}

void *func_ov003_020ffa44(CCaptureContext *a0);

void CCapturePokemon::func_ov003_020f12e0(s32 a1, s32 a2) {
    s32 v1;
    CCaptureActorDataManage *v2;
    s32 v3;
    s32 v4;
    CActor *v5;
    CCaptureContext *v6;
    s32 v7;
    struct Unkov003_020e45d8 *v8;
    CCapturePlayer *v9;
    CActor *v10;

    v1 = mUnk_1e8;
    v2 = &data_ov003_0211e4dc;
    mUnk_1e8 = a1;
    v3 = mUnk_1e8;
    if (v3 == 1) {
        v4 = mUnk_248->mUnk_3e;
        mUnk_20e = v4;
        mUnk_20c = v4;
        if (a2 == 0) {
            ((CActor *) &mUnk_3e20)->func_02010668((void *) (Unk02010668 *) func_0200e61c(v2, 0x18e4, 1, 0x65), 0);
            mUnk_3e20.mUnk_148.mUnk_21 = 0;
            v5 = &mUnk_3e20;
            v5->func_v5(1, 1);
            mUnk_211 = 0x3c;
        }
        if (mUnk_369f != 0) {
            ((CActorIcon *) &mUnk_36a0)->func_0204f3a8(2);
        }
        v6 = (CCaptureContext *) data_ov003_0211e224.mUnk_00;
        if (v6->func_ov003_020d4088() == 0) {
            return;
        }
        if (!func_ov003_020d40cc(v6)) {
            return;
        }
        v8 = data_ov003_0211e230;
        for (v7 = 0; v7 < 4; v7++) {
            v9 = (CCapturePlayer *) v8->mUnk_00[v7];
            if (v9 && v9->mUnk_159 == 1) {
                return;
            }
        }
        return;
    }
    if (v3 != 0 || v1 != 1) {
        return;
    }
    ((CActor *) &mUnk_3e20)->func_02010668((void *) (Unk02010668 *) func_0200e61c(v2, 0x18e4, 1, 0x65), 0);
    mUnk_3e20.mUnk_148.mUnk_21 = 1;
    v10 = &mUnk_3e20;
    v10->func_v5(1, 1);
    mUnk_211 = 0x3c;
    if (mUnk_369f == 0) {
        return;
    }
    ((CActorIcon *) &mUnk_36a0)->func_0204f508();
}

static inline void func_020f147c_set(Unkov003_020f147c *a0, Unk020031ac p, Unk020031ac d, s32 h) {
    a0->mUnk_1d4 = p.mUnk_00;
    a0->mUnk_1d8 = p.mUnk_04;
    a0->mUnk_1dc = h;
}

void func_ov003_020f147c(Unkov003_020f147c *a0, s32 a1) {
    a0->mUnk_228 = a1;
    a0->mUnk_160 = a1;
    a0->mUnk_164 = a1;
    s32 h = (s32) (((s64) (a0->mUnk_248->mUnk_44 >> 1 << 0xc) * a0->mUnk_228 + 0x800) >> 12);
    Unk020031ac p;
    Unk020031ac d;
    p.mUnk_00 = 0;
    p.mUnk_04 = 0;
    d.mUnk_00 = 0;
    d.mUnk_04 = 0;
    func_020f147c_set(a0, p, d, h);
}

struct Unkov003_020f14dcZ {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0xa];
    /* 18 */ u16 mUnk_18[20];
    /* 40 */ u8 mUnk_40[1];
};

void func_ov003_020f14dc(s32 a0, CCaptureActorDataManage *a1) {
    struct Unkov003_020f14dcZ *v1;

    v1 = (Unkov003_020f14dcZ *) data_020b7c78.func_02041f5c((s32) a0);
    s32 color = 0x4c;
    for (s32 i = 0; i < 4; i++) {
        if (v1->mUnk_40[i] >= 0xf) {
            color = 0x6c;
            break;
        }
    }
    func_0200e9cc(a1, v1->mUnk_0c + 0x6b7, -1, color, 0, 0, 0, 0, 0, 0);
    for (s32 i = 0; i < 4; i++) {
        if (v1->mUnk_18[i] != 0) {
            func_020565c4(v1->mUnk_18[i], (CCaptureActorDataManage *) a1);
        }
    }
}

void func_ov003_020f158c(struct Unkov003_020f0b38 *a0, CCapturePokemonState *a1) {
    void *v1;

    v1 = a0->mUnk_71c;
    if (v1 != 0) {
        FreeObject(v1);
        a0->mUnk_71c = 0;
    }
    a0->mUnk_71c = a1;
}

// non-matching: size, frame
static inline s32 func_020f12e0_mul(s32 x, s32 y) {
    return (s32) (((s64) x * y + 0x800) >> 12);
}

void func_ov003_020f15b8(s32 a0, s32 a1, s32 a2, s32 a3) {
    CCapturePokemon *pokemon = (CCapturePokemon *) a0;

    pokemon->mUnk_3a78.func_v7();
    if (a1 == -1 || !pokemon->mUnk_2c38) {
        return;
    }
    pokemon->mUnk_224 = a1;
    func_ov003_020f803c((Unkov003_020f803c *) pokemon->mUnk_2c38, a1, (Unkov003_020f803cB *) pokemon, a3, a2);
    pokemon->mUnk_222 = pokemon->mUnk_2c38->mUnk_0c[a1];
    struct Unkov003_020f8084B *skill = pokemon->mUnk_2c38 != 0 ? pokemon->mUnk_2c38->mUnk_30 : 0;
    if (skill == 0) {
        return;
    }
    if (func_02055e38(skill) == 0) {
        return;
    }
    u16 m = skill->mUnk_180->mUnk_00;
    u16 n = pokemon->mUnk_250[a1].mUnk_06;
    Unk020031ac pos = *pokemon->func_v11();
    s32 r = m * n;
    pos.mUnk_00 += func_020f12e0_mul(((s16 *) &FX_SinCosTable_)[(pokemon->mUnk_124 >> 4 << 1) + 1], r);
    pos.mUnk_04 += func_020f12e0_mul(((s16 *) &FX_SinCosTable_)[pokemon->mUnk_124 >> 4 << 1], r);
    pokemon->mUnk_b0.func_020139a0(&pos, n);
}

void func_ov003_020f1720(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    Unkov003_020f8084 *v1;
    CActor *v2;

    if (a1 == -1 || !((v1 = a0->mUnk_2c38))) {
        return;
    }
    v2 = &a0->mUnk_3a78;
    v2->func_v7();
    func_ov003_020f8084((Unkov003_020f8084X *) a0->mUnk_2c38, a1, (Unkov003_020f8084W *) a0, a3, a2);
    a0->mUnk_222 = a0->mUnk_2c38->mUnk_0c[a1];
}

void func_ov003_020f1798(s32 a0, s32 a1, s32 a2, s32 a3) {
    CCapturePokemon *pokemon = (CCapturePokemon *) a0;
    Unk020031ac *pos = (Unk020031ac *) a2;

    pokemon->mUnk_3a78.func_v7();
    if (!pokemon->mUnk_2c38) {
        return;
    }
    pokemon->mUnk_224 = a1;
    func_ov003_020f80cc((Unkov003_020f80cc *) pokemon->mUnk_2c38, a1, pokemon, (void *) a2, a3);
    pokemon->mUnk_222 = pokemon->mUnk_2c38->mUnk_0c[a1];
    struct Unkov003_020f8084B *skill = pokemon->mUnk_2c38 != 0 ? pokemon->mUnk_2c38->mUnk_30 : 0;
    if (skill == 0) {
        return;
    }
    if (func_02055e38(skill) == 0) {
        return;
    }
    u16 m = skill->mUnk_180->mUnk_00;
    u16 n = pokemon->mUnk_250[a1].mUnk_06;
    *pos = *pokemon->func_v11();
    s32 r = m * n;
    pos->mUnk_00 += func_020f12e0_mul(((s16 *) &FX_SinCosTable_)[(pokemon->mUnk_124 >> 4 << 1) + 1], r);
    pos->mUnk_04 += func_020f12e0_mul(((s16 *) &FX_SinCosTable_)[pokemon->mUnk_124 >> 4 << 1], r);
    pokemon->mUnk_b0.func_020139a0(pos, n);
}

void func_ov003_020f1904(CCapturePokemon *a0, s32 a1) {
    CActor *v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;
    CActor *v5;
    CActor *v6;

    switch (a1) {
        case 0:
            v1 = &a0->mUnk_3a78;
            v1->func_v5(0x10, 1);
            break;
        case 1:
            v2 = &a0->mUnk_3a78;
            v2->func_v5(0x20, 1);
            break;
        case 2:
            v3 = &a0->mUnk_3a78;
            v3->func_v5(0x40, 1);
            break;
        case 3:
            v4 = &a0->mUnk_3a78;
            v4->func_v5(0x80, 1);
            break;
        default:
            v5 = &a0->mUnk_3a78;
            v5->func_v5(0x80, 1);
            break;
    }
    a0->mUnk_3a78.mUnk_13c = 0x1f;
    a0->mUnk_3a78.mUnk_f0.func_02013d90(0x10000, 8, 0);
    a0->mUnk_369e = 0x26;
    v6 = &a0->mUnk_3a78;
    v6->func_v6();
}

struct Unkov003_020f1a0cT {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void CCapturePokemon::func_ov003_020f1a0c() {
    struct Unkov003_020d1d38W *v1;
    s32 v2;
    s32 v3;
    CCapturePokemonManage *v4;
    s32 v5;
    s32 v6;
    Unkov003_020f8084 *v8;
    struct Unkov003_020f1a0cT sp0;

    mUnk_218 = 0x3c;
    func_v5(1, 0);
    func_02010a04(1, 0);
    mUnk_14 = 0;
    mUnk_b0.func_020139a0_inline();
    func_02010968(mUnk_124);
    mUnk_23c = 0;
    mUnk_238 = 0;
    mUnk_21a = 1;
    mUnk_3ff4->func_0202208c(0x142);
    v1 = (Unkov003_020d1d38W *) &data_020b797c.mUnk_13c;
    v2 = data_ov003_0211e22c->mUnk_1e;
    v3 = (v1->mUnk_06 & 1) != 0 ? 0xf0 : v2 * 6 + 0x3c;
    func_ov003_020f8770((struct Unkov003_020f872c_2 *) &mUnk_2fe4, (Unkov003_020f8770V *) this, (u16) v3);
    v4 = data_ov003_0211e22c;
    v4->mUnk_1e = v4->mUnk_1e + 1;
    if ((v1->mUnk_06 & 1) != 0) {
        v5 = func_v11()->mUnk_04;
        sp0.mUnk_00 = func_v11()->mUnk_00;
        sp0.mUnk_04 = v5;
        v6 = data_020b6468.func_02023648(0xa4);
        data_020b6468.func_02025dfc(0xa4, v6, (void *) &sp0);
        data_020b6468.func_02025e2c(0xa4, v6, 0x845);
        if (func_ov003_020d40cc((CCaptureContext *) (*(s32 *) &data_ov003_0211e224)) == 0) {
            func_ov003_020ffa44((CCaptureContext *) (*(s32 *) &data_ov003_0211e224));
            data_020b874c.mUnk_f90 = 0;
        }
    }
    if ((s32) func_ov003_020d40cc((CCaptureContext *) (*(s32 *) &data_ov003_0211e224)) == 0) {
        func_ov003_020ffa44((CCaptureContext *) (*(s32 *) &data_ov003_0211e224));
        data_020b874c.mUnk_1190 += mUnk_248->mUnk_34;
        data_ov003_0211e22c->mUnk_1c = mUnk_248->mUnk_34;
        data_020b797c.mUnk_15c = 1;
    }
    v8 = mUnk_2c38;
    if (v8 == 0) {
        return;
    }
    func_ov003_020f8188((Unkov003_020f8188 *) v8);
    mUnk_2c38 = 0;
}

struct Unk020f1c34E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04;
    /* 08 */ Unk020031ac mUnk_08;
    /* 10 */ Unk020031ac mUnk_10;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[2];
};

struct Unk020f1c34O {
    /* 0000 */ u8 pad_00[0x3520];
    /* 3520 */ Unk020f1c34E mUnk_3520[8];
};

void CCapturePokemon::func_ov003_020f1c34() {
    for (s32 i = 0; i < 8; i++) {
        s32 y = func_v11()->mUnk_04 - (data_020c20bc_inline(0x40) << 0xc);
        s32 x = func_v11()->mUnk_00;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_08.mUnk_00 = x;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_08.mUnk_04 = y;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_00 = 0x200;
        s32 v = data_020c20bc_inline(3) << 0xc;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_18 = 0;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_1c = v;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_10.mUnk_00 = 0;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_10.mUnk_04 = -0x1000;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_20 = 0x4cc;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_24 = 0x4cc;
    }
    mUnk_369c = 0x1e;
}

s32 func_ov003_020d3c10(CCaptureContext *a0, s32 a1);

struct Unkov003_020f1d14B {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

static inline struct Unkov003_020f1d14B *func_ov003_020f1d14_inline() {
    for (s32 i = 0; i < 4; i++) {
        struct Unkov003_020f1d14B *a = ((Unkov003_020f1d14B **) data_ov003_0211e230)[i];

        if (a != NULL && a->mUnk_159 == 1) {
            return a;
        }
    }
    return NULL;
}

void func_ov003_020f1d14(Unkov003_020f0fa4Z *a0) {
    CCaptureContext *v1;

    ((UnkVirtuals *) func_ov003_020f1d14_inline())->func_v14(a0);
    v1 = (CCaptureContext *) data_ov003_0211e224.mUnk_00;
    if (func_ov003_020d40cc(v1)) {
        func_ov003_020d3c10((CCaptureContext *) v1, a0->mUnk_1e6);
    }
}

s32 CCapturePokemon::func_ov003_020f1d94(s32 a1, s32 a2, s32 a3) {
    CCaptureContext *v1;
    u32 v3;
    s32 v4;

    v1 = (CCaptureContext *) data_ov003_0211e224.mUnk_00;
    if (v1->func_ov003_020d4088() != 0) {
        return 0;
    }
    if (func_ov003_020d40cc(v1)) {
        if (((s32) mUnk_248->mUnk_00 & 4) == 0) {
            return 0;
        }
    } else if (((s32) mUnk_248->mUnk_00 & 4) == 0) {
        return 0;
    }
    v3 = mUnk_210;
    if (v3 >= 8) {
        return 0;
    }
    v4 = mUnk_1ec[v3];
    if (v4 == 0) {
        return 0;
    }
    if (a1 >= v4 && a2 < v4) {
        if (a3 != 0) {
            mUnk_210 = v3 + 1;
            func_ov003_020f12e0(1, 0);
        }
        return 1;
    }
    return 0;
}

s32 CCapturePokemon::func_ov003_020f1e60() {
    Unkov003_020f0b38 *a0 = (Unkov003_020f0b38 *) this;
    return a0->mUnk_248->mUnk_0e;
}

struct Unkov003_020f1e6cX;
struct Unkov003_020f1fe0X;
struct Unkov003_020f209cX;

void func_ov003_020f1e6c(struct Unkov003_020f1e6cX *p0, s32 a1) {
    CCapturePokemon *a0 = (CCapturePokemon *) p0;
    s32 v1;

    if (a0->mUnk_21b != 0) {
        return;
    }
    a0->func_02010a04(1, 0);
    v1 = a0->mUnk_250[a1].mUnk_08;
    switch (v1) {
        case 0:
        case 3:
        case 6:
            a0->func_v5(8, 1);
            break;
        default:
            break;
        case 1:
        case 4:
        case 7:
            a0->func_v5(0x40, 1);
            break;
        case 2:
        case 5:
        case 8:
            a0->func_v5(0x200, 1);
            break;
        case 9:
            a0->func_v5(0x10, 1);
            break;
        case 0xa:
            a0->func_v5(0x80, 1);
            break;
        case 0xb:
            a0->func_v5(0x400, 1);
            break;
        case 0xc:
            a0->func_v5(0x10, 1);
            break;
        case 0xd:
            a0->func_v5(0x80, 1);
            break;
        case 0xe:
            a0->func_v5(0x400, 1);
            break;
    }
}

void func_ov003_020f1fe0(struct Unkov003_020f1fe0X *p0, s32 a1) {
    CCapturePokemon *a0 = (CCapturePokemon *) p0;
    s32 v1;

    if (a0->mUnk_21b != 0) {
        return;
    }
    v1 = a0->mUnk_250[a1].mUnk_08;
    switch (v1) {
        case 0:
        case 3:
            a0->func_02010a04(1, 0);
            a0->func_v5(0x10, 1);
            break;
        default:
            break;
        case 1:
        case 4:
            a0->func_02010a04(1, 0);
            a0->func_v5(0x80, 1);
            break;
        case 2:
        case 5:
            a0->func_02010a04(1, 0);
            a0->func_v5(0x400, 1);
            break;
    }
}

void func_ov003_020f209c(struct Unkov003_020f209cX *p0, s32 a1) {
    CCapturePokemon *a0 = (CCapturePokemon *) p0;
    s32 v1;

    if (a0->mUnk_21b != 0) {
        return;
    }
    v1 = a0->mUnk_250[a1].mUnk_08;
    switch (v1) {
        case 3:
        case 0xc:
            a0->func_02010a04(1, 0);
            a0->func_v5(0x20, 1);
            return;
        case 4:
        case 0xd:
            a0->func_02010a04(1, 0);
            a0->func_v5(0x100, 1);
            return;
        case 5:
        case 0xe:
            a0->func_02010a04(1, 0);
            a0->func_v5(0x800, 1);
            return;
    }
}

void CCapturePokemon::func_ov003_020f217c(s32 a1, s32 a2) {
    CActor *v2;
    CActor *v3;

    if (a1 == 0) {
        mUnk_213 = 0;
        v2 = &mUnk_3c4c;
        v2->func_v5(a1, 1);
        return;
    }
    mUnk_213 = a1;
    v3 = &mUnk_3c4c;
    v3->func_v5(a1, 1);
    if (a1 == 1) {
        mUnk_214 = a2;
    }
    if (a1 == 4) {
        mUnk_214 = a2;
    }
    if (a1 == 2) {
        mUnk_214 = a2;
    }
    if (a1 == 8) {
        mUnk_214 = a2;
    }
}

s32 CCapturePokemon::func_ov003_020f2200(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u16 v6;

    v1 = mUnk_1ea;
    v2 = a1;
    if (v1 == 0) {
        return 0;
    }
    if (mUnk_1e8 != 1) {
        v2 = v2 >= v1 ? 0 : v1 - v2;
        v3 = v1 * 0x64 / func_ov003_020f1e60();
        v4 = v2 * 0x64 / func_ov003_020f1e60();
        v5 = mUnk_1ec[mUnk_210] * func_ov003_020f1e60();
        v6 = v5 / 0x64;
        if (func_ov003_020f1d94(v3, v4, 1) != 0) {
            v2 = v6;
        }
        a1 = mUnk_1ea - v2;
        v2 = a1;
    } else {
        v2 = v2 / 0xa;
        if (v2 == 0) {
            v2 = 1;
        }
        if (v2 < mUnk_20c) {
            mUnk_20c = mUnk_20c - v2;
        } else {
            v2 = mUnk_20c;
            mUnk_20c = 0;
            func_ov003_020f12e0(0, 0);
        }
        return v2;
    }
    mUnk_1e4 = 0;
    mUnk_1ea = mUnk_1ea - v2;
    if (mUnk_1ea == 0) {
        func_ov003_020f1a0c();
        mUnk_23e = a3;
    }
    return v2;
}

s32 CCapturePokemon::func_ov003_020f235c(s32 a1, s32 a2, s32 a3) {
    s32 e;
    s32 v1;
    s32 v2;
    u16 v5;
    s32 v6;
    s32 v8;
    s32 c;
    s32 d;

    v1 = mUnk_1ea;
    v2 = a1;
    if (v1 == 0) {
        return 0;
    }
    if (mUnk_1e8 != 1) {
        v2 = v2 >= v1 ? 1 : v1 - v2;
        s32 a = v1 * 0x64 / func_ov003_020f1e60();
        e = v2 * 0x64 / func_ov003_020f1e60();
        v5 = mUnk_1ec[mUnk_210] * func_ov003_020f1e60() / 0x64;
        if (func_ov003_020f1d94(a, e, 1) != 0) {
            v2 = v5;
        }
        a1 = mUnk_1ea - v2;
        v2 = a1;
    } else {
        d = mUnk_20c;
        if (v2 < d) {
            mUnk_20c = d - v2;
        } else {
            s32 b = mUnk_20c;
            v2 = b;
            mUnk_20c = 0;
            func_ov003_020f12e0(0, 0);
            ((CActorIcon *) &mUnk_36a0)->func_0204f508();
        }
        if (a2 != 0) {
            func_ov003_020f217c(a2, a3);
        }
        return v2;
    }
    mUnk_1e4 = 0;
    mUnk_1ea = mUnk_1ea - v2;
    if (a2 != 0) {
        func_ov003_020f217c(a2, a3);
    }
    return v2;
}

s32 func_ov003_020f24c0(struct Unkov003_020f24c0 *a0, s32 a1) {
    if (a0->mUnk_1ea == 0) {
        return 0;
    }
    a0->mUnk_21c = 0x46;
    a0->mUnk_21d = 0xa0;
    a0->mUnk_21e = a1;
    a0->mUnk_1e4 = 0;
    return 1;
}

class CC {
public:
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
    virtual void func_v11();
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
    virtual void func_v23();
    virtual void func_v24();
    virtual void func_v25();
    virtual void func_v26();
    virtual void func_v27();
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30(s32 a1, void *a2);
};

s32 CCapturePokemon::func_ov003_020f24fc() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u16 v7;
    s32 v9;
    s32 v10;

    v1 = 0;
    mUnk_21c = v1;
    v2 = mUnk_1ea;
    if (v2 == 0) {
        return v1;
    }
    v3 = mUnk_21e;
    if (v2 == 0) {
        return v1;
    }
    if (mUnk_1e8 != 1) {
        v1 = v3 < v2 ? v2 - v3 : v1;
        v4 = v2 * 0x64 / func_ov003_020f1e60();
        v5 = v1 * 0x64 / func_ov003_020f1e60();
        v6 = mUnk_1ec[mUnk_210] * func_ov003_020f1e60();
        v7 = v6 / 0x64;
        if (func_ov003_020f1d94(v4, v5, 1) != 0) {
            v1 = v7;
        }
        v9 = mUnk_1ea - v1;
    } else {
        v10 = v3 / 0xa;
        if (v10 == 0) {
            v10 = 1;
        }
        if (v10 < mUnk_20c) {
            mUnk_20c = mUnk_20c - v10;
        } else {
            v10 = mUnk_20c;
            mUnk_20c = 0;
            func_ov003_020f12e0(0, 0);
            ((CActorIcon *) &mUnk_36a0)->func_0204f508();
        }
        return v10;
    }
    mUnk_1e4 = 0;
    mUnk_1ea = mUnk_1ea - v9;
    if (mUnk_1ea == 0) {
        func_ov003_020f1a0c();
        mUnk_23e = 0;
    }
    return v9;
}

u16 func_ov003_020f2674(struct Unkov003_020f0fa4Z *a0, s32 a1) {
    switch (a1) {
        case 0:
            return a0->mUnk_24c->mUnk_2e;
    }
    return 0;
}

s32 func_ov003_020f2690(struct Unkov003_020f2690Y *a0, s32 a1, s32 a2, struct Unkov003_020f2690X *a3) {
    switch (a1) {
        case 1:
        case 2:
            a0->mUnk_720.func_ov003_020f4890(a3->mUnk_00, a3->mUnk_03);
            break;
        case 3:
            break;
    }
    if (a0->mUnk_21a != 0) {
        return 0;
    }
    ((CC *) a0)->func_v30(a1, a3);
    return 0;
}

static inline void func_ov003_020f26f4_inline(CCapturePokemon *a0) {
    a0->mUnk_298[1].Reset();
    Unk02065970B *v1 = a0->mUnk_298[1].Reset_inline();
    v1->mUnk_00 = a0;
    v1->mUnk_04 = a0->mUnk_702;
    a0->mUnk_298[1].StartNamedFunction(a0->mUnk_294, "proc_Action");
}

BOOL CCapturePokemon::func_v30(s32 a1, Unkov003_020f26f4 *a2) {
    CCaptureContext *v1 = ((CCaptureContext *) data_ov003_0211e224.mUnk_00);
    mUnk_3a78.func_v7();
    switch (a1) {
        case 3:
            func_02010968(a2->mUnk_00_2[2]);
            return TRUE;
        case 4:
            mUnk_702 = 1;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_02010a04(1, 0);
            func_02010968(mUnk_124);
            if (mUnk_21b == 0) {
                func_v5(1, 0);
            }
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        case 5:
            mUnk_702 = 2;
            mUnk_6e4 = 3;
            func_02010a04(1, 0);
            func_02010968(a2->mUnk_00_2[0]);
            func_v5(1, 0);
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            return TRUE;
        case 6: {
            mUnk_702 = 3;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_02010a04(1, 0);
            if (mUnk_21b == 0) {
                func_v5(2, 0);
            }
            Unk020031ac v2;
            v2.mUnk_00 = a2->mUnk_00.mUnk_00 << 12;
            v2.mUnk_04 = a2->mUnk_00.mUnk_02 << 12;
            s32 v3 = a2->mUnk_00.mUnk_06;
            if (v3 == 0) {
                v3 = 1;
            }
            mUnk_b0.func_020139a0(&v2, v3);
            func_ov003_020f0a7c(1);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        }
        case 7: {
            mUnk_702 = 3;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_02010a04(1, 0);
            if (mUnk_21b == 0) {
                func_v5(2, 0);
            }
            Unk020031ac v4;
            v4.mUnk_00 = a2->mUnk_00.mUnk_00 << 12;
            v4.mUnk_04 = a2->mUnk_00.mUnk_02 << 12;
            s32 v5 = a2->mUnk_00.mUnk_06;
            if (v5 == 0) {
                v5 = 1;
            }
            mUnk_b0.func_020139a0(&v4, v5);
            func_ov003_020f6b94(a2->mUnk_00.mUnk_04 << 12, v5);
            func_ov003_020f0a7c(1);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        }
        case 10: {
            mUnk_702 = 3;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_02010a04(1, 0);
            func_v5(2, 0);
            Unk020031ac v6;
            v6.mUnk_00 = a2->mUnk_00.mUnk_00 << 12;
            v6.mUnk_04 = a2->mUnk_00.mUnk_02 << 12;
            s32 v7 = a2->mUnk_00.mUnk_06;
            mUnk_b0.func_020139a0(&v6, v7);
            mUnk_f0.func_02013d90(a2->mUnk_00.mUnk_04 << 12, v7, 0);
            mUnk_3ff4->func_0202208c(0x114);
            func_ov003_020f0a7c(1);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        }
        case 11:
            mUnk_702 = 8;
            mUnk_700 = 0;
            mUnk_6e4 = 60;
            mUnk_6f8 = a2->mUnk_00.mUnk_00 << 12;
            mUnk_6fc = a2->mUnk_00.mUnk_02 << 12;
            if (func_020109d8(0x1000000)) {
                func_v5(0x1000000, 0);
            } else {
                func_v5(1, 0);
            }
            func_02010a04(1, 0);
            func_02010968(mUnk_124);
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            return TRUE;
        case 12:
            mUnk_702 = 1;
            mUnk_700 = 0;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            mUnk_6f8 = a2->mUnk_00.mUnk_00 << 12;
            func_ov003_020f6b94(a2->mUnk_00.mUnk_04 << 12, a2->mUnk_00.mUnk_06);
            func_v5(1, 0);
            func_02010a04(1, 0);
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            return TRUE;
        case 9: {
            mUnk_702 = 6;
            mUnk_6e4 = a2->mUnk_00_2[0];
            mUnk_6e8 = a2->mUnk_00_2[2] / 2;
            mUnk_6ec = a2->mUnk_00_2[2];
            mUnk_6f0 = a2->mUnk_00_2[3];
            s32 v17 = mUnk_248->mUnk_04;
            mUnk_6f4 = v17 >> ((mUnk_213 & 2) ? 1 : 0);
            mUnk_700 = 0;
            func_02010a04(1, 0);
            func_02010968(a2->mUnk_00_2[1]);
            func_v5(2, 0);
            mUnk_b0.func_02013a88(mUnk_124, mUnk_6f4);
            func_ov003_020f0a7c(1);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        }
        case 13:
            mUnk_702 = 9;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_02010a04(1, 0);
            func_v5(8, 1);
            func_02010968(mUnk_124);
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        case 14:
            mUnk_702 = 10;
            mUnk_6e8 = a2->mUnk_00_3[4];
            mUnk_6e4 = a2->mUnk_00_2[1];
            func_02010968(a2->mUnk_00_2[0]);
            mUnk_224 = mUnk_6e8;
            func_ov003_020f1e6c(mUnk_6e8);
            mUnk_6ec = a2->mUnk_00_3[5];
            mUnk_6f0 = a2->mUnk_00_3[6];
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f1904(mUnk_6e8);
            func_ov003_020f0a7c(1);
            mUnk_3ff4->func_020220cc(mUnk_24c->mUnk_2e, 64);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        case 17:
            mUnk_702 = 11;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_ov003_020f1fe0(mUnk_6e8);
            mUnk_700 = 0;
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            func_ov003_020f15b8(mUnk_6e8, mUnk_6ec, mUnk_6f0);
            return TRUE;
        case 18: {
            mUnk_702 = 11;
            Unk020031ac v8;
            v8.mUnk_00 = a2->mUnk_00.mUnk_00 << 12;
            v8.mUnk_04 = a2->mUnk_00.mUnk_02 << 12;
            mUnk_b0.func_020139a0_inline();
            mUnk_b0.func_020139a0(&v8, a2->mUnk_00.mUnk_06);
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_ov003_020f1fe0(mUnk_6e8);
            mUnk_700 = 0;
            func_02010968(mUnk_124);
            func_ov003_020f0a7c(1);
            func_ov003_020f15b8(mUnk_6e8, mUnk_6ec, mUnk_6f0);
            return TRUE;
        }
        case 20: {
            mUnk_702 = 11;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_ov003_020f1fe0(mUnk_6e8);
            mUnk_700 = 0;
            Unk020031ac v9;
            v9.mUnk_00 = a2->mUnk_00.mUnk_00 << 12;
            v9.mUnk_04 = a2->mUnk_00.mUnk_02 << 12;
            Unk020031ac *v10 = func_v11();
            s32 v11 = v9.mUnk_00 - v10->mUnk_00;
            s32 v12 = v9.mUnk_04 - v10->mUnk_04;
            u16 v13 = 0;
            if (v11 != 0 || v12 != 0) {
                v13 = FX_Atan2Idx(v12, v11);
            }
            func_02010968(v13);
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            func_ov003_020f1798(mUnk_6e8, &v9, mUnk_6ec);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        }
        case 19: {
            mUnk_702 = 11;
            Unk020031ac v14;
            v14.mUnk_00 = a2->mUnk_00.mUnk_00 << 12;
            v14.mUnk_04 = a2->mUnk_00.mUnk_02 << 12;
            mUnk_b0.func_020139a0_inline();
            Unk020031ac *v15 = func_v11();
            Unk020031ac v16;
            v16.mUnk_00 = v15->mUnk_00 - v14.mUnk_00;
            v16.mUnk_04 = v15->mUnk_04 - v14.mUnk_04;
            if (v16.func_020031ac() >= 0x1000) {
                mUnk_b0.func_020139a0(&v14, a2->mUnk_00.mUnk_06);
            }
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_v5(16, 1);
            func_02010a04(0, 0);
            func_ov003_020f0a7c(1);
            func_ov003_020f15b8(mUnk_6e8, mUnk_6ec, mUnk_6f0);
            func_ov003_020f26f4_inline(this);
            break;
        }
        case 16:
            mUnk_702 = 1;
            mUnk_6e4 = 3;
            mUnk_700 = 0;
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            func_ov003_020f15b8(-1, 0, 0);
            return TRUE;
        case 21:
            mUnk_702 = 1;
            mUnk_6e4 = 3;
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            func_ov003_020f1720(a2->mUnk_00_3[4], a2->mUnk_00_3[5], a2->mUnk_00_3[6]);
            mUnk_298[1].Reset();
            return TRUE;
        case 25:
            func_ov003_020f6bdc(a2->mUnk_00_2[0]);
            return TRUE;
        case 26:
            mUnk_702 = 16;
            mUnk_700 = 0;
            mUnk_6e4 = 40;
            mUnk_6f8 = a2->mUnk_00.mUnk_00 << 12;
            mUnk_6fc = a2->mUnk_00.mUnk_02 << 12;
            func_02010a04(1, 0);
            func_02010968(mUnk_124);
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            return TRUE;
        case 22:
            if (v1->func_ov003_020d4088() || !v1->func_ov003_020d40cc()) {
                return FALSE;
            }
            func_ov003_020f7314(a2->mUnk_00_2[0]);
            return TRUE;
        case 24:
            if (v1->func_ov003_020d4088() || !v1->func_ov003_020d40cc()) {
                return FALSE;
            }
            func_ov003_020f7804(a2->mUnk_00_2[0]);
            return TRUE;
    }
    return FALSE;
}
