#include "ov003/code_02117324.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020da4c8.h"
#include "main/code_02012fe8.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_02001000.h"
#include "main/code_02041f14.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073f6c.h"
#include "code_02073ec4.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "g3_util.h"
#include "unk_virtuals.h"

u8 data_ov003_0211dc28[16] = "LoadResource";
u8 data_ov003_0211dc38[16] = "ReleaseResource";
u8 data_ov003_0211dc98[20] = {0x53, 0x6b, 0x79, 0x47, 0x61, 0x6d, 0x65, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0, 0, 0};

void func_ov003_02117324(s32 a0) {
    u8 *ge4dc = ((u8 *) &data_ov003_0211e4dc);
    s32 v1;
    s32 v2;

    v1 = 0;
    if (*(s32 *) ((u8 *) a0 + 0x204) > 0) {
        v2 = a0;
        do {
            func_0200e920((struct Unk0200e724Z *) ge4dc,
                          (struct Unk0200e61cZ *) (((s32(*)(...)) func_0200e61c)(ge4dc, *(s32 *) ((u8 *) v2 + 0x208),
                                                                                 *(s32 *) ((u8 *) v2 + 0x20c),
                                                                                 *(s32 *) ((u8 *) v2 + 0x210))));
            v1++;
            v2 += 0xc;
        } while (v1 < *(s32 *) ((u8 *) a0 + 0x204));
    }
    *(s32 *) ((u8 *) a0 + 0x204) = 0;
}

void func_ov003_02117388(s32 a0, s32 a1, s32 a2) {
    s32 v2;
    s32 v3;

    s32 v1 = *(s32 *) ((u8 *) a0 + 0x204);
    v2 = 0;
    if (v1 > 0) {
        v3 = a0;
        do {
            if (a1 == *(s32 *) ((u8 *) v3 + 0x208)) {
                return;
            }
            v2++;
            v3 += 0xc;
        } while (v2 < v1);
    }
    if ((u32) v1 >= 0x20) {
        return;
    }
    *(s32 *) ((u8 *) a0 + v1 * 0xc + 0x208) = a1;
    *(s32 *) ((u8 *) a0 + *(s32 *) ((u8 *) a0 + 0x204) * 0xc + 0x20c) = -1;
    *(s32 *) ((u8 *) a0 + *(s32 *) ((u8 *) a0 + 0x204) * 0xc + 0x210) = a2;
    (*(s32 *) ((u8 *) a0 + 0x204))++;
}

void func_ov003_021173fc(s32 a0) {
    func_0200e978((struct Unk0200e724Z *) (a0 + 0x564));
    func_ov003_020f82d4(data_ov003_0211e228);
    func_ov003_020f8228(data_ov003_0211e228, (void *) (a0 + 0x564));
}

struct Unkov003_02117438Z {
    /* 00 */ u16 mUnk_00[16];
    /* 20 */ u8 mUnk_20;
};

struct Unkov003_02117438Y {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[2];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[29];
    /* 08c */ struct Unkov003_02117438Z mUnk_8c;
    /* 0ae */ u8 pad_ae[0x2da];
    /* 388 */ u8 mUnk_388[0x4];
};

struct Unkov003_02117438X {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 (*mUnk_30)(...);
};

struct Unkov003_02117438W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117438V {
    /* 00 */ struct Unkov003_02117438W mUnk_00[8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
};

struct Unkov003_02117438U {
    /* 00 */ struct Unkov003_02117438X *mUnk_00;
    /* 04 */ s32 pad_04[37];
    /* 98 */ struct Unkov003_02117438V mUnk_98;
    /* ec */ s32 mUnk_ec;
};

s32 func_ov003_021176f8(...);

void func_ov003_02117438(struct Unkov003_02117438Y *a0) {
    s32 v1 __attribute__((aligned(4)));
    u16 *v3;
    s32 v4;
    struct Unkov003_02117438U *v5;
    struct Unkov003_02117438V *v6;
    struct Unkov003_02117438W *v7;

    ((s32(*)(...)) func_ov003_020d0958)((*(s32 *) &data_ov003_0211e234), a0);
    v1 = 0;
    a0->mUnk_04 = v1;
    a0->mUnk_10 = v1;
    a0->mUnk_14 = v1;
    struct Unkov003_02117438Z *v2 = &a0->mUnk_8c;
    do {
        v2->mUnk_00[v1] = 0xffff;
        v3 = &v2->mUnk_00[v1];
        v1++;
        *(u16 *) ((u8 *) v3 + 0x10) = 0xffff;
    } while (v1 < 8);
    v4 = 0;
    v2->mUnk_20 = v4;
    v5 = *(*(struct Unkov003_02117438U ***) &data_ov003_0211e230);
    v6 = &v5->mUnk_98;
    v6->mUnk_48 = v4;
    v6->mUnk_4e = v4;
    v6->mUnk_4c = v4;
    v6->mUnk_40 = v4;
    v6->mUnk_44 = v4;
    v6->mUnk_4f = v4;
    v6->mUnk_50 = v4;
    v6->mUnk_51 = v4;
    v6->mUnk_52 = v4;
    do {
        v6->mUnk_00[v4].mUnk_00 = 0;
        v7 = &v6->mUnk_00[v4];
        v4++;
        v7->mUnk_04 = 0;
    } while (v4 < 8);
    ((UnkVirtuals *) v5)->func_v12(0, 1);
    v5->mUnk_ec = 0;
    ((s32(*)(...)) func_ov003_021176e4)(a0->mUnk_388);
    func_ov003_021176f8(a0->mUnk_388);
}

struct Unk02001fa4_13 {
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

struct Unk0200e470_12 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_13 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

s32 func_ov003_021176b4(...);

s32 func_ov003_02117518(s32 a0) {
    ((struct Unk0200e470_12 * (*) (...)) func_0200e470)(a0 + 0x564);
    func_ov003_021176b4(a0 + 0x388);
    ((UnkStruct_0200d358 *) (a0 + 0xf4))->UnkStruct_0200d358::~UnkStruct_0200d358();
    ((UnkStruct_0200d254 *) (a0 + 0xd8))->UnkStruct_0200d254::~UnkStruct_0200d254();
    return a0;
}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov003_0211dbc4[];

UnkStruct_0211754c::UnkStruct_0211754c() {}

struct Unkov003_020f7a00_9 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk02052a1c_65 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_65 {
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
    /* 088 */ struct Unk02052a1c_65 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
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
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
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

struct Unk0204f340_9 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk0204f1f8_9 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_9 mUnk_04;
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

struct Unk02010448_9 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ u8 mUnk_1d8[0xe];
    /* 01e6 */ u8 mUnk_1e6;
    /* 01e7 */ u8 pad_1e7[0x5];
    /* 01ec */ u16 mUnk_1ec;
    /* 01ee */ u8 pad_1ee[0x6];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ u8 pad_1f8[0x48];
    /* 0240 */ u16 mUnk_240;
    /* 0242 */ u16 mUnk_242;
    /* 0244 */ s32 mUnk_244;
    /* 0248 */ s32 mUnk_248;
    /* 024c */ u8 mUnk_24c;
    /* 024d */ u8 pad_24d[0xf];
    /* 025c */ u8 mUnk_25c;
    /* 025d */ u8 pad_25d[0x2f];
    /* 028c */ struct Unkov003_020f7a00_9 mUnk_28c;
    /* 0294 */ u8 pad_294[0x34c];
    /* 05e0 */ struct Unk020a1e78 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a1e78 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_65 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x1c28];
    /* 2c3c */ struct Unk020a1e78 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a1e78 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_9 mUnk_36a0;
    /* 3a78 */ struct Unk020a1e78 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a1e78 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a1e78 *mUnk_3e20;
};

struct Unk02010448_9 *func_ov003_021176b4(struct Unk02010448_9 *a0) {
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_9 *func_ov003_021176c8(struct Unk02010448_9 *a0) {
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

void func_ov003_021176e4(struct Unkov003_021176e4 *a0) {
    a0->mUnk_1d4 = 0;
    a0->mUnk_1d8 = 0;
}

void func_ov003_021176f4(s32 a0) {}

struct Unk02010668_23 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_23 *mUnk_2c;
};

struct Unkov003_0211e4dc_24 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668_23 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_021176e4_3 {
    /* 000 */ struct Unkov003_021176f8 *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unk020bd508_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_021176f8 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov003_021176f8(struct Unkov003_021176e4_3 *a0) {
    struct Unk020bd508_3 *v1;
    s32 v2;

    v1 = ((struct Unk020bd508_3 *) &data_020bd508);
    v2 = v1->mUnk_02;
    if ((v2 & 1) != 0) {
        return;
    }
    v1 = (Unk020bd508_3 *) (v2 == 0 ? 0x1ab0 : 0x1aaf);
    func_02010668(a0,
                  ((struct Unk02010668_23 * (*) (...))
                       func_0200e61c)(((struct Unkov003_0211e4dc_24 *) &data_ov003_0211e4dc), v1, 1, 0x45),
                  0);
    ((UnkVirtuals *) a0)->func_v5(1, 0);
    ((UnkVirtuals *) a0)->func_v9(0x100000, 0xc0000);
    a0->mUnk_128 = 1;
    a0->mUnk_130 = 0x2010;
    a0->mUnk_1d4 = a0->mUnk_1d4 | 1;
}

struct Unkov003_021177a0 {
    /* 000 */ struct Unkov003_021177a0B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_021177a0B {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 (*mUnk_34)(...);
};

void func_ov003_021177a0(struct Unkov003_021177a0 *a0, s32 a1) {
    s32 v1;

    if ((a0->mUnk_1d4 & 1) == 0) {
        return;
    }
    v1 = a0->mUnk_1d8;
    switch (v1) {
        case 1:
            if (((UnkVirtuals *) a0)->func_v13() == 0) {
                a0->mUnk_1d4 = a0->mUnk_1d4 | 2;
                a0->mUnk_1d8 = 0;
            }
            break;
        case 3:
            if (((UnkVirtuals *) a0)->func_v13() == 0) {
                a0->mUnk_1d4 = a0->mUnk_1d4 & ~4;
                a0->mUnk_1d8 = 0;
            }
            break;
    }
    func_0201046c((struct Unk0201046cY *) a0, a1);
}

void UnkStruct_0211754c::func_v3() {
    if ((*(s32 *) ((u8 *) this + 0x1d4) & 4) == 0) {
        return;
    }
    func_0201071c((struct Unk0201071c *) this);
}

struct Unkov003_0211784c {
    /* 000 */ struct Unkov003_0211784cB *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_0211784cB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
};

struct Unkov003_0211784cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_0211784c(struct Unkov003_0211784c *a0) {
    s32 v1;
    struct Unkov003_0211784cZ sp0;

    v1 = a0->mUnk_1d4;
    if ((v1 & 1) == 0) {
        return;
    }
    if ((v1 & 8) == 0) {
        return;
    }
    if (*(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) <= 0x80000) {
        return;
    }
    sp0.mUnk_00 = 0xc0000;
    sp0.mUnk_04 = 0x80000;
    ((UnkVirtuals *) a0)->func_v12(&sp0, 0xc000);
    a0->mUnk_1d4 = a0->mUnk_1d4 | 4;
    a0->mUnk_1d8 = 1;
}

struct Unkov003_021178d4_25 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_021178d4B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x24];
    /* 30 */ s32 (*mUnk_30)(...);
};

struct Unkov003_021178d4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_021178d4_25 *func_ov003_021178d4(struct Unkov003_021178d4_25 *a0) {
    struct Unkov003_021178d4Z sp0;

    if ((a0->mUnk_1d4 & 4) == 0) {
        return a0;
    }
    sp0.mUnk_00 = 0x100000;
    sp0.mUnk_04 = 0xc0000;
    ((UnkVirtuals *) a0)->func_v12(&sp0, 0xc000);
    a0->mUnk_1d4 = a0->mUnk_1d4 & ~2;
    a0->mUnk_1d8 = 3;
    return (Unkov003_021178d4_25 *) (3);
}

struct Unkov003_02117930Z {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unkov003_02117930Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov003_02117930X {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117930W {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

struct Unkov003_02117930Y *func_02001d9c(...);
s32 func_020220cc(...);

s32 func_ov003_02117930(struct Unkov003_02117930Z *a0) {
    struct Unkov003_02117930Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 *v5;

    if ((a0->mUnk_1d4 & 2) != 0) {
        v1 = func_02001d9c(((u8 *) &data_020aa19c));
        if (v1->mUnk_0c != 0) {
            v2 = v1->mUnk_06 << 0xc;
            v3 = v1->mUnk_04 << 0xc;
            if (v3 >= 0xc8000 && v3 < 0x100000 && v2 >= 0x88000 && v2 < 0xc0000) {
                v4 = 1;
            } else {
                v4 = 0;
            }
            if (v4 == 1) {
                v5 = (*(struct Unkov003_02117930X *) &data_020bd32c).mUnk_00;
                if (((u32) (v5[(*(struct Unkov003_02117930X *) &data_020bd32c).mUnk_04] << 0x1f) >> 0x1f & 0xff) != 0) {
                    v5 = (s32 *) 0xfb;
                } else {
                    v5 = (s32 *) 0xfd;
                }
                func_020220cc(
                    ((u8 *) &data_020b617c),
                    ((struct Unkov003_02117930W * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v5)->mUnk_2e,
                    0x40);
                return 1;
            }
        }
    }
    return 0;
}

UnkStruct_021179f0::UnkStruct_021179f0() {}

UnkStruct_021179f0::~UnkStruct_021179f0() {}

// non-matching: regs, sched: 13 words differ (first +0xfc)
void func_ov003_02117a18(void) {
    ((s32(*)(...)) func_0206512c)();
    ((s32(*)(...)) func_02009aa0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) GX_SetGraphicsMode)(1, 0, 1);
    ((s32(*)(...)) func_02009dd0)(((s32 *) &data_020aa7a0), 7);
    ((s32(*)(...)) func_02009de4)(((s32 *) &data_020aa7a0), 0x20);
    ((s32(*)(...)) GX_SetBankForBG)(8);
    ((s32(*)(...)) func_02073858)(0x40);
    ((s32(*)(...)) func_02073708)(0x10);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | 0x400;
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) | 0x500;
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 2;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & ~3) | 3;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & ~3) | 1;
    *(vu16 *) 0x400000e = *(vu16 *) 0x400000e & ~3;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1500;
    ((s32(*)(...)) func_02073f6c)(0x100);
    ((s32(*)(...)) GX_SetBankForSubBG)(0x80);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & ~3) | 1;
    *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & ~3) | 2;
    *(vu16 *) 0x400100c = (*(vu16 *) 0x400100c & ~3) | 3;
    *(vu16 *) 0x400100e = *(vu16 *) 0x400100e & ~3;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x1f00;
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 1, 0xf, 0, 0);
    ((s32(*)(...)) G3X_SetClearColor)(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
}

struct Unkov003_02117bc4 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 **mUnk_10;
    /* 14 */ struct Unkov003_02123158 *mUnk_14;
};

struct Unk02002330_16 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14_15 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_15 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14_15 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14_15 mUnk_6400;
};

struct Unk020aa2d4_15 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_16 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_15 mUnk_26c;
};

struct Unkov003_02114138B_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138_2 *mUnk_0c;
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

struct Unk02013730_69 {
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

struct Unkov003_02114138J_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138C_2 *mUnk_0c;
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

struct Unkov003_02114138C_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_69 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138J_2 mUnk_148;
};

struct Unkov003_02114138K_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138D_2 *mUnk_0c;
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

struct Unkov003_02114138D_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_69 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138K_2 mUnk_148;
};

struct Unkov003_02114138L_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138E_2 *mUnk_0c;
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

struct Unkov003_02114138E_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_69 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138L_2 mUnk_148;
};

struct Unkov003_02114138M_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138F_2 *mUnk_0c;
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

struct Unkov003_02114138F_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_69 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138M_2 mUnk_148;
};

struct Unkov003_02114138N_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138G_2 *mUnk_0c;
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

struct Unkov003_02114138G_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_69 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138N_2 mUnk_148;
};

struct Unkov003_02114138O_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138H_2 *mUnk_0c;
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

struct Unkov003_02114138H_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_69 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138O_2 mUnk_148;
};

struct Unkov003_02114138_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_69 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138B_2 mUnk_148;
    /* 1d4 */ struct Unkov003_02114138C_2 mUnk_1d4;
    /* 3a8 */ struct Unkov003_02114138D_2 mUnk_3a8;
    /* 57c */ struct Unkov003_02114138E_2 mUnk_57c;
    /* 750 */ struct Unkov003_02114138F_2 mUnk_750;
    /* 924 */ struct Unkov003_02114138G_2 mUnk_924;
    /* af8 */ struct Unkov003_02114138H_2 mUnk_af8;
    /* ccc */ u8 pad_ccc[0x4];
    /* cd0 */ s32 mUnk_cd0;
    /* cd4 */ u8 pad_cd4[0x4];
    /* cd8 */ s32 mUnk_cd8;
    /* cdc */ s32 mUnk_cdc;
};

struct Unkov003_02101df4_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_021128d0_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_0210baec_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x58];
    /* 5c */ u8 mUnk_5c[0x6c];
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
};

struct Unkov003_02115698_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u8 mUnk_10[0x4c];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02113da0B_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02113da0_2 *mUnk_0c;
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

struct Unkov003_02113da0_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_69 mUnk_b0;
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
    /* 148 */ struct Unkov003_02113da0B_2 mUnk_148;
    /* 1d4 */ u8 mUnk_1d4[0x24c];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unkov003_02123158 {
    /* 0000 */ struct Unkov003_020fff8cB *mUnk_00;
    /* 0004 */ u8 pad_04[0xcf8];
    /* 0cfc */ struct Unkov003_02101df4_2 mUnk_cfc;
    /* 0d14 */ u8 pad_d14[0x10];
    /* 0d24 */ struct Unkov003_0210baec_3 mUnk_d24;
    /* 0df4 */ struct Unkov003_021128d0_2 mUnk_df4;
    /* 0e08 */ struct Unk020a1e78 *mUnk_e08;
    /* 0e0c */ s32 mUnk_e0c;
    /* 0e10 */ s32 mUnk_e10;
    /* 0e14 */ s32 mUnk_e14;
    /* 0e18 */ u8 pad_e18[0x8];
    /* 0e20 */ s32 mUnk_e20;
    /* 0e24 */ u8 mUnk_e24[0x18];
    /* 0e3c */ s32 mUnk_e3c;
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ s32 mUnk_e4c;
    /* 0e50 */ s32 mUnk_e50;
    /* 0e54 */ u8 pad_e54[0xc];
    /* 0e60 */ struct Unkov003_02113da0_2 mUnk_e60;
    /* 128c */ struct Unkov003_02114138_2 mUnk_128c;
    /* 1f6c */ u8 pad_1f6c[0x4];
    /* 1f70 */ struct Unkov003_02115698_3 mUnk_1f70;
    /* 1fd0 */ u8 mUnk_1fd0[0x280];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x20];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ u8 pad_2278[0xc0];
    /* 2338 */ u8 mUnk_2338[0x78];
    /* 23b0 */ s32 mUnk_23b0;
};

struct Unkov003_020fff8cB {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 (*mUnk_18)(...);
};

extern u8 data_ov003_0211dc28[];
extern struct Unkov003_02123158 data_ov003_02123158;
s32 func_ov003_02117cb4(...);

struct Unk02117bc4V {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual int **m6(s32 a);
};
void func_ov003_02117bc4(struct Unkov003_02117bc4 *a0) {
    ((s32(*)(...)) func_02002960)((*(struct Unk020aa2d4_15 **) &data_020aa2d4), 0, ((u8 *) &data_ov003_0211dc98), 0x8f,
                                  data_ov003_0211dc28);
    a0->mUnk_14 = &data_ov003_02123158;
    a0->mUnk_10 = ((struct Unk02117bc4V *) a0->mUnk_14)->m6(5);
    a0->mUnk_14->mUnk_e40 = 5;
    func_0201c65c(&data_020b4da4, 2, 0, 1);
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 5, 0xb, 0x1d, 2);
    func_ov003_02117cb4(a0);
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 2;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & ~3) | 3;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & ~3) | 1;
    *(vu16 *) 0x400000e = *(vu16 *) 0x400000e & ~3;
}

void UnkStruct_021179f0::func_ov003_02117cb4() {
    struct Unkov003_02117cb4Z *v1;
    s32 (***v2)(...);

    mUnk_14->mUnk_2250 = 1;
    v1 = mUnk_14;
    (*v1->mUnk_00)(v1, this);
    v2 = (s32(***)(...)) mUnk_10;
    (*(*v2))(v2, mUnk_14);
    mUnk_14->mUnk_e44 = 5;
}

void UnkStruct_021179f0::func_v12() {
    s32 v1;

    func_020028bc((struct Unk020028bcY *) (*(s32 *) ((u8 *) &data_020aa2d4)));
    func_02002960((struct Unk02002960Z *) (*(s32 *) ((u8 *) &data_020aa2d4)), 0, (u8 *) ((s32) data_ov003_0211dc98),
                  0xc6, (u8 *) ((s32) data_ov003_0211dc38));
    v1 = *(s32 *) ((u8 *) this + 0x14);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x14))(v1);
    *(s32 *) ((u8 *) this + 0x14) = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
    func_0201da34((s32) &data_020b4da4);
}

s32 UnkStruct_021179f0::func_v2() {
    func_0201d5b4((u8 *) &data_020b4da4);
    func_ov003_02117db0((struct Unkov003_02117db0W *) mUnk_14, 0);
}

struct Unkov003_02117d88 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_02117db0D **mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_02117db0 {
    /* 000 */ struct Unkov003_02117db0C *mUnk_00;
    /* 004 */ u8 pad_04[0xe3c];
    /* e40 */ s32 mUnk_e40;
    /* e44 */ s32 mUnk_e44;
    /* e48 */ u8 pad_e48[0x4];
    /* e4c */ s32 mUnk_e4c;
};

struct Unkov003_02117db0C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_02117db0D {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
};

s32 func_ov003_02117db0(struct Unkov003_02117d88 *a0, struct Unkov003_02117db0 *a1) {
    struct Unkov003_02117db0D **v1;
    s32 v2;
    struct Unkov003_02117db0D **v3;
    struct Unkov003_02117db0D **v4;
    struct Unkov003_02117db0D **v6;
    struct Unkov003_02117db0D **v7;
    struct Unkov003_02117db0D **v8;
    s32 v9;

    v1 = a0->mUnk_10;
    v2 = -2;
    if (v1) {
        ((UnkVirtuals *) v1)->func_v6(a1, 1);
    }
    v3 = a0->mUnk_10;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v1(a1, 1);
    }
    ((UnkVirtuals *) a1)->func_v1(1);
    v4 = a0->mUnk_10;
    if (v4) {
        ((UnkVirtuals *) v4)->func_v2(a1, 1);
    }
    s32 v5 = a1->mUnk_e44;
    if (v5 != 0) {
        v6 = (Unkov003_02117db0D **) (((UnkVirtuals *) a1)->func_v6(v5));
        v7 = a0->mUnk_10;
        if (v6 != v7) {
            if (v7) {
                ((UnkVirtuals *) v7)->func_v5(a1);
            }
            a0->mUnk_10 = v6;
            a1->mUnk_e40 = v5;
            v8 = a0->mUnk_10;
            if (v8) {
                ((UnkVirtuals *) v8)->func_v0(a1);
            }
        }
        a1->mUnk_e44 = 0;
    }
    v9 = a1->mUnk_e4c;
    if (v9 >= 0) {
        v2 = v9;
    }
    return v2;
}

void UnkStruct_021179f0::func_v3() {
    func_ov003_02117ed0();
    func_0201dd18((struct Unk0201d6b4 *) ((s32) &data_020b4da4));
}

struct Unkov003_02117ed0 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_02117ed0D **mUnk_10;
    /* 14 */ struct Unkov003_02117ed0C *mUnk_14;
};

struct Unk020ab4a0_19 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unkov003_02117ed0C {
    /* 0000 */ struct Unkov003_02117ed0E *mUnk_00;
    /* 0004 */ u8 mUnk_04[0x2278];
    /* 227c */ s16 mUnk_227c;
    /* 227e */ s16 mUnk_227e;
};

struct Unkov003_02117ed0D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_02117ed0E {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_ov003_02117ed0(struct Unkov003_02117ed0 *a0) {
    struct Unk020ab4a0_19 *v1;
    struct Unkov003_02117ed0C *v2;
    struct Unkov003_02117ed0D **v3;
    s32 v4;
    s32 v5;

    v1 = ((struct Unk020ab4a0_19 *) &data_020ab4a0);
    v2 = a0->mUnk_14;
    G3X_Reset();
    func_0200ce88((struct Unk0200ce64 *) v1);
    func_0200cee4((struct Unk0200ce64 *) v1, (struct Unk0200d0a8 *) v2->mUnk_04);
    ((UnkVirtuals *) v2)->func_v2();
    v3 = a0->mUnk_10;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v3();
    }
    func_0200cf88((struct Unk0200ce64 *) v1);
    v4 = v2->mUnk_227e << 0xc;
    v5 = v2->mUnk_227c << 0xc;
    G3i_OrthoW_(v4, v4 + 0xc0000, v5, v5 + 0x100000, -0x1000, 0x1000, 0x18000, 1, 0);
    *(volatile s32 *) 0x400044c = 0;
    *(volatile s32 *) 0x4000440 = 1;
    func_0200cef8((struct Unk0200ce64 *) v1);
    *(volatile s32 *) 0x4000540 = 1;
}

void UnkStruct_021179f0::func_v4() {
    struct Unkov003_02117fb4Z **v1;

    v1 = (struct Unkov003_02117fb4Z **) mUnk_14;
    (*v1)->mUnk_0c(v1);
}
