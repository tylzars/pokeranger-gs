#include "ov023/code_020d00c0_ov023.h"
#include "main/code_02096684.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0200da64.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073f6c.h"
#include "code_02073ec4.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d26bc.h"
#include "fx_mtx44.h"
#include "code_02071984.h"
#include "geometry_matrix_commands.h"
#include "unk_virtuals.h"
#include "main/code_0200fbcc.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "ov023/code_020d7d58.h"
#include "ov023/code_020d59f4.h"
#include "main/code_0205787c.h"
#include "main/code_02023108.h"
#include "ov023/code_020d1a58.h"
#include "main/code_0200e724.h"
#include "ov023/code_020d641c_ov023.h"
#include "main/code_0205aab0.h"
#include "main/code_0205c000.h"
#include "main/code_02022580.h"
#include "ov023/code_020d4068.h"

struct Unk02022414;
struct Unk02022d24Y_2;
struct Unk02022d24Z_2;
struct UnkStruct_020287f4;
struct Unkov023_020d40b8X;
void func_020225a0(struct Unk02022414 *a0, s32 a1);
void func_02022d24(struct Unk02022d24Z_2 *a0, struct Unk02022d24Y_2 *a1);
void func_02022ffc(UnkStruct_020287f4 *a0);
s32 func_ov023_020d40b8(CWaterShotObjectManage *a0);

Unk020c20cc data_ov023_020d8c80[97] = {
    (Unk020c20cc) func_ov023_020d12f8,
    (Unk020c20cc) func_ov023_020d1330,
    (Unk020c20cc) func_ov023_020d134c,
    (Unk020c20cc) func_ov023_020d1368,
    (Unk020c20cc) func_ov023_020d1390,
    (Unk020c20cc) func_ov023_020d13bc,
    (Unk020c20cc) func_ov023_020d13e8,
    (Unk020c20cc) func_ov023_020d1404,
    (Unk020c20cc) func_ov023_020d141c,
    (Unk020c20cc) func_ov023_020d1438,
    (Unk020c20cc) func_ov023_020d1454,
    (Unk020c20cc) func_ov023_020d1478,
    (Unk020c20cc) func_ov023_020d14c8,
    (Unk020c20cc) func_ov023_020d14e0,
    (Unk020c20cc) func_ov023_020d14fc,
    (Unk020c20cc) func_ov023_020d1510,
    (Unk020c20cc) func_ov023_020d1528,
    (Unk020c20cc) func_ov023_020d1544,
    (Unk020c20cc) func_ov023_020d1570,
    (Unk020c20cc) func_ov023_020d1598,
    (Unk020c20cc) func_ov023_020d15b4,
    (Unk020c20cc) func_ov023_020d15e0,
    (Unk020c20cc) func_ov023_020d15fc,
    (Unk020c20cc) func_ov023_020d163c,
    (Unk020c20cc) func_ov023_020d16a4,
    (Unk020c20cc) func_ov023_020d16fc,
    (Unk020c20cc) func_ov023_020d1754,
    (Unk020c20cc) func_ov023_020d1788,
    (Unk020c20cc) func_ov023_020d17ac,
    (Unk020c20cc) func_ov023_020d17dc,
    (Unk020c20cc) func_ov023_020d17fc,
    (Unk020c20cc) func_ov023_020d184c,
    (Unk020c20cc) func_ov023_020d1894,
    (Unk020c20cc) func_ov023_020d18dc,
    (Unk020c20cc) func_ov023_020d1910,
    (Unk020c20cc) func_ov023_020d194c,
    (Unk020c20cc) func_ov023_020d19a0,
    (Unk020c20cc) func_ov023_020d19b4,
    (Unk020c20cc) func_ov023_020d1a10,
    (Unk020c20cc) func_ov023_020d1a34,
    (Unk020c20cc) func_ov023_020d1a58,
    (Unk020c20cc) func_ov023_020d1a80,
    (Unk020c20cc) func_ov023_020d1aa8,
    (Unk020c20cc) func_ov023_020d1ad8,
    (Unk020c20cc) func_ov023_020d1afc,
    (Unk020c20cc) func_ov023_020d1b20,
    (Unk020c20cc) func_ov023_020d1b44,
    (Unk020c20cc) func_ov023_020d1b68,
    (Unk020c20cc) func_ov023_020d1b8c,
    (Unk020c20cc) func_ov023_020d1bb8,
    (Unk020c20cc) func_ov023_020d1bfc,
    (Unk020c20cc) func_ov023_020d1c24,
    (Unk020c20cc) func_ov023_020d1c5c,
    (Unk020c20cc) func_ov023_020d1c84,
    (Unk020c20cc) func_ov023_020d1ca4,
    (Unk020c20cc) func_ov023_020d1cc8,
    (Unk020c20cc) func_ov023_020d1d98,
    (Unk020c20cc) func_ov023_020d1df0,
    (Unk020c20cc) func_ov023_020d1e34,
    (Unk020c20cc) func_ov023_020d1e60,
    (Unk020c20cc) func_ov023_020d1e88,
    (Unk020c20cc) func_ov023_020d1eb8,
    (Unk020c20cc) func_ov023_020d1ee0,
    (Unk020c20cc) func_ov023_020d1f04,
    (Unk020c20cc) func_ov023_020d1f38,
    (Unk020c20cc) func_ov023_020d1fa8,
    (Unk020c20cc) func_ov023_020d1fcc,
    (Unk020c20cc) func_ov023_020d1ff0,
    (Unk020c20cc) func_ov023_020d2018,
    (Unk020c20cc) func_ov023_020d2044,
    (Unk020c20cc) func_ov023_020d205c,
    (Unk020c20cc) func_ov023_020d2080,
    (Unk020c20cc) func_ov023_020d2098,
    (Unk020c20cc) func_ov023_020d20b0,
    (Unk020c20cc) func_ov023_020d20cc,
    (Unk020c20cc) func_ov023_020d20e4,
    (Unk020c20cc) func_ov023_020d20fc,
    (Unk020c20cc) func_ov023_020d2114,
    (Unk020c20cc) func_ov023_020d212c,
    (Unk020c20cc) func_ov023_020d215c,
    (Unk020c20cc) func_ov023_020d217c,
    (Unk020c20cc) func_ov023_020d21c8,
    (Unk020c20cc) func_ov023_020d2204,
    (Unk020c20cc) func_ov023_020d2220,
    (Unk020c20cc) func_ov023_020d2240,
    (Unk020c20cc) func_ov023_020d225c,
    (Unk020c20cc) func_ov023_020d2278,
    (Unk020c20cc) func_ov023_020d2294,
    (Unk020c20cc) func_ov023_020d22ac,
    (Unk020c20cc) func_ov023_020d22c8,
    (Unk020c20cc) func_ov023_020d22e4,
    (Unk020c20cc) func_ov023_020d2300,
    (Unk020c20cc) func_ov023_020d231c,
    (Unk020c20cc) func_ov023_020d2338,
    (Unk020c20cc) func_ov023_020d2354,
    (Unk020c20cc) func_ov023_020d2374,
    NULL,
};

CWaterScene::CWaterScene() {}

const u8 data_ov023_020d8878[12] = {7, 7, 8, 8, 8, 7, 8, 7, 9, 0, 0, 0};
u8 data_ov023_020d8b8c[16] = "LoadResource";
u8 data_ov023_020d8bac[16] = "ReleaseResource";
u8 data_ov023_020d8bfc[16] = {0x57, 0x61, 0x74, 0x65, 0x72, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0};

CWaterScene::~CWaterScene() {}

struct Unk020b61b0_24 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

void CWaterScene::func_v9() {
    func_0206512c();
    func_02009aa0((s32 *) (((s32 *) &data_020aa7a0)));
    GX_SetGraphicsMode(1, 0, 1);
    func_02009dd0((s32 *) (((s32 *) &data_020aa7a0)), 3);
    func_02009de4((s32 *) (((s32 *) &data_020aa7a0)), 0x20);
    GX_SetBankForBG(0xc);
    func_02073858(0x40);
    func_02073708(0x10);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x4000008 = *(vu16 *) 0x4000008 & ~3;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & ~3) | 1;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & ~3) | 2;
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & ~3) | 3;
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0x1f00;
    GXS_SetGraphicsMode(0);
    func_02073f6c(0x100);
    GX_SetBankForSubBG(0x80);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & ~3) | 1;
    *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & ~3) | 2;
    *(vu16 *) 0x400100c = (*(vu16 *) 0x400100c & ~3) | 3;
    *(vu16 *) 0x400100e = *(vu16 *) 0x400100e & ~3;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    G2x_SetBlendAlpha_((vu16 *) (0x4000050), 1, 0xf, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    func_020225a0((struct Unk02022414 *) ((struct Unk020b61b0_24 *) &data_020b61b0), 0);
    func_020225a0((struct Unk02022414 *) ((struct Unk020b61b0_24 *) &data_020b61b0), 1);
}

void func_ov023_020d0690(CWaterContext *a0);
void func_ov023_020d08c0(CWaterContext *a0);

extern u8 data_ov023_020d8b8c[];

void CWaterScene::func_v10() {
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, ((u8 *) &data_ov023_020d8bfc), 0x90, data_ov023_020d8b8c);
    mUnk_14 = &data_ov023_020d9470;
    func_ov023_020d0314();
    func_020224f0(((struct Unk020b61b0_24 *) &data_020b61b0), 0, 0x1e, 0);
    func_020224f0(((struct Unk020b61b0_24 *) &data_020b61b0), 1, 0x1e, 0);
}

void CWaterScene::func_ov023_020d0314() {
    func_02065930(5, (u8 *) data_ov023_020d8c80);
    data_020b617c.func_02021c8c();
    data_020b617c.func_02021d6c(0xb0);
    data_020b617c.func_02021c30(0);
    func_ov023_020d0690(mUnk_14);
    func_ov023_020d08c0(mUnk_14);
    mUnk_10 = (CWaterState *) mUnk_14->func_v1(3);
    mUnk_14->mUnk_184c = 3;
    mUnk_10->func_v0((struct Unkov023_020d2654 *) mUnk_14);
    mUnk_14->mUnk_1850 = 0;
}

void CWaterScene::func_v12() {
    func_020028bc((struct Unk020028bcY *) data_020aa2d4);
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, (u8 *) ((s32) data_ov023_020d8bfc), 0xcc,
                  (u8 *) ((s32) data_ov023_020d8bac));
    func_ov023_020d09d8(mUnk_14);
    mUnk_14 = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
}

s32 CWaterScene::func_v2() {
    func_ov023_020d0434(this, mUnk_14, 0);
}

void func_ov023_020d0b34(CWaterContext *a0, s32 a1, s32 a2);

s32 func_ov023_020d0434(CWaterScene *a0, CWaterContext *a1, s32 a2) {
    CWaterState *v1;
    s32 v2;
    CWaterState *v3;
    s32 v4;
    CWaterState *v5;
    CWaterState *v6;
    CWaterState *v7;
    s32 v8;

    v1 = a0->mUnk_10;
    v2 = -2;
    if (v1) {
        ((UnkVirtuals *) v1)->func_v1(a1, 1);
    }
    func_ov023_020d0b34(a1, 1, a2);
    v3 = a0->mUnk_10;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v2(a1, 1);
    }
    v4 = a1->mUnk_1850;
    if (v4 != 0) {
        v5 = (CWaterState *) a1->func_v1(v4);
        v6 = a0->mUnk_10;
        if (v5 != v6) {
            if (v6) {
                (*(s32(***)(...)) v6)[4](v6, a1);
            }
            a0->mUnk_10 = v5;
            a1->mUnk_184c = v4;
            v7 = a0->mUnk_10;
            if (v7) {
                v7->func_v0((struct Unkov023_020d2654 *) a1);
            }
        }
        a1->mUnk_1850 = 0;
    }
    v8 = a1->mUnk_1858;
    if (v8 >= 0) {
        v2 = v8;
    }
    return v2;
}

void CWaterState::func_v2() {}

void CWaterScene::func_v3() {
    func_ov023_020d053c(this);
}

struct Unk020ab4a0_12 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

s32 func_02071960(...);

void func_ov023_020d053c(CWaterScene *a0) {
    struct Unk020ab4a0_12 *v1;
    CWaterContext *v2;
    CWaterState *v3;
    void *v4;
    u8 sp50[64];
    u8 sp10[64];

    v1 = ((struct Unk020ab4a0_12 *) &data_020ab4a0);
    v2 = a0->mUnk_14;
    G3X_Reset();
    func_0200ce88((struct Unk0200ce64 *) v1);
    func_0200cee4((struct Unk0200ce64 *) v1, (struct Unk0200d0a8 *) &v2->mUnk_04);
    func_ov023_020d0ca8(v2);
    v3 = a0->mUnk_10;
    if (v3) {
        v3->func_v3();
    }
    MTX_OrthoW(0, 0x100000, 0, 0xc0000, -0x1000, 0x1000, 0x18000, (MtxFx44 *) sp50);
    func_02071960(sp10, -0x1000, 0);
    v4 = sp50;
    func_02071984((const MtxFx44 *) v4, (const MtxFx44 *) sp10, (MtxFx44 *) v4);
    *(volatile s32 *) 0x4000440 = 0;
    G3_LoadMtx44(sp50);
    *(volatile s32 *) 0x400044c = 0;
    *(volatile s32 *) 0x4000440 = 1;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000;
    func_0200d0a8((struct Unk0200d0a8 *) &v2->mUnk_04);
    *(volatile s32 *) 0x400044c = 0;
    func_0200cef8((struct Unk0200ce64 *) v1);
    *(volatile s32 *) 0x4000540 = 1;
}

void CWaterScene::func_v4() {
    func_ov023_020d0d94(mUnk_14);
}

void CWaterScene::func_v7(s32 a1) {
    CWaterContext *v1 = mUnk_14;
    if (!v1) {
        return;
    }
    v1->func_v0();
}

struct Unkov023_020d0690U {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov023_020d0690T {
    /* 00 */ s32 mUnk_00[15];
    /* 3c */ u8 pad_3c[0x2];
    /* 3e */ struct Unkov023_020d0690U mUnk_3e[1];
};

extern CWaterEnemyObjectManage data_ov023_020db2d4;
extern CWaterShotObjectManage data_ov023_020db2f8;
extern CWaterEnvEffectManage data_ov023_020db480;

void func_ov023_020d0690(CWaterContext *a0) {
    CActorManage *v1;
    CActorManage *v2;
    CActorManage *v3;
    s32 v4;
    CPlayerGauge *v5;
    CPlayerGauge *v6;
    s32 v7;
    CPlayerGauge *v8;

    a0->mUnk_1864 = &data_ov023_020db2d4;
    a0->mUnk_1868 = &data_ov023_020db2f8;
    a0->mUnk_186c = &data_ov023_020db480;
    func_ov023_020d0e80((s32) a0);
    data_ov023_020d9460 = (struct Unkov023_020d0690V *) a0;
    func_0200e4f0((struct Unk0200e724Z *) &a0->mUnk_1814, 0x40);
    v1 = a0->mUnk_1864;
    v1->func_v3(0x10);
    v2 = a0->mUnk_1868;
    v2->func_v3(0x10);
    v3 = a0->mUnk_186c;
    v3->func_v3(0x40);
    a0->mUnk_1854 = 7;
    a0->mUnk_96c.mUnk_04 = -1;
    a0->mUnk_1858 = -1;
    a0->mUnk_1874 = -1;
    v4 = 0x6aa;
    if (((u32) (((struct Unkov023_020d0690T *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04] << 0x1f) >> 0x1f &
         0xff) != 0) {
        v4 += 0xb;
    }
    a0->mUnk_18.func_02010668(
        (void *) (s32) func_0200e724((struct Unk0200e724Z *) &a0->mUnk_1814, v4, 7, 5, 0, 0, 0, 0, 0, 0), 0);
    a0->mUnk_18.mUnk_08 = 0;
    func_ov023_020d6eec(&a0->mUnk_18, (s32) 0, (s32) 0);
    v5 = new CPlayerGauge();
    a0->mUnk_1870 = v5;
    a0->mUnk_1870->func_02058300(1, (struct UnkStruct_020dad98 *) &a0->mUnk_1814, 0);
    a0->mUnk_1870->func_020586c8();
    v6 = a0->mUnk_1870;
    v7 = a0->mUnk_18.mUnk_730;
    v6->func_ov002_020d4140_inline(v7);
    a0->mUnk_1870->func_0205a2a8(a0->mUnk_18.mUnk_72c, 0);
    func_0205a4dc(a0->mUnk_1870, 0, -0xa8000);
    func_0205a38c((struct Unk0205a38cZ *) a0->mUnk_1870,
                  ((struct Unkov023_020d0690T *) data_020bd32c.mUnk_00)->mUnk_3e[data_020bd32c.mUnk_04].mUnk_00);
    v8 = a0->mUnk_1870;
    v8->mUnk_1618 = 0;
    v8->func_0205a3a4(1);
    func_0205a828((CPlayerGauge *) v8, 1);
    func_02022d24((struct Unk02022d24Z_2 *) &data_020b6468, 0);
    func_02022ffc((UnkStruct_020287f4 *) &data_020b6468);
}

extern const u8 data_ov023_020d8878[];

void func_ov023_020d08c0(CWaterContext *a0) {
    s32 v1;
    CActorDataManage *v2;
    s32 v3;

    func_ov023_020d800c(&a0->mUnk_1634);
    v1 = 0;
    v2 = &a0->mUnk_1814;
    do {
        func_0200e724((struct Unk0200e724Z *) v2, v1 + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
        v1++;
    } while (v1 <= 0xa);
    func_0200e724((struct Unk0200e724Z *) v2, 0x18d6, -1, 5, 0, 0, 0, 0, 0, 0);
    func_ov023_020d33a0((struct Unkov023_020d33a0Z *) a0->mUnk_1864);
    func_ov023_020d40b8((CWaterShotObjectManage *) a0->mUnk_1868);
    func_ov023_020d7a78((struct Unkov023_020d7a78X *) a0->mUnk_186c, (s32) v2);
    v3 = data_020bd504.mUnk_00;
    func_ov023_020d7e3c((s32) &a0->mUnk_1878, (s32) (v3 + 0x508));
    func_ov023_020d0f40((struct Unkov023_020d9470_5 *) a0, 0x100010f);
    a0->mUnk_1810.mUnk_00 = data_ov023_020d8878[v3];
    func_ov023_020d83c8(&a0->mUnk_1810.mUnk_00);
}

void func_ov023_020d09d8(CWaterContext *a0) {
    CWaterState *v1;
    CActorManage *v2;
    CActorManage *v3;
    CActorManage *v4;
    CPlayerGauge *v5;
    CPlayerGauge *v6;
    s32 v7;

    v1 = (CWaterState *) a0->func_v1(a0->mUnk_184c);
    if (v1) {
        ((UnkVirtuals *) v1)->func_v4(a0);
    }
    v2 = a0->mUnk_1864;
    v2->func_02012868();
    v3 = a0->mUnk_1868;
    v3->func_02012868();
    v4 = a0->mUnk_186c;
    v4->func_02012868();
    func_0200e588((struct Unk0200e724Z *) &a0->mUnk_1814);
    func_ov023_020d7ea8((struct Unkov023_020d7dfc *) &a0->mUnk_1878);
    func_ov023_020d5f94((s32) &a0->mUnk_994);
    func_ov023_020d8110((s32) &a0->mUnk_1634);
    func_ov023_020d8718((s32) &a0->mUnk_1810);
    v5 = a0->mUnk_1870;
    if (v5 != 0) {
        v5->func_02058584();
        v6 = a0->mUnk_1870;
        if (v6 != 0) {
            delete v6;
            a0->mUnk_1870 = 0;
        }
    }
    func_02023108((struct Unk020b6468_11 *) &data_020b6468);
    v7 = 0;
    (*(s32 *) &data_ov023_020d9460) = v7;
    if (a0->mUnk_1b00 > 0) {
        do {
            func_020091b0(&data_020aa770, a0->mUnk_1ae0[v7]);
            v7++;
        } while (v7 < a0->mUnk_1b00);
    }
    *(vu16 *) 0x4000050 = 0;
}

struct Unk020b6468_10 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ u8 mUnk_e8[0x700];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

void func_ov023_020d0b34(CWaterContext *a0, s32 a1, s32 a2) {
    a0->mUnk_1adc++;
    if ((a0->mUnk_1854 & 8) && (a0->mUnk_1adc & 1)) {
        return;
    }
    if (a0->mUnk_1854 & 2) {
        if (a0->mUnk_1874 & 1) {
            CActor *v18 = &a0->mUnk_18;
            v18->func_v2(a1);
        }
        if ((a0->mUnk_1874 & 0x100) && (a0->mUnk_1854 & 4)) {
            a0->mUnk_1870->func_v0(a1);
        }
        if (a0->mUnk_1874 & 0x10) {
            a0->mUnk_1864->func_v6(a1);
        }
        if (a0->mUnk_1874 & 4) {
            a0->mUnk_1868->func_v6(a1);
        }
        if (a0->mUnk_1874 & 0x40) {
            a0->mUnk_186c->func_v6(a1);
        }
        if (a0->mUnk_1874 & 0x2000) {
            CActor *v1638 = &a0->mUnk_1638;
            v1638->func_v2(a1);
        }
        if (a0->mUnk_1874 & 0x800) {
            func_ov023_020d5fcc((struct Unkov023_020d5fcc_2 *) &a0->mUnk_994);
        }
    }
    func_ov023_020d8120((u8 *) &a0->mUnk_1634, a1);
    func_ov023_020d1140((struct Unkov023_020d1140 *) &a0->mUnk_96c, a1);
    func_020232c8((struct Unk020232c8_2 *) &data_020b6468, a1);
}

void func_ov023_020d0ca8(CWaterContext *a0) {
    CActor *v1;
    CActorManage *v2;
    CActorManage *v3;
    CActorManage *v4;
    CActor *v5;

    if ((a0->mUnk_1874 & 2) != 0) {
        v1 = &a0->mUnk_18;
        v1->func_v3();
    }
    if ((a0->mUnk_1874 & 0x200) != 0 && (a0->mUnk_1854 & 4) != 0) {
        a0->mUnk_1870->func_02059f14();
    }
    if ((a0->mUnk_1874 & 0x20) != 0) {
        v2 = a0->mUnk_1864;
        v2->func_v3();
    }
    if ((a0->mUnk_1874 & 8) != 0) {
        v3 = a0->mUnk_1868;
        v3->func_v3();
    }
    if ((a0->mUnk_1874 & 0x80) != 0) {
        v4 = a0->mUnk_186c;
        v4->func_v3();
    }
    if ((a0->mUnk_1874 & 0x4000) != 0) {
        v5 = &a0->mUnk_1638;
        v5->func_v3();
    }
    func_ov023_020d11d4((struct Unkov023_020d11d4 *) &a0->mUnk_96c);
    func_0202359c((struct Unk0202359cZ *) ((struct Unk020b6468_10 *) &data_020b6468));
}

void func_ov023_020d0d94(CWaterContext *a0) {}
