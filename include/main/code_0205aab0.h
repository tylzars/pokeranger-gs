#pragma once

#include "unk_plain_types.h"
#include "types.h"

struct CommandListWriter;

struct CPlayerGauge;
#include "main/code_02012314.h"

class IDrawableListener;
struct Unk0205b2d0;
struct Unk0205b1f8_2;
struct Unk0205b08c_2;
struct Unk0205aec4Y;
struct Unk0205b624;
struct Unk020bd31c;
struct Unkov002_0210d3ecD;

struct Unk0205b624 {
    void func_0205b624();
    void func_0205b680();
    void func_0205b79c(struct CommandListWriter *a1);
    void func_0205b924(struct CommandListWriter *a1, s32 a2);
    void func_0205ba6c(struct CommandListWriter *a1, s32 a2);
    s32 func_0205bcb8();
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ u8 mUnk_0c[0x500];
    /* 50c */ s32 mUnk_50c;
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mUnk_514;
    /* 518 */ u8 mUnk_518;
    /* 519 */ u8 pad_519[0x3];
    /* 51c */ u8 mUnk_51c;
    /* 51d */ u8 mUnk_51d;
    /* 51e */ u8 pad_51e[0x1];
    /* 51f */ u8 mUnk_51f;
    /* 520 */ u8 mUnk_520;
    /* 521 */ u8 mUnk_521;
};

class CPlayerMapLocation : public CDrawable {
public:
    CPlayerMapLocation();
    void func_0205b5f8();
    virtual ~CPlayerMapLocation();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);

    /* 00c */ u8 mUnk_0c[0x500];
    /* 50c */ s32 mUnk_50c;
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mUnk_514;
    /* 518 */ u8 pad_518[0x4];
    /* 51c */ u8 mUnk_51c;
    /* 51d */ u8 pad_51d[0x2];
    /* 51f */ u8 mUnk_51f;
    /* 520 */ u8 mUnk_520;
    /* 521 */ u8 mUnk_521;
    /* 522 */ u8 mUnk_522;
    /* 523 */ u8 pad_523[0x1];
};

void func_0205b4f0(struct CommandListWriter *a0, s16 a1, s16 a2, s16 a3, s16 a4);
void func_0205b61c(void);
