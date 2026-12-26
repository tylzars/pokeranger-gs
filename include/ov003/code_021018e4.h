#pragma once

#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02105720.h"
#include "main/code_02029ac4.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020d6408_types.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_02107494.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_02114138.h"
#include "ov003/code_02114dc4.h"
#include "ov003/code_02118c30.h"
struct Unkov003_02102218;

class IDrawableListener;
struct Unkov003_02102004_4;
struct Unkov003_02102218B;
struct Unkov003_02102218_2;
struct Unkov003_02102004Y;
struct Unk020b617c_52;
struct Unkov003_021019e8;
struct Unk01ff8050B;
struct Unk02009354;
struct Unk02009370;
struct Unk020291bcB;
class CSkyContext;
class CStaffrollContext;
class CSkyCaptureContext;
struct Unkov003_02101ba4;
struct Unkov003_02101e2c;
struct Unkov003_02101e64;
struct Unkov003_02101ef8;
struct Unkov003_02102180;
struct Unkov003_021021f4;
struct Unkov003_0210a16c;
struct Unkov003_0210f194;
struct Unkov003_02102e28;
struct Unkov003_0210bcb4;
struct Unkov003_02115bac;
struct Unkov003_0211618c;
struct Unkov003_02122cd8;
struct Unkov003_02125534;

class CSkyColorFilter : public CDrawable {
public:
    CSkyColorFilter();
    virtual ~CSkyColorFilter() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_02102180 {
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

struct Unkov003_0210bcb4 {
    /* 00 */ struct Unkov003_02122cd8 *mUnk_00;
    /* 04 */ u8 pad_04[0x58];
    /* 5c */ struct Unkov003_02102180 mUnk_5c;
    /* bc */ u8 pad_bc[0x10];
    /* cc */ s32 mUnk_cc;
};

struct Unkov003_02115bac {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u8 pad_100[0x3c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unk01ff8050B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unkov003_02101ef8 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

class CSkyContext {
public:
    CSkyContext() : mUnk_e40(0), mUnk_e44(0), mUnk_e48(0x4bd), mUnk_e4c(-1), mUnk_e50(-1), mUnk_2274(0), mUnk_23b0(0) {}
    ~CSkyContext();
    void func_ov003_02101a88();
    virtual void func_v0(s32 a1);
    virtual void func_v1(s32 a1);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual struct Unkov003_02125534 *func_v6(s32 a1);
    virtual void func_v7();
    virtual void InitBase(s32 a1);
    void func_ov003_0210199c(void *a1);
    void func_ov003_021019cc();
    void func_ov003_02101b48(s32 a1);
    void func_ov003_02101bc8();
    void func_ov003_02101c00();
    void func_ov003_02101c50();
    void func_ov003_02101d48(s32 a1);

    /* 0004 */ struct Unk0200d080 mUnk_04;
    /* 0018 */ CSkyPlayer mUnk_18;
    /* 0cfc */ CSkyColorFilter mUnk_cfc;
    /* 0d14 */ u8 pad_d14[0x10];
    /* 0d24 */ struct Unkov003_0210baec mUnk_d24;
    /* 0df4 */ CSkyUpper mUnk_df4;
    /* 0e08 */ CActorDataManage mUnk_e08;
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ s32 mUnk_e4c;
    /* 0e50 */ s32 mUnk_e50;
    /* 0e54 */ struct Unkov003_0210f194 *mUnk_e54;
    /* 0e58 */ class CSkyEnemyObjectManage *mUnk_e58;
    /* 0e5c */ struct Unk01ff8050B **mUnk_e5c;
    /* 0e60 */ UnkStruct_02113da0 mUnk_e60;
    /* 128c */ UnkStruct_ov003_02114138 mUnk_128c;
    /* 1f70 */ struct Unkov003_02115698 mUnk_1f70;
    /* 1fd0 */ struct Unkov003_0210566c mUnk_1fd0;
    /* 2228 */ struct Unkov003_0211618c *mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 mUnk_2230[0x20];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ s32 mUnk_2254[8];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ struct Unk02009370 *mUnk_2278;
    /* 227c */ s16 mUnk_227c;
    /* 227e */ s16 mUnk_227e;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ s32 mUnk_2284[32];
    /* 2304 */ s32 mUnk_2304;
    /* 2308 */ Unk020031ac mUnk_2308;
    /* 2310 */ Unk020031ac mUnk_2310[4];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ UnkStruct_0200ab40 mUnk_2338;
    /* 23b0 */ CSkyCaptureContext *mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
};

class CStaffrollContext : public CSkyContext {
public:
    CStaffrollContext() {}
    virtual void func_v1(s32 a1);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v7();
    virtual void InitBase(s32 a1);
    void func_ov003_02101c74();
    void func_ov003_02101ce0();
    struct Unk020b617c_52 *func_ov003_021019e8(s32 a1);

    /* 23d0 */ struct Unkov003_02119264 mUnk_23d0;
};

struct Unkov003_02101ba4 {
    /* 000 */ u8 pad_00[0x2c4];
    /* 2c4 */ s32 mUnk_2c4;
    /* 2c8 */ u8 pad_2c8[0xb84];
    /* e4c */ s32 mUnk_e4c;
    /* e50 */ s32 mUnk_e50;
};

struct Unkov003_02101e2c {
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

struct Unkov003_02101e64 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021021f4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x48];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02102e28 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_02125534 {
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(CSkyContext *a1);

    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

extern CSkyContext *data_ov003_02123148;
extern struct Unkov003_02125534 data_ov003_02125534;
extern struct Unkov003_02125534 data_ov003_02125564;
extern struct Unkov003_02125534 data_ov003_021255cc;
extern struct Unkov003_02125534 data_ov003_02125858;
extern struct Unkov003_02125534 data_ov003_02125870;
extern struct Unkov003_02125534 data_ov003_021258bc;
extern struct Unkov003_02125534 data_ov003_021258dc;
extern struct Unkov003_02125534 data_ov003_02126264;

void func_ov003_02101ba4(struct Unkov003_02101ba4 *a0);
void func_ov003_02101e2c(struct Unkov003_02101e2c *a0, s32 a1, s32 a2, s32 a3, s32 a4);

struct Unkov003_02113f94 {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ struct Unk01ff8050B *mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[146];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

void func_ov003_02101e64(struct Unkov003_02101e64 *a0, s32 a1);
void func_ov003_02101ef8(struct Unkov003_02101ef8 *a0);
void func_ov003_02102004(struct Unkov003_02102004Y *a0, s32 a1);
void func_ov003_02102180(struct Unkov003_02102180 *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_021021f4(struct Unkov003_021021f4 *a0, s32 a1, s32 a2);
void func_ov003_02102218(Unkov003_02102218 *a0, struct Unkov003_02102218B *a1, s32 a2);
void func_ov003_02102248(struct Unkov003_02102004_4 *a0);
struct Unkov003_0210a16c *func_ov003_0210227c(s32 a0);
s32 func_ov003_021022d4(struct Unkov003_02102e28 *a0);
s32 func_ov003_021022f0(struct Unkov003_02102e28 *a0);
s32 func_ov003_0210230c(s32 *a0);
s32 func_ov003_02102334(struct Unkov003_02102e28 *a0);
s32 func_ov003_02102370(void);
s32 func_ov003_021023a4(struct Unkov003_02102e28 *a0);
s32 func_ov003_0210229c(s32 *a0);
s32 func_ov003_021023c8(s32 *a0);

struct Unkov003_02102218 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x48];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};
