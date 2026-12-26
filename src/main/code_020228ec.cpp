#include "unk_plain_types.h"
#include "main/code_020228ec.h"
#include "main/code_02022580.h"
#include "main/code_0202271c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "code_02073038.h"
#include "code_0207331c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02023108.h"
#include "main/code_02024b24.h"
#include "main/code_02025778.h"
#include "main/code_02026a44.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "main/code_020646d4.h"
#include "registers.h"
#include "main/code_020667e0.h"
#include "main/code_02005188.h"
#include "main/code_02022000.h"
#include "main/code_02025fc4.h"
#include "main/code_0203068c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0202815c.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02023c74.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "mi_memory.h"
#include "main/code_02023f64.h"
#include "main/code_02029ac4.h"
#include "main/code_0202b3ec.h"
#include "main/code_02033ff8.h"
#include "main/code_02034a9c.h"
#include "main/code_0203a9c8.h"
#include "main/code_0203b5f8.h"
#include "types.h"
#include "main/code_0201cfa4.h"
#include "main/code_02024ca4.h"
#include "main/code_0203135c.h"
#include "main/code_02031c6c.h"
#include "main/code_02039e60.h"
#include "unk_virtuals.h"
#include "main/code_02006ae4.h"
#include "main/code_0203271c.h"
#include "main/code_02036460.h"
#include "main/code_0203c224.h"
#include "main/code_0202f1a4.h"
#include "main/code_0203ce5c.h"
#include "main/code_0203577c.h"
#include "main/code_02037054.h"
#include "main/code_02010000.h"
#include "main/data_020a8730.h"
#include "main/code_02012214.h"

u8 data_020a302c[9] = "loadmain";
u8 data_020a3020[9] = "savemain";
extern u8 data_020a3020[];

s32 func_020228ec(struct Unk020228ec *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_244 == 5;
    if (v1 == 0) {
        return 0;
    }
    a0->mUnk_250 = 0;
    a0->mUnk_248 = a1;
    a0->mUnk_0c.Reset();
    v2 = a0->mUnk_0c.StartNamedFunction(a0->mUnk_08, data_020a3020);
    if (v2 != 0) {
        a0->mUnk_00 = 1;
    }
    return v2;
}

extern u8 data_020a302c[];

s32 func_02022944(struct Unk020228ec *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_244 == 5;
    if (v1 == 0) {
        return 0;
    }
    a0->mUnk_250 = 0;
    a0->mUnk_248 = a1;
    a0->mUnk_0c.Reset();
    v2 = a0->mUnk_0c.StartNamedFunction(a0->mUnk_08, data_020a302c);
    if (v2 != 0) {
        a0->mUnk_00 = 1;
    }
    return v2;
}

void func_0202299c(struct Unk0202299c *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        delete (UnkStruct_02004304 *) v1;
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) new UnkStruct_02004304(a0->mUnk_24c);
    a0->mUnk_04 = v2;
    func_02004560(v2, (u16) a1);
}

void func_02022a04(struct Unk020228b8 *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        delete (UnkStruct_02004304 *) v1;
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) new UnkStruct_02004304(a0->mUnk_24c);
    a0->mUnk_04 = v2;
    func_020045e8(v2, (u16) a1);
}

void func_02022a6c(struct Unk020228b8 *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        delete (UnkStruct_02004304 *) v1;
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) new UnkStruct_02004304(a0->mUnk_24c);
    a0->mUnk_04 = v2;
    func_0200468c(v2, (u16) a1);
}

void func_02022ad4(struct Unk0202299c *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        delete (UnkStruct_02004304 *) v1;
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) new UnkStruct_02004304(a0->mUnk_24c);
    a0->mUnk_04 = v2;
    func_02004718(v2, (u16) a1);
}

struct Unk020228b8_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x228];
    /* 230 */ u8 mUnk_230[0x14];
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
};

s32 func_02022b3c(struct Unk020228b8_2 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (v1 != 0) {
        v2 = func_0200472c((struct Unk02004304 *) v1);
        if (v2 != 0) {
            if ((v2 & 0x80) != 0) {
                a0->mUnk_250 = 2;
            } else {
                a0->mUnk_250 = 1;
            }
            func_02005f88(0);
        }
        return v2;
    }
    return 0;
}

void func_02022b84(struct Unk020228b8 *a0) {
    struct Unk02004360 *v1;

    v1 = (struct Unk02004360 *) a0->mUnk_04;
    if (v1 == 0) {
        return;
    }
    delete (UnkStruct_02004304 *) v1;
    a0->mUnk_04 = 0;
}

void func_02022bb8(struct Unk020228b8 *a0) {
    a0->mUnk_24c = 0;
}

void func_02022bc4(struct Unk020228b8 *a0) {
    a0->mUnk_24c = 1;
}

s32 func_02022bd0(u16 *a0) {
    return *a0 != 0;
}

void func_02022be4(void) {
    SetSyscallPage(0xb, (u8 *) data_020a8738);
}

void func_02022bfc(void) {
    SetSyscallPage(0xb, (u8 *) data_020a87b4);
}

struct Unk02022d24Y_2 {
    /* 00 */ s32 pad_00[21];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 pad_57[0x1d];
    /* 74 */ u16 mUnk_74;
};

extern const struct Unk02034e8cB data_02096ce8[11];

struct Unk02025d04_3 {
    /* 000 */ Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x70];
    /* 078 */ s32 mUnk_78;
    /* 07c */ u8 pad_7c[0x4];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x58];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x84];
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x24];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ u8 pad_1a0[0x228];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
};

struct Unk0202815c_11 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0_2 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B_2 **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ Unk02001fa4 mUnk_400;
};

struct Unk020b6468_11 {
    /* 000 */ struct Unk02025d04_3 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_11 mUnk_e8;
    /* 79c */ u8 pad_79c[0x4c];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ CCapturePokemon *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unk020260d0_2 {
    /* 00 */ struct Unk02025fc4_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x70];
    /* 78 */ s32 mUnk_78;
};

struct Unk02025fc4_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ u8 pad_14[0x10];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x18];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x14];
    /* 68 */ s32 (*mUnk_68)(...);
};

struct Unk020232c8D {
    /* 000 */ struct Unk020232c8G *mUnk_00;
    /* 004 */ u8 pad_04[0x8];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0xf0];
    /* 100 */ s32 mUnk_100;
};

struct Unk02096cc8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

extern const struct Unk02096cc8 data_02096cc8[4];

extern const u16 data_02096c60[];

struct Unk02026cacZ {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0xe];
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 pad_14[7];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[18];
};

struct Unk02027504Z {
    /* 000 */ s32 pad_00[256];
    /* 400 */ u8 mUnk_400[0x4];
};

struct Unk02027504Y {
    /* 00 */ s32 mUnk_00[32];
    /* 80 */ s32 mUnk_80[26];
    /* e8 */ struct Unk02027504Z mUnk_e8;
};

struct Unk02027504W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ struct Unk02027504 mUnk_10[1];
};

struct Unk02027504S {
    /* 00 */ struct Unk02027504 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 pad_27[0x1];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x6];
};

extern const s32 data_02096c94[];

// non-matching: regs
struct Unk02027504S3 {
    u16 a, b, c;
};

struct Unk02096d40 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02027d7cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[2];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

extern const struct Unk02096d40 data_02096d40[11];

typedef s32 (*FN)(...);
s32 func_02029a60(...);
s32 func_02029a00(...);
s32 func_02029a30(...);

struct Unk020288f8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020288f8 {
    /* 000 */ u8 pad_00[0x498];
    /* 498 */ struct Unk020288f8B mUnk_498;
};

struct Unk020289b8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020289b8B *mUnk_10;
};

struct Unk02028980 {
    /* 000 */ u8 pad_00[0x68];
    /* 068 */ struct Unk020232c8D *mUnk_68[84];
    /* 1b8 */ s32 mUnk_1b8[84];
    /* 308 */ struct Unk020232c8H **mUnk_308[21];
    /* 35c */ struct Unk020232c8I **mUnk_35c[20];
    /* 3ac */ s32 mUnk_3ac[21];
    /* 400 */ struct Unk020289b8 mUnk_400;
};

struct Unk020232c8 {
    /* 000 */ struct Unk020232c8C **mUnk_00[32];
    /* 080 */ s32 mUnk_80[6];
    /* 098 */ struct Unk02028980 mUnk_98;
    /* 4ac */ u8 pad_4ac[0x340];
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ u8 pad_7f0[0x4];
    /* 7f4 */ s32 mUnk_7f4;
};

struct Unk020289b8B {
    /* 00 */ struct Unk020289b8C *mUnk_00;
    /* 04 */ u8 pad_04[0x1c];
    /* 20 */ UnkStruct_020126e4 mUnk_20;
    /* b0 */ u8 pad_b0[0x44];
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
};

struct Unk020289b8C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 func_02023088(...);

struct Unk02025d04_2 {
    /* 000 */ Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x70];
    /* 078 */ s32 mUnk_78;
    /* 07c */ u8 pad_7c[0x4];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x58];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x84];
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x24];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ u8 pad_1a0[0x228];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
};

// non-matching: regs, sched
void UnkStruct_020287f4::func_02028af4(s32 a1, s32 a2) {
    u32 v2;
    struct Unk02025d04_2 *v5;

    s32 v1 __attribute__((aligned(4))) = 0;
    while (v1 < 2) {
        v2 = func_020267c4(0xeb, v1, 0);
        if (v2 != -1) {
            v5 = (Unk02025d04_2 *) (mUnk_00[v2]);
            v5->mUnk_00->mUnk_64(v5, (u16) a1, (u16) a2);
        }
        v1++;
    }
    mUnk_7f4 = a1;
}

s32 CEnvEffectBase::func_v25(s32 a1, s32 a2) {}

void UnkStruct_020287f4::func_02028b70(s32 a1, s32 a2, s32 a3, class CSkyActor *a4, s32 a5) {
    s32 v2;
    s32 v1;

    if (a1 == 0x3b || a1 == 0x3e || a1 == 0x3c || a1 == 0x81 || a1 == 0x82 || a1 == 0x84 || a1 == 0x41 || a1 == 0x42 ||
        a1 == 0x45 || a1 == 0x46 || a1 == 0x49 || a1 == 0x4a || a1 == 0x4b || a1 == 0x4c || a1 == 0x4d || a1 == 0x4e ||
        a1 == 0x4f || a1 == 0x50 || a1 == 0x51 || a1 == 0x55 || a1 == 0x56 || a1 == 0x3d) {
        func_0202815c(a1, a2, a3);
        return;
    }
    if (a1 == 0x26 || a1 == 0x83 || a1 == 0x87 || a1 == 0x86 || a1 == 0xf8 || a1 == 0xf9 || a1 == 0xfb || a1 == 0xfc ||
        a1 == 0x17 || a1 == 0x88 || a1 == 0xa0 || a1 == 0x8a || a1 == 0x8b || a1 == 0x9c || a1 == 0x95 || a1 == 0x92 ||
        a1 == 0x93 || a1 == 0x94 || a1 == 0x52 || a1 == 0x9e || a1 == 0x9f || a1 == 0x5b || a1 == 0x5c || a1 == 0x5d ||
        a1 == 0x53 || a1 == 0x54 || a1 == 0x8f || a1 == 0x9b || a1 == 0xe || a1 == 0x96 || a1 == 0x97 || a1 == 0x98 ||
        a1 == 0x99 || a1 == 0x7f || a1 == 0x80 || a1 == 0x85 || a1 == 0x7e) {
        UnkStruct_02023088 b0;

        v1 = a2 << 0xc;
        v2 = a3 << 0xc;
        if (a5 != -1) {
            b0.mUnk_6c = a5;
        }
        b0.mUnk_02 = a1;
        b0.mUnk_34.mUnk_00 = v1;
        b0.mUnk_34.mUnk_04 = v2;
        b0.mUnk_78 = a4;
        func_020237f0((&b0));
        return;
    }
    func_02023648(a1);
}

void UnkStruct_020287f4::func_02028cec(s32 a1, s32 a2, s32 a3, s32 a4) {
    func_02028b70(a1, a2, a3, 0, a4);
}

void UnkStruct_020287f4::func_02028d10(u32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    CEnvEffectEmitterBase *v2;
    CEnvEffectEmitterBase *v3;
    CEnvEffectEmitterBase *v4;
    s32 v5;
    CEnvEffectBase *v6;
    CEnvEffectBase *v7;
    s32 v8;
    CEnvEffectBase *v9;

    for (v1 = 0; v1 < 0x14; v1++) {
        v2 = mUnk_3f4[v1];
        if (v2 && a1 == v2->func_v2()) {
            v3 = mUnk_3f4[v1];
            if (a2 == v3->func_v3()) {
                v4 = mUnk_3f4[v1];
                v4->func_v18(a3, a5, a4);
            }
        }
    }
    for (v5 = 0; v5 < 0x54; v5++) {
        v6 = mUnk_100[v5];
        if (v6 && a1 == v6->func_v4()) {
            v7 = mUnk_100[v5];
            if (a2 == v7->mUnk_78) {
                v7->func_v26(a3, a5, a4);
            }
        }
    }
    v8 = func_020267c4(a1, a2, 0);
    if (v8 == -1) {
        return;
    }
    v9 = mUnk_00[v8];
    v9->func_v26(a3, a5, a4);
}
