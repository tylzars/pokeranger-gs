#pragma once

#include "types.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0202bfd0.h"

class IDrawableListener;
struct Unk02031304;
struct Unk020291bcB;
struct Unk0202ba6cW;
struct Unk02030500B;
struct Unk020305c4B;
struct Unk02030960;
struct Unk02030a88;
struct Unk02030ad0;
struct Unk02030ad0B;
struct Unk02030fe4;
struct Unk02031234;
struct Unk02031234B;
struct Unk02033348B;
struct Unk0209bdb8;
struct Unk0209c03a;

struct Unk02030ad0 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x1];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x1];
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x5];
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 mUnk_27;
};

struct Unk02031234 {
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
};

struct Unk02031234B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0209c03a {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x4];
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
};

class CEnvEffectEmitPrim : public CEnvEffectBase {
public:
    CEnvEffectEmitPrim();
    void func_02030be0(s32 a1, struct Unk02030ad0B *a2, s32 a3);
    virtual ~CEnvEffectEmitPrim();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v10(struct Unk0202ba6cW *a1, s32 a2);
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21(struct Unk02030500B *a1);
    virtual void func_v26(s32 a1, s32 a2, s32 a3);

    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ struct Unk020293ecB mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u8 pad_100[0x4];
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0x2];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ u16 mUnk_110;
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x50];
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x4];
    /* 178 */ s16 mUnk_178;
    /* 17a */ s16 mUnk_17a;
    /* 17c */ struct Unk02030ad0 *mUnk_17c;
    /* 180 */ struct Unk020305c4 *mUnk_180;
    /* 184 */ struct Unk020305c4 *mUnk_184;
    /* 188 */ struct Unk020305c4 *mUnk_188[4];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ struct Unk02030fe4 mUnk_1a8;
    /* 1b8 */ struct Unk020305c4B mUnk_1b8;
    /* 1f8 */ struct Unk02030ad0B mUnk_1f8;
};

extern const struct Unk0209bdb8 data_0209c01c;
extern const u16 data_0209c026[];
extern const struct Unk0209c03a data_0209c03a[];
extern const struct Unk0209c03a data_0209c076[];
extern s32 data_020b6d0c;

void func_0203068c(struct Unk020305c4B *a0, s32 a1);
s32 func_020307c4(struct Unk020305c4B *a0, s32 a1);
s32 func_02030888(struct Unk020305c4B *a0);
s32 func_02030960(struct Unk02030960 *a0);
void func_02030a88(s32 a0, struct Unk02030a88 *a1);
void func_02030ad0(struct Unk02030ad0 *a0, struct Unk02030ad0B *a1, s32 a2);
void func_02030cc8(s32 a0, struct Unk02030ad0B *a1);
void func_02030d34(struct Unk0209bdb8 *a0, struct Unk02030ad0B *a1, s32 a2);
void func_02030dc8(struct Unk0209bdb8 *a0, struct Unk02030ad0B *a1);
s32 func_02030e3c(struct Unk02030ad0B *a0, s32 a1);
void func_02030fe4(struct Unk02030ad0 *a0, struct Unk02030fe4 *a1);
void func_02031054(struct Unk02030fe4 *a0, s32 a1);
s32 func_02031148(struct Unk02030fe4 *a0);
s32 func_02031304(struct Unk02031304 *a0, s32 a1);
void func_02031234(struct Unk02031234 *a0, struct Unk02031234B *a1, struct Unk02031234B *a2, s32 a3, s32 a4);
