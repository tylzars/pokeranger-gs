#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020e6140.h"

struct Unkov003_020dd34cX;
class CCapturePichuSupportBigIcon;
struct Unkov003_020dcb38;

struct Unkov003_020dcb38 {
    Unkov003_020dcb38();
    ~Unkov003_020dcb38();
    /* 0 */ struct Unkov003_020db71cB *mUnk_00;
    /* 4 */ struct UnkU16x4 *mUnk_04;
};

class CCaptureLineParticle : public CActor {
public:
    CCaptureLineParticle();
    virtual ~CCaptureLineParticle() {}

    /* 1d4 */ s32 mUnk_1d4;
};

struct UnkStruct_020dce30 {
    UnkStruct_020dce30();

    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ CActor mUnk_10;
    /* 1e4 */ CCaptureStylerChargePoint mUnk_1e4;
    /* 200 */ s32 mUnk_200;
};

struct Unkov003_021195e8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern const s16 data_ov003_021195e0[4];
extern const struct Unkov003_021195e8 data_ov003_021195e8[4];

void func_ov003_020dcb38(struct Unkov003_020dcb38 *a0);
void func_ov003_020dcb54(void);
void func_ov003_020dd34c(struct Unkov003_020dd34cX *a0, s32 a1);
