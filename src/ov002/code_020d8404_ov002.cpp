#include "main/code_0205c3a4.h"
#include "ov002/code_020d8404_ov002.h"
#include "code_0208d024.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02055f40.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020fa5ac.h"
#include "main/code_0205ea50.h"
#include "main/code_0205dd9c.h"
#include "code_02079fa8.h"
#include "unk_virtuals.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020e9be0.h"
#include "main/code_0200e724.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_0205c43c.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_02062d28.h"

u8 data_ov002_02128b18[20];
u8 data_ov002_02128b94[20];
u8 data_ov002_02128fc0[88];
u8 data_ov002_02129018[4];
u8 data_ov002_0212901c[4];
u8 data_ov002_02129020[4];
u8 data_ov002_02129024[4];
u8 data_ov002_02129034[12];
u8 data_ov002_02129040[4];
u8 data_ov002_02129050[104];
u8 data_ov002_021290c4[112];
u8 data_ov002_02129140[116];
u8 data_ov002_021291c0[12];
u8 data_ov002_02129234[16];
u8 data_ov002_02129244[4];

void *CFieldContext::func_v14(s32 a1) {
    switch (a1) {
        case 1:
            return &data_ov002_02126158;
        case 2:
            return &data_ov002_021261ec;
        case 3:
            return &data_ov002_02128ae0;
        case 4:
            return &data_ov002_02128afc;
        case 5:
            return data_ov002_02128b18;
        case 6:
            return data_ov002_02128b94;
        case 7:
            return &data_ov002_02128c10;
        case 8:
            return data_ov002_02128fc0;
        case 9:
            return data_ov002_02129018;
        case 0xd:
            return data_ov002_0212901c;
        case 0xe:
            return data_ov002_02129020;
        case 0xf:
            return data_ov002_02129024;
        case 0x10:
            return data_ov002_02129034;
        case 0x17:
            return data_ov002_02129040;
        case 0x11:
            return data_ov002_02129050;
        case 0x12:
            return data_ov002_021290c4;
        case 0x13:
            return data_ov002_02129140;
        case 0x14:
            return data_ov002_021291c0;
        case 0x15:
            return data_ov002_02129234;
        case 0x16:
            return data_ov002_02129244;
    }
    return 0;
}

s32 func_ov002_020d8568(struct Unkov002_020d8568Z *a0, u8 *a1, s32 a2, s32 a3) {
    func_ov002_020d85bc((struct Unkov002_020d85bcZ *) a0);
    MI_CpuCopy8(a1, a0->mUnk_218c, GetStringLength(a1));
    a0->mUnk_21ac = a2;
    a0->mUnk_21b0 = a3;
    return 1;
}

void *func_ov002_020d85b0(s32 a0) {
    return (void *) (a0 + 0x218c);
}

void func_ov002_020d85bc(struct Unkov002_020d85bcZ *a0) {
    MI_CpuFill8(a0->mUnk_218c, 0, 0x20);
    a0->mUnk_21ac = 1;
}

struct Unkov002_020d85e8Z {
    /* 0000 */ s32 pad_00[2036];
    /* 1fd0 */ u8 mUnk_1fd0[0x1b8];
    /* 2188 */ s32 mUnk_2188;
    /* 218c */ s32 pad_218c[73];
    /* 22b0 */ s32 mUnk_22b0;
    /* 22b4 */ s32 pad_22b4[47];
    /* 2370 */ s32 mUnk_2370;
    /* 2374 */ s32 mUnk_2374;
    /* 2378 */ s32 mUnk_2378;
};

typedef s32 (*FN)(...);

void func_ov002_020d85e8(struct Unkov002_020d85e8Z *a0, s32 a1) {
    CBinaryFileLoadManage *v1;
    Unk0205f364 *v2;

    a0->mUnk_22b0 = a1;
    v1 = data_020aa2d4;
    v2 = ((UnkStruct_020bd3f4 *) data_020bd3f4)->func_0205f364(a1);
    v1->func_v0(a0->mUnk_1fd0, v2->mUnk_02 + 0x47d, a0->mUnk_2370, 0);
    ((Unk02009064 *) a0->mUnk_2378)->func_0200925c(v2->mUnk_03 + 0x1000003, (struct Unk0200bb78 **) a0->mUnk_2374);
    data_020aa770.func_0200916c((struct Unk02009064 *) a0->mUnk_2378);
    a0->mUnk_2188 = v2->mUnk_03 + 0x1000003;
}

struct Unk02012ae0_56 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_56 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_55 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_55 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_56 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_55 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_56 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a00_55 mUnk_104[22];
    /* 1b4 */ Unk020bd31c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_55 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ Unkov003_0211e4dc mUnk_260;
    /* 298 */ struct Unk02012ae0_56 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unkov002_020ffae4_11 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov002_020ffbe0 *mUnk_04;
};

struct Unkov002_020d4140_7 {
    /* 0000 */ struct Unkov002_020d8200 *mUnk_00;
    /* 0004 */ u8 pad_04[0x124];
    /* 0128 */ Unk020bd31c *mUnk_128;
    /* 012c */ Unk020bd31c *mUnk_12c;
    /* 0130 */ struct Unkov002_020ea270 mUnk_130;
    /* 0c3c */ u8 pad_c3c[0x11c0];
    /* 1dfc */ Unkov003_0211e4dc mUnk_1dfc;
    /* 1e34 */ Unkov003_0211e4dc mUnk_1e34;
    /* 1e6c */ Unkov003_0211e4dc mUnk_1e6c;
    /* 1ea4 */ Unkov003_0211e4dc mUnk_1ea4;
    /* 1edc */ Unkov003_0211e4dc mUnk_1edc;
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ u8 pad_1f18[0x18];
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ u8 pad_1f34[0x4];
    /* 1f38 */ struct Unk020c15a8 *mUnk_1f38;
    /* 1f3c */ struct Unk020c15a8 *mUnk_1f3c;
    /* 1f40 */ s32 mUnk_1f40;
    /* 1f44 */ struct Unkov002_02129960B **mUnk_1f44;
    /* 1f48 */ struct Unkov002_02129980 *mUnk_1f48;
    /* 1f4c */ u8 pad_1f4c[0x4c];
    /* 1f98 */ struct Unk0202a2e0_55 mUnk_1f98;
    /* 1fa0 */ u8 mUnk_1fa0[0x18];
    /* 1fb8 */ u8 mUnk_1fb8[0x18];
    /* 1fd0 */ struct Unk02001fa4_56 mUnk_1fd0;
    /* 2284 */ u8 pad_2284[0x2c];
    /* 22b0 */ s32 mUnk_22b0;
    /* 22b4 */ s32 mUnk_22b4;
    /* 22b8 */ u16 mUnk_22b8;
    /* 22ba */ u8 pad_22ba[0x2];
    /* 22bc */ struct Unkov002_020ffae4_11 mUnk_22bc;
    /* 22c4 */ Unkov003_0211e4dc mUnk_22c4;
    /* 22fc */ struct Unkov002_020d4f3cB *mUnk_22fc;
    /* 2300 */ u8 pad_2300[0x20];
    /* 2320 */ s32 mUnk_2320;
    /* 2324 */ s32 mUnk_2324;
    /* 2328 */ s32 mUnk_2328;
    /* 232c */ u8 pad_232c[0x1c];
    /* 2348 */ struct Unk0200bb78 **mUnk_2348;
    /* 234c */ struct Unkov002_020d4140C *mUnk_234c;
    /* 2350 */ struct Unkov002_020d4140C *mUnk_2350;
    /* 2354 */ u8 pad_2354[0x4];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x3];
    /* 235c */ struct Unk0200bb78 *mUnk_235c;
    /* 2360 */ struct Unk0200bb78 *mUnk_2360;
    /* 2364 */ struct Unk0200bb78 *mUnk_2364;
    /* 2368 */ struct Unkov002_020d4140C *mUnk_2368;
    /* 236c */ struct Unk0200bb78 **mUnk_236c;
    /* 2370 */ struct Unk0200bb78 **mUnk_2370;
    /* 2374 */ struct Unk0200bb78 **mUnk_2374;
    /* 2378 */ Unk020bd31c *mUnk_2378;
    /* 237c */ struct Unkov002_0210dc74B **mUnk_237c;
    /* 2380 */ u8 pad_2380[0x3320];
    /* 56a0 */ u8 mUnk_56a0[0x4];
};

void func_ov002_020d8698(struct Unkov002_020d4140_7 *a0, s32 a1) {
    Unk0205f364 *v1;
    s32 v2;

    a0->mUnk_22b0 = a1;
    v1 = ((UnkStruct_020bd3f4 *) data_020bd3f4)->func_0205f364(a1);
    v2 = data_020bd32c.func_0205e9f4()->mUnk_00 >> 8;
    func_02079fa8(data_020bd32c.func_0205e9f4(), a0->mUnk_2370);
    func_0200200c((struct Unk0200200cZ *) &a0->mUnk_1fd0, a0->mUnk_2370, v2, 1);
    ((Unk02009064 *) a0->mUnk_2378)->func_0200925c(v1->mUnk_03 + 0x1000003, a0->mUnk_2374);
    data_020aa770.func_0200916c((struct Unk02009064 *) a0->mUnk_2378);
    a0->mUnk_1fd0.mUnk_1b8 = v1->mUnk_03 + 0x1000003;
}

void func_ov002_020d8744(struct Unkov002_020d8744Z *a0) {
    ((CBinaryFile *) a0->mUnk_1fd0)->func_02002150();
    if (a0->mUnk_2188 == -1) {
        return;
    }
    data_020aa770.func_020091ec((struct Unk02009064 *) a0->mUnk_2378);
    a0->mUnk_2188 = -1;
    ((Unk02009064 *) a0->mUnk_2378)->func_02009338();
}

void func_ov002_020d8794(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov002_020d8794 *p;

    p = (struct Unkov002_020d8794 *) a0;
    p->mUnk_2224[a1].mUnk_04_0 = 1;
    p->mUnk_2224[a1].mUnk_04_1 = a4;
    p->mUnk_2224[a1].mUnk_00 = a2;
    p->mUnk_2224[a1].mUnk_02 = a3;
}

void func_ov002_020d87d4(Unkov002_020d87d4X *a0) {
    u32 v1 __attribute__((aligned(4)));
    Unkov002_020d87d4Y *v2;
    Unkov002_020d87d4Z *v3;

    if (a0->mUnk_2264 != 0) {
        return;
    }
    v1 = 0;
    v2 = &a0->mUnk_2228;
    do {
        v2->mUnk_00 &= ~1;
        v2++;
        v3 = &a0->mUnk_00[v1];
        ((struct Unkov002_020d8794 *) v3)->mUnk_2224[0].mUnk_00 = 0;
        v1++;
        ((struct Unkov002_020d8794 *) v3)->mUnk_2224[0].mUnk_02 = 0;
    } while (v1 < 8);
    a0->mUnk_2264 = 1;
}

void func_ov002_020d8830(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov002_020d8794 *p;

    p = (struct Unkov002_020d8794 *) a0;
    p->mUnk_2268[a1].mUnk_04_0 = 1;
    p->mUnk_2268[a1].mUnk_04_1 = a4;
    p->mUnk_2268[a1].mUnk_00 = a2;
    p->mUnk_2268[a1].mUnk_02 = a3;
}

void func_ov002_020d8870(Unkov002_020d8870X *a0) {
    u32 v1 __attribute__((aligned(4)));
    Unkov002_020d8870Y *v2;
    Unkov002_020d8870Z *v3;

    if (a0->mUnk_22a8 != 0) {
        return;
    }
    v1 = 0;
    v2 = &a0->mUnk_226c;
    do {
        v2->mUnk_00 &= ~1;
        v2++;
        v3 = &a0->mUnk_00[v1];
        ((struct Unkov002_020d8794 *) v3)->mUnk_2268[0].mUnk_00 = 0;
        v1++;
        ((struct Unkov002_020d8794 *) v3)->mUnk_2268[0].mUnk_02 = 0;
    } while (v1 < 8);
    a0->mUnk_22a8 = 1;
}

s32 CFieldContext::func_v21(s32 a1) {
    return data_020bd32c.func_0205d7a0() & 0xff;
}

s32 CFieldContext::func_v22(s32 a1) {
    return (data_020bd32c.func_0205c3a4_inline()->mUnk_3d ^ data_020bd32c.func_0205c3a4_inline()->mUnk_1ded) & 0xff;
}

s32 CFieldContext::func_v23() {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_3e;
}

s32 CFieldContext::func_v24() {
    return data_020bd32c.func_0205d7fc() & 0xff;
}

void CFieldContext::func_v25(s32 a1, s32 a2) {
    mUnk_2184->func_ov002_020d4140_inline(a1);
}

void CFieldContext::func_v26(s32 a1, s32 a2) {
    func_0205d3ac(&data_020bd32c, a1);
    mUnk_2184->func_0205a2a8(a1, 1);
}

void CFieldContext::func_v27(s32 a1) {
    data_020bd32c.func_0205c3a4_inline()->mUnk_3e = a1;
}

void CFieldContext::func_v28() {}

s32 CFieldContext::func_v30() {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_1df4;
}

struct Unkov002_020d89dc {
    /* 0000 */ struct Unkov002_020d89dcB *mUnk_00;
    /* 0004 */ u8 pad_04[0x124];
    /* 0128 */ struct Unkov002_020d8b90B *mUnk_128;
    /* 012c */ u8 pad_12c[0x1e04];
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ u8 pad_1f34[0x30];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ u8 pad_1f68[0xc];
    /* 1f74 */ Unk0203f8f4Z mUnk_1f74;
};

struct Unkov002_020d89dcB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 CFieldContext::func_v20() {
    struct Unkov002_020d89dc *a0 = (struct Unkov002_020d89dc *) this;
    s32 v1;
    struct Unk0203f478B *v2;
    Unk0203f8f4Z *v3;
    CMapPlacementDataLayerFloorAttribute *v4;
    CFieldPlayer *v5;
    s32 v6;

    v1 = 0;
    v2 = (struct Unk0203f478B *) data_020b7954.func_0203f478(a0->mUnk_1f30);
    if (v2) {
        v3 = &a0->mUnk_1f74;
        v1 = v2->mUnk_6c[0];
        if (v3 && (v4 = (CMapPlacementDataLayerFloorAttribute *) func_0203fdd8(v3, 8))) {
            v5 = func_v11(-1);
            v6 = (v4)->func_02040d1c((v4)->func_02040df8((struct Unk02040860 *) v5->func_v11()));
            if (v6 >= 0 && v6 <= 0xe) {
                v1 = v2->mUnk_6c[v6];
            } else if (v6 <= 0x16) {
                v1 = v2->mUnk_7b;
            } else if (v6 <= 0x1e) {
                v1 = v2->mUnk_7c;
            } else if (v6 == 0x1f) {
                v1 = v2->mUnk_7a;
            }
        }
    }
    return v1;
}

s32 func_ov002_020d8a9c(struct Unkov002_020d8a9cZ *a0, struct Unkov002_020d8a9cY *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a2;
    v2 = a0->mUnk_124 - a1->mUnk_04;
    v3 = func_02003228(a0->mUnk_120 - a1->mUnk_00);
    v4 = func_02003228(v2);
    if (v3 < a4 << 0xc && v4 < a4 << 0xc) {
        v5 = func_02003108(v3, v4);
        v6 = v5 >> 0xc;
        if (a3 >= v5 >> 0xc) {
            v1 = 0x7f;
        } else if (v6 < a4) {
            v1 += (0x7f - v1) * (a4 - v6) / (a4 - a3);
        }
    }
    return v1;
}

void func_ov002_020d8b24(s32 a0, s32 a1, s32 a2) {
    data_020bd32c.func_0205c3a4_inline()->mUnk_1df8.Set(a1, a2);
}

s32 func_ov002_020d8b50(s32 a0) {
    return *(s16 *) &data_020bd32c.func_0205c3a4_inline()->mUnk_1df8;
}

s32 func_ov002_020d8b70(s32 a0) {
    return ((s16 *) &data_020bd32c.func_0205c3a4_inline()->mUnk_1df8)[1];
}

struct Unkov002_020d8b90B {
    /* 000 */ u8 pad_00[0x828];
    /* 828 */ s32 mUnk_828;
};

s32 CFieldContext::func_v16() {
    struct Unkov002_020d89dc *a0 = (struct Unkov002_020d89dc *) this;
    struct Unkov002_020d8b90B *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_128;
    v3 = a0->mUnk_1f64;
    if (v1 && (v2 = v1->mUnk_828) != 0) {
        v3 &= ~0x3c;
    }
    return v3;
}

CFieldWildPokemon *CFieldContext::func_v34() {
    return new CFieldWildPokemon();
}

void CFieldContext::func_ov002_020d8bd0() {
    ((UnkStruct_020ea1a0 *) (func_v13(-1)))->func_ov002_020ea670();
    {
        CFieldPartyManage b1;
        func_02012ae0((CActorManage *) func_ov002_020d4ccc());
    }
    mUnk_12c->func_v7();
    func_0200e978((struct Unk0200e724Z *) &mUnk_1e34);
    {
        CFieldPartyNpcManage b0;
        func_02012ae0((CActorManage *) func_ov002_020d4cd8());
    }
    func_ov002_020da31c();
}

UnkStruct_020ea1a0 *CFieldContext::func_v13(s32 a1) {
    return (UnkStruct_020ea1a0 *) &mUnk_130;
}

void CFieldActor::func_v7() {
    CActorEffect *v2;

    mUnk_04_0 = 0;
    for (s32 v1 = 0; v1 < 4; v1++) {
        v2 = (CActorEffect *) mUnk_5b0[v1];
        if (v2) {
            v2->func_v23(0);
        }
    }
}
