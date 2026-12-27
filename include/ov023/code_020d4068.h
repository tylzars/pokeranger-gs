#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"

class CActor;

struct Unkov023_020d41e0B;
struct Unk02010668;
UnkStruct_020139a0;
struct Unk020a1e78;
struct Unk02057ec8D;
struct Unk02057ec8E;

struct Unkov023_020d5214 {
    /* 00 */ struct Unk02010668 *mUnk_00;
    /* 04 */ struct Unk02010668 *mUnk_04;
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

class CWaterShotObjectManage : public CActorManage {
public:
    CWaterShotObjectManage();
    virtual ~CWaterShotObjectManage() {}
    void func_ov023_020d40b8();
    CActor *func_ov023_020d4184(s32 a1);
    void func_ov023_020d449c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    void func_ov023_020d4574(s32 a1, s32 a2, struct Unk020031ac *a3);
    void func_ov023_020d45a4(s32 a1, s32 a2);
    struct Unkov023_020d5214 *func_ov023_020d45bc(s32 a1);
    s32 func_ov023_020d45d8(s32 a1);

    /* 014 */ u8 pad_14[0x4];
    /* 018 */ struct Unkov023_020d5214 mUnk_18[8];
    /* 178 */ s32 mUnk_178;
};

class CWaterShotObject : public CActorEffect {
public:
    CWaterShotObject();
    void func_ov023_020d4798();
    void func_ov023_020d48bc();
    void func_ov023_020d4968();
    void func_ov023_020d4a74();
    void func_ov023_020d4cd4();
    s32 func_ov023_020d4cf8();
    virtual ~CWaterShotObject();
    virtual void func_v2(s32 a1);
    void func_ov023_020d4bf4();

    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
    /* 280 */ u16 mUnk_280;
    /* 282 */ u8 pad_282[0x2];
    /* 284 */ Unk020031ac mUnk_284;
    /* 28c */ u8 pad_28c[0x4];
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ Unk020031ac mUnk_298;
    /* 2a0 */ struct Unkov023_020d5214 *mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x4];
    /* 2a8 */ s32 mUnk_2a8;
};

extern class CWaterContext *data_ov023_020d9460;

s32 func_ov023_020d41e0(CWaterShotObjectManage *a0, CActor *a1, struct Unkov023_020d41e0B a2);

struct Unkov023_020d4660 : public Unk02057ec8D {
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ s32 mUnk_1d8;
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ s32 mUnk_1e4;
    /* 01e8 */ s32 mUnk_1e8;
    /* 01ec */ s32 mUnk_1ec;
    /* 01f0 */ s32 mUnk_1f0;
    /* 01f4 */ u8 pad_1f4[0x20];
    /* 0214 */ struct Unk020a1e78 *mUnk_214;
    /* 0218 */ s32 mUnk_218;
    /* 021c */ s32 mUnk_21c;
    /* 0220 */ struct Unkov023_020d4660 *mUnk_220;
    /* 0224 */ u8 mUnk_224[0x48];
    /* 026c */ s32 mUnk_26c;
    /* 0270 */ s32 mUnk_270;
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ s32 mUnk_27c;
    /* 0280 */ u16 mUnk_280;
    /* 0282 */ u8 pad_282[0x2];
    /* 0284 */ s32 mUnk_284;
    /* 0288 */ s32 mUnk_288;
    /* 028c */ u8 pad_28c[0x4];
    /* 0290 */ s32 mUnk_290;
    /* 0294 */ s32 mUnk_294;
    /* 0298 */ s32 mUnk_298;
    /* 029c */ s32 mUnk_29c;
    /* 02a0 */ struct Unkov023_020d5214 *mUnk_2a0;
    /* 02a4 */ u8 pad_2a4[0x4];
    /* 02a8 */ s32 mUnk_2a8;
    /* 02ac */ u8 pad_2ac[0x80];
    /* 032c */ s32 mUnk_32c;
    /* 0330 */ u8 pad_330[0x8];
    /* 0338 */ s32 mUnk_338;
    /* 033c */ u8 mUnk_33c[0x2838];
    /* 2b74 */ struct Unk02057ec8D mUnk_2b74;
    /* 2d48 */ u8 pad_2d48[0x4];
    /* 2d4c */ s32 mUnk_2d4c;
};
